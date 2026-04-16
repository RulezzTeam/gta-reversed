# Function: `CTaskSimpleIKLookAt`

> **Qualified Name:** `CTaskSimpleIKLookAt::CTaskSimpleIKLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7560` |
| **Signature** | `void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6f7560` .. `0x6f7647` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5275
DWARF DIE: ee2539
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7560
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 * TYPE: CEntity * * | CEntity
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5275
   DWARF DIE: ee2539
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString,
   CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed,
   int32 blendTime, int32 priority) */

void __thiscall
CTaskSimpleIKLookAt::CTaskSimpleIKLookAt
          (CTaskSimpleIKLookAt *this,char *idString,CEntity *pEntity,int32 time,int32 offsetBoneTag,
          RwV3d offsetPos,bool8 useTorso,float speed,int32 blendTime,int32 priority)

{
  CEntity **ppAddress;
  
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwV3d dir@[???] */
  (this->super_CTaskSimpleIKChain).m_pIKChain = (IKChain_c *)0x0;
  (this->super_CTaskSimpleIKChain).m_time = time;
  (this->super_CTaskSimpleIKChain).m_blendTime = blendTime;
  (this->super_CTaskSimpleIKChain).m_effectorBoneTag = 5;
  (this->super_CTaskSimpleIKChain).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_009355a0;
  ppAddress = &(this->super_CTaskSimpleIKChain).m_pEntity;
  *ppAddress = pEntity;
  (this->super_CTaskSimpleIKChain).m_offsetBoneTag = offsetBoneTag;
  (this->super_CTaskSimpleIKChain).m_offsetPos.x = offsetPos.x;
  (this->super_CTaskSimpleIKChain).m_offsetPos.y = offsetPos.y;
  (this->super_CTaskSimpleIKChain).m_offsetPos.z = offsetPos.z;
  (this->super_CTaskSimpleIKChain).m_speed = speed;
  (this->super_CTaskSimpleIKChain).field_0x6c = useTorso;
  (this->super_CTaskSimpleIKChain).m_blend = 0.0;
  (this->super_CTaskSimpleIKChain).field_0x6d = (char)priority;
  (this->super_CTaskSimpleIKChain).m_effectorVec.z = 0.0;
  (this->super_CTaskSimpleIKChain).m_effectorVec.x = 0.0;
  (this->super_CTaskSimpleIKChain).m_effectorVec.y = 0.05;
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
| 0 | `0x6f7560` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f7560` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f7560` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f75ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000264, 8)` | Direct function call |
| 4 | `0x6f75ac` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6f75c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6f75c0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f75c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f75c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 9 | `0x6f75c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 10 | `0x6f75c8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f75c8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f75c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000053, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f75c8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000063, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2)` | Store value to memory address |
| 15 | `0x6f75d0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f75d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000073, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f75d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000026c, 8)` | Store value to memory address |
| 18 | `0x6f75d4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9355a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f75d4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f75d4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f75d4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f75d4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f75d4` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 24 | `0x6f75e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 25 | `0x6f75e4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f75e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000008b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f75e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 28 | `0x6f75e8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f75e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f75ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x6f75ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x6f75ec` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f75ec` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f75ec` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f75ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ab, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f75ec` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000c3, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f75ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x6f75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x6f75f0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f75f0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f75f0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000d3, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f75f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f75f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f75f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 46 | `0x6f75f4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f75f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f75f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x6f75f8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f75f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f75fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x6f75fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6f75fc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f75fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f7600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x6f7600` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f7600` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000123, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f7600` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f7604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x6f7604` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f7604` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f7604` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f7604` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f7604` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f7604` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f7604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 67 | `0x6f7608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x6f7608` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f7608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f760c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6f760c` | **CBRANCH** | `` | `(ram, 0x6f7620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6f7614` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 73 | `0x6f761c` | **BRANCH** | `` | `(ram, 0x6f7624, 1)` | Unconditional jump to target address |
| 74 | `0x6f7624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 75 | `0x6f7624` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000153, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f7644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4020, 4) | ? | — | 105 | 105 | 0 |
| time | (register, 0x4018, 4) | ? | — | 80 | 80 | 0 |
| useTorso | (register, 0x4028, 1) | ? | — | 116 | 116 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 202 | 205 | 3 |
| blendTime | (register, 0x4030, 4) | ? | — | 82 | 82 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 113 | 113 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 103 | 465 | 362 |
| priority | (register, 0x4038, 4) | ? | — | 216 | 216 | 0 |
| this | (register, 0x4000, 8) | ? | — | 423 | 493 | 70 |
| pEntity | (register, 0x4010, 8) | ? | — | 103 | 136 | 33 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetBoneTag | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| useTorso | typedef bool8 uchar | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| blendTime | typedef int32 sdword | 1 |
| speed | float | 1 |
| priority | typedef int32 sdword | 1 |
| this | CTaskSimpleIKLookAt * | 1 |
| pEntity | CEntity * | 1 |
| idString | char * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7560 | — |
| block_1 | BlockNode | B1 | 0x6f7610 | — |
| block_2 | BlockNode | B2 | 0x6f7624 | — |
| stmt_0 | StmtNode | assignment | 0x6f7560 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7560 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7560 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6f75ac | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000264, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f75ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f75c0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f75c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f75c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f75c8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6f75c8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f75c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f75c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f75c8 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000053, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f75c8 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000063, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f75d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f75d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f75d0 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000073, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f75d4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f75d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9355a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f75d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f75d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f75d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f75d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f75d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6f75e4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f75e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f75e4 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008b, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f75e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f75e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f75e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f75ec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6f75ec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f75ec | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f75ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f75ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f75ec | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ab, 8), (const, 0x44, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f75ec | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000c3, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f75ec | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f75f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6f75f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f75f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f75f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f75f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000d3, 8), (const, 0x44, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f75f0 | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e3, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f75f0 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6f75f4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f75f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f75f4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6f75f8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f75f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f75f8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x58, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6f75fc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f75fc | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f75fc | 53 |
| expr_107 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f75fc | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8), (const, 0x6d, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6f7600 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7600 | 56 |
| expr_113 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f7600 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000123, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7600 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6f7604 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7604 | 60 |
| expr_121 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f7604 | 61 |
| expr_123 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7604 | 62 |
| expr_125 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7604 | 63 |
| expr_127 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7604 | 64 |
| expr_129 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7604 | 65 |
| expr_131 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f7604 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_134 | StmtNode | store | 0x6f7608 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7608 | 68 |
| expr_137 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7608 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f760c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6f760c | 71 |
| expr_143 | ExprNode | None (ram, 0x6f7620, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6f7614 | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6f761c | 73 |
| expr_147 | ExprNode | None (ram, 0x6f7624, 1) | — | — |
| stmt_148 | StmtNode | store | 0x6f7624 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7624 | 75 |
| expr_151 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7624 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000153, 8), (const, 0x54, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6f7644 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7560 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f7560 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f7560 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f75ac | (ram, 0x32b7f0, 8)((unique, 0x10000264, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000264, 8) | inferred |
| 4 | 0x6f75ac | (unique, 0x10000264, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6f75c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6f75c0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f75c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f75c8 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 9 | 0x6f75c8 | *((unique, 0x73e00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | exact |
| 10 | 0x6f75c8 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f75c8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f75c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000053, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f75c8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000063, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6f75d0 | *((unique, 0xbe00, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | exact |
| 15 | 0x6f75d0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f75d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000073, 8), (const, 0x24, 8) | inferred |
| 17 | 0x6f75d4 | *((unique, 0x1000022c, 8)) = (unique, 0x1000026c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000026c, 8) | exact |
| 18 | 0x6f75d4 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9355a0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9355a0, 8) | inferred |
| 19 | 0x6f75d4 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f75d4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f75d4 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f75d4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f75d4 | (unique, 0x1000026c, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000003b, 8) | inferred |
| 24 | 0x6f75e4 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 25 | 0x6f75e4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f75e4 | (register, 0x4008, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (unique, 0x1000008b, 8), (const, 0x38, 8) | inferred |
| 27 | 0x6f75e8 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 28 | 0x6f75e8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f75e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x40, 8) | inferred |
| 30 | 0x6f75ec | *((unique, 0x100000bb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4) | exact |
| 31 | 0x6f75ec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 32 | 0x6f75ec | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f75ec | (unique, 0x100000bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f75ec | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f75ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ab, 8), (const, 0x44, 8) | inferred |
| 36 | 0x6f75ec | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x44, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000c3, 8), (const, 0x44, 8) | inferred |
| 37 | 0x6f75ec | (unique, 0x282500, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6f75f0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 39 | 0x6f75f0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 40 | 0x6f75f0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f75f0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f75f0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x44, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000d3, 8), (const, 0x44, 8) | inferred |
| 43 | 0x6f75f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e3, 8), (const, 0x50, 8) | inferred |
| 44 | 0x6f75f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6f75f4 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 46 | 0x6f75f4 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f75f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x6c, 8) | inferred |
| 48 | 0x6f75f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x6f75f8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f75f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x58, 8) | inferred |
| 51 | 0x6f75fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x6f75fc | (unique, 0x74700, 1) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6f75fc | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f75fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8), (const, 0x6d, 8) | inferred |
| 55 | 0x6f7600 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 56 | 0x6f7600 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f7600 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x28, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000123, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6f7600 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6f7604 | *((unique, 0x10000244, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | exact |
| 60 | 0x6f7604 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f7604 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x28, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x28, 8) | inferred |
| 62 | 0x6f7604 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f7604 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f7604 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x28, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x28, 8) | inferred |
| 65 | 0x6f7604 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6f7604 | *((unique, 0x1000025c, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x3d4ccccd, 4) | exact |
| 67 | 0x6f7608 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x6f7608 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6f7608 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x68, 8) | inferred |
| 70 | 0x6f760c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6f760c | if ((unique, 0x31600, 1)) goto (ram, 0x6f7620, 1) |  | (ram, 0x6f7620, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x6f7614 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x6f761c | branch((ram, 0x6f7624, 1)) |  | (ram, 0x6f7624, 1) | inferred |
| 74 | 0x6f7624 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 75 | 0x6f7624 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f7624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000153, 8), (const, 0x54, 8) | inferred |
| 77 | 0x6f7644 | return  |  | (const, 0x0, 8) | inferred |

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

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7560\n0x6f760c"]
    BB1["Block 1\n0x6f7610\n0x6f761c"]
    BB2["Block 2\n0x6f7624\n0x6f7644"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7560 | 0x6f760c | 0 | 2 |
| 1 | 0x6f7610 | 0x6f761c | 1 | 1 |
| 2 | 0x6f7624 | 0x6f7644 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7560\n0x6f760f"]
    BB1["Block 1\n0x6f7610\n0x6f761f"]
    BB2["Block 2\n0x6f7620\n0x6f7623"]
    BB3["Block 3\n0x6f7624\n0x6f7647"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7560 | 0x6f760f | 44 |
| 1 | 0x6f7610 | 0x6f761f | 4 |
| 2 | 0x6f7620 | 0x6f7623 | 1 |
| 3 | 0x6f7624 | 0x6f7647 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | useTorso | typedef bool8 uchar |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | blendTime | typedef int32 sdword |
| parameter | speed | float |
| parameter | priority | typedef int32 sdword |
| parameter | this | CTaskSimpleIKLookAt * |
| parameter | pEntity | CEntity * |
| parameter | idString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKLookAt["CTaskSimpleIKLookAt"]
    CTaskSimpleIKLookAt_caller["CTaskSimpleIKLookAt"]
    CTaskSimpleIKLookAt_caller --> CTaskSimpleIKLookAt
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleIKLookAt -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleIKLookAt -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x32c370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f75ac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7614` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947268` | — | — | DATA | No | Yes |
| `0x32c37c` | CTaskSimpleIKLookAt::CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87fd68` | — | — | INDIRECTION | No | Yes |
| `0x8ef060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskSimpleIKLookAt::CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | WRITE | Yes | Yes |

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
