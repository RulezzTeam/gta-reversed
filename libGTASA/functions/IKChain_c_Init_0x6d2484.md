# Function: `Init`

> **Qualified Name:** `IKChain_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2484` |
| **Signature** | `bool8 Init(IKChain_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6d2484` .. `0x6d25f7` |

## Function Metadata

**Comment:**

IKChain.cpp:72
DWARF DIE: e52177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(IKChain_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2484
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: bool8 Init(IKChain_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetupBones @ 0x6d25f8 | IKChain_c
 * TYPE: CPed * | CPed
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
 * TYPE: CEntity * | CEntity
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:72
   DWARF DIE: e52177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(IKChain_c * this, char * idString, int32 slotId, CPed *
   pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32
   offsetBoneTag, RwV3d offsetPos, float speed, int32 priority) */

bool8 __thiscall
IKChain_c::Init(IKChain_c *this,char *idString,int32 slotId,CPed *pPed,int32 effectorBoneTag,
               RwV3d effectorVec,int32 pivotBoneTag,CEntity *pEntity,int32 offsetBoneTag,
               RwV3d offsetPos,float speed,int32 priority)

{
  RwInt32 RVar1;
  RpClump *pClump;
  RpHAnimHierarchy *hierarchy;
  RpHAnimBlendInterpFrame *pRVar2;
  AnimBlendFrameData *frameData;
  undefined4 extraout_s0;
  RwReal RVar3;
  RwReal RVar4;
  RwV3d effectorVec_00;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: AnimBlendFrameData * frameData@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???] */
  this->m_pPed = pPed;
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
                    /* Begin: inline AnimBlendFrameData * GetFrameDataArray(CAnimBlendClumpData *
                       this) */
  frameData = *(AnimBlendFrameData **)(*(long *)(&(pClump->object).type + ClumpOffset) + 0x20);
  if (((frameData->Flags & 0xa0U) == 0x80) && (((byte)(pPed->m_nPedFlags).field_0xb >> 5 & 1) != 0))
  {
    RVar3 = effectorVec.y;
    RVar4 = effectorVec.z;
    hierarchy = GetAnimHierarchyFromSkinClump(pClump);
    RVar1 = RpHAnimIDGetIndex(hierarchy,effectorBoneTag);
    pRVar2 = frameData[RVar1].field_2.pStdKeyFrame;
    if (((pRVar2->t).x != 0.0) || (((pRVar2->t).y != 0.0 || ((pRVar2->t).z != 0.0)))) {
      CEntity::RegisterReference((CEntity *)this->m_pPed,(CEntity **)&this->m_pPed);
      this->m_ppBoneNodes = (BoneNode_c **)0x0;
      effectorVec_00.y = RVar3;
      effectorVec_00.x = (RwReal)extraout_s0;
      effectorVec_00.z = RVar4;
      SetupBones(this,effectorBoneTag,effectorVec_00,pivotBoneTag,frameData);
      this->m_pEntity = pEntity;
      this->m_blend = 0.0;
      this->m_effectorBoneTag = (int16)effectorBoneTag;
      (this->m_effectorVec).x = effectorVec.x;
      (this->m_effectorVec).y = effectorVec.y;
      (this->m_effectorVec).z = effectorVec.z;
      if (pEntity != (CEntity *)0x0) {
        CEntity::RegisterReference(pEntity,&this->m_pEntity);
      }
      this->m_offsetBoneTag = offsetBoneTag;
      (this->m_offsetPos).x = offsetPos.x;
      (this->m_offsetPos).y = offsetPos.y;
      (this->m_offsetPos).z = offsetPos.z;
      this->m_speed = speed;
      this->m_slotId = (uint8)slotId;
      this->m_updateTarget = '\x01';
      this->m_priority = (int8)priority;
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2484` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d2484` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d2484` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d2484` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6d2484` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6d2484` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6d24c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4018, 8)` | Store value to memory address |
| 7 | `0x6d24c0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d24c0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d24c4` | **LOAD** | `(unique, 0x10000240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6d24c4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d24c4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d24c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d24c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 14 | `0x6d24c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6d24d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 16 | `0x6d24d8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d24d8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d24d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6d24d8` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 20 | `0x6d24e8` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x6d24e8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d24e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 23 | `0x6d24f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 24 | `0x6d24f8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d2508` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xa0, 1)` | Bitwise AND |
| 26 | `0x6d250c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| 27 | `0x6d2514` | **CBRANCH** | `` | `(ram, 0x6d2520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6d2518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6d2518` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4018, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d2518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d251c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6d251c` | **CBRANCH** | `` | `(ram, 0x6d2550, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d251c` | **INT_RIGHT** | `(unique, 0x10000092, 1)` | `(unique, 0x10000258, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x6d251c` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x10000092, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x6d251c` | **CAST** | `(unique, 0x10000258, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x6d2520` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6d2524` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 38 | `0x6d254c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6d254c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x6d254c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 41 | `0x6d254c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6d254c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 43 | `0x6d254c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x6d2550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6d2550` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000238, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d2550` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000023c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d2550` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d2550` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 49 | `0x6d2550` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 50 | `0x6d2558` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4020, 4)` | Direct function call |
| 51 | `0x6d2558` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d2558` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d2558` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d255c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x6d2564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 56 | `0x6d2564` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6d2564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d2564` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d2568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 60 | `0x6d2568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d2568` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d256c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 63 | `0x6d2570` | **CBRANCH** | `` | `(ram, 0x6d258c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d2574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6d2574` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d2574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d2578` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 68 | `0x6d257c` | **CBRANCH** | `` | `(ram, 0x6d258c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d2580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6d2580` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d2580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d2584` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 73 | `0x6d2588` | **CBRANCH** | `` | `(ram, 0x6d2520, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6d258c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6d258c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d2598` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000261, 8), (unique, 0x10000269, 8)` | Direct function call |
| 77 | `0x6d2598` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d2598` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d2598` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d2598` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d2598` | **CAST** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x6d2598` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 83 | `0x6d25ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x6d25ac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d25ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d25b0` | **CALL** | `` | `(ram, 0x6d25f8, 8), (register, 0x4000, 8), (register, 0x4020, 4), (VA...` | Direct function call |
| 87 | `0x6d25b0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 88 | `0x6d25b0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 89 | `0x6d25b0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d25b0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 91 | `0x6d25b0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 92 | `0x6d25b0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| 93 | `0x6d25b0` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 94 | `0x6d25b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4030, 8)` | Store value to memory address |
| 95 | `0x6d25b8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d25b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d25bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x6d25bc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d25bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d25c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 101 | `0x6d25c0` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x6d25c0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d25c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d25c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x6d25c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x6d25c4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d25c4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d25c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d25c4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d25c4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d25c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d25c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 113 | `0x6d25c8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d25c8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d25c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d25cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6d25cc` | **CBRANCH** | `` | `(ram, 0x6d25d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6d25d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4030, 8), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x6d25d4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d25d8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d25dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4)` | Store value to memory address |
| 122 | `0x6d25dc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d25dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d25e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x5060, 4)` | Store value to memory address |
| 125 | `0x6d25e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 126 | `0x6d25e0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d25e0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d25e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d25e0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d25e0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d25e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6d25e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 133 | `0x6d25e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 134 | `0x6d25e4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d25e4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d25e4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d25e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d25e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d25e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 140 | `0x6d25e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x6d25e8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d25e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6d25ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 144 | `0x6d25ec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d25ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d25f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 147 | `0x6d25f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x6d25f0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d25f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4018, 8) | ? | — | 60 | 1225 | 1165 |
| slotId | (register, 0x4010, 4) | ? | — | 423 | 423 | 0 |
| effectorVec | (VARIABLE, 0x0, 12) | ? | — | 350 | 353 | 3 |
| effectorBoneTag | (register, 0x4020, 4) | ? | — | 201 | 427 | 226 |
| pEntity | (register, 0x4030, 8) | ? | — | 295 | 313 | 18 |
| this | (register, 0x4000, 8) | ? | — | 291 | 1257 | 966 |
| pivotBoneTag | (register, 0x4028, 4) | ? | — | 291 | 291 | 0 |
| offsetPos | (VARIABLE, 0x10, 12) | ? | — | 360 | 363 | 3 |
| offsetBoneTag | (register, 0x4038, 4) | ? | — | 316 | 316 | 0 |
| priority | (stack, 0x0, 4) | ? | — | 425 | 425 | 0 |
| speed | (register, 0x50c0, 4) | ? | — | 324 | 324 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 198 | 1285 | 1087 |
| hierarchy | (register, 0x4000, 8) | ? | — | 198 | 201 | 3 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 212 | 1234 | 1022 |
| frameData | (register, 0x40c8, 8) | ? | — | 86 | 1228 | 1142 |
| RVar1 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 636 | 1292 | 656 |
| effectorVec_00 | (VARIABLE, 0x0, 12) | ? | — | 291 | 354 | 63 |
| RVar3 | (unique, 0x10000238, 4) | ? | — | 680 | 1283 | 603 |
| RVar3 | (register, 0x5020, 4) | ? | — | 682 | 1281 | 599 |
| RVar3 | (register, 0x5020, 4) | ? | — | 681 | 682 | 1 |
| RVar3 | (register, 0x5020, 4) | ? | — | 680 | 681 | 1 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| RVar4 | (unique, 0x1000023c, 4) | ? | — | 705 | 1284 | 579 |
| RVar4 | (register, 0x5040, 4) | ? | — | 707 | 1280 | 573 |
| RVar4 | (register, 0x5040, 4) | ? | — | 706 | 707 | 1 |
| RVar4 | (register, 0x5040, 4) | ? | — | 705 | 706 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| slotId | typedef int32 sdword | 1 |
| effectorVec | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| effectorBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| this | IKChain_c * | 1 |
| pivotBoneTag | typedef int32 sdword | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| priority | typedef int32 sdword | 1 |
| speed | float | 1 |
| idString | char * | 1 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 73

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2484 | — |
| block_1 | BlockNode | B1 | 0x6d2518 | — |
| block_2 | BlockNode | B2 | 0x6d2550 | — |
| block_3 | BlockNode | B3 | 0x6d2574 | — |
| block_4 | BlockNode | B4 | 0x6d2580 | — |
| block_5 | BlockNode | B5 | 0x6d258c | — |
| block_6 | BlockNode | B6 | 0x6d25d0 | — |
| block_7 | BlockNode | B7 | 0x6d2524 | — |
| block_8 | BlockNode | B8 | 0x6d2520 | — |
| stmt_0 | StmtNode | assignment | 0x6d2484 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2484 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2484 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2484 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2484 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2484 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6d24c0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d24c0 | 7 |
| expr_15 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d24c0 | 8 |
| expr_17 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6d24c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000240, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d24c4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d24c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d24c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d24c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000240, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d24c8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6d24d8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d24d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d24d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d24d8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d24d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000248, 8) (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d24e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d24e8 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d24e8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6d24f8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d24f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d2508 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xa0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d250c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 1), (const, 0x80, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6d2514 | 27 |
| expr_55 | ExprNode | None (ram, 0x6d2520, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6d2518 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d2518 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4018, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2518 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0xb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d251c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000093, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6d251c | 32 |
| expr_65 | ExprNode | None (ram, 0x6d2550, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d251c | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000258, 1), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d251c | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000092, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d251c | 35 |
| expr_71 | ExprNode | (unique, 0x10000258, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d2520 | 36 |
| expr_73 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d2524 | 37 |
| expr_75 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_76 | StmtNode | return | 0x6d254c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d254c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d254c | 40 |
| expr_81 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d254c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d254c | 42 |
| expr_85 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_86 | StmtNode | return | 0x6d254c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6d2550 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d2550 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (unique, 0x10000238, 4), (const, 0xc6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2550 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (unique, 0x1000023c, 4), (const, 0xc6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d2550 | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d2550 | 48 |
| expr_97 | ExprNode | (unique, 0x10000238, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d2550 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023c, 4) (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6d2558 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d2558 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d2558 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d2558 | 53 |
| expr_107 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d255c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6d2564 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d2564 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x6d2564 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d2564 | 58 |
| expr_117 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6d2568 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d2568 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d2568 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d256c | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6d2570 | 63 |
| expr_127 | ExprNode | None (ram, 0x6d258c, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6d2574 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d2574 | 65 |
| expr_131 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d2574 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d2578 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6d257c | 68 |
| expr_137 | ExprNode | None (ram, 0x6d258c, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6d2580 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d2580 | 70 |
| expr_141 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d2580 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d2584 | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6d2588 | 73 |
| expr_147 | ExprNode | None (ram, 0x6d2520, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6d258c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d258c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6d2598 | 76 |
| expr_153 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000261, 8), (unique, 0x10000269, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d2598 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x11a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d2598 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x11a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d2598 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x11a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d2598 | 80 |
| expr_161 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x11a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d2598 | 81 |
| expr_163 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d2598 | 82 |
| expr_165 | ExprNode | (unique, 0x10000269, 8) (register, 0x40d0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6d25ac | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d25ac | 84 |
| expr_169 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x121, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d25ac | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6d25b0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6d25f8, 8), (register, 0x4000, 8), (register, 0x4020, 4), (VARIA... | — | — |
| stmt_174 | StmtNode | assignment | 0x6d25b0 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d25b0 | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d25b0 | 89 |
| expr_179 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x123, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d25b0 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d25b0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d25b0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x10000271, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d25b0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000271, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | store | 0x6d25b8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4030, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d25b8 | 95 |
| expr_191 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x127, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d25b8 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6d25bc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d25bc | 98 |
| expr_197 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d25bc | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6d25c0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d25c0 | 101 |
| expr_203 | ExprNode | (unique, 0x74f00, 2) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d25c0 | 102 |
| expr_205 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d25c0 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6d25c4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6d25c4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d25c4 | 106 |
| expr_213 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x130, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d25c4 | 107 |
| expr_215 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x132, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d25c4 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d25c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000153, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d25c4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d25c4 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6d25c8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d25c8 | 113 |
| expr_227 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x134, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d25c8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d25c8 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d25cc | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6d25cc | 117 |
| expr_235 | ExprNode | None (ram, 0x6d25d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x6d25d4 | 118 |
| expr_237 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4030, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d25d4 | 119 |
| expr_239 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x139, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d25d8 | 120 |
| expr_241 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_242 | StmtNode | store | 0x6d25dc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d25dc | 122 |
| expr_245 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x13c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d25dc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6d25e0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x5060, 4) | — | — |
| stmt_250 | StmtNode | store | 0x6d25e0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d25e0 | 126 |
| expr_253 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x13e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d25e0 | 127 |
| expr_255 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x140, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d25e0 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d25e0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d25e0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d25e0 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000193, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6d25e4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x6d25e4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d25e4 | 134 |
| expr_269 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x142, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d25e4 | 135 |
| expr_271 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x144, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d25e4 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d25e4 | 137 |
| expr_275 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d25e4 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6d25e8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d25e8 | 140 |
| expr_281 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d25e8 | 141 |
| expr_283 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x147, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d25e8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x71, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6d25ec | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d25ec | 144 |
| expr_289 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x14a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d25ec | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6d25f0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d25f0 | 147 |
| expr_295 | ExprNode | (unique, 0x74700, 1) (stack, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d25f0 | 148 |
| expr_297 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x14d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d25f0 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2484 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6d2484 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6d2484 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6d2484 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x6d2484 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x6d2484 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x6d24c0 | *((register, 0x40d0, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4018, 8) | exact |
| 7 | 0x6d24c0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x6d24c0 | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d24c4 | (unique, 0x10000240, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000240, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6d24c4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d24c4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d24c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6d24c4 | (register, 0x4000, 8) = cast((unique, 0x10000240, 8)) | (register, 0x4000, 8) | (unique, 0x10000240, 8) | inferred |
| 14 | 0x6d24c8 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 15 | 0x6d24d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 16 | 0x6d24d8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d24d8 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d24d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6d24d8 | (unique, 0x10000248, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000248, 8) | (unique, 0xe300, 8) | inferred |
| 20 | 0x6d24e8 | (unique, 0x10000250, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 21 | 0x6d24e8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d24e8 | (unique, 0xc200, 8) = cast((unique, 0x10000250, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8) | inferred |
| 23 | 0x6d24f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 24 | 0x6d24f8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d2508 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xa0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xa0, 1) | inferred |
| 26 | 0x6d250c | (register, 0x108, 1) = int_equal((unique, 0x24900, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24900, 1), (const, 0x80, 1) | inferred |
| 27 | 0x6d2514 | if ((register, 0x108, 1)) goto (ram, 0x6d2520, 1) |  | (ram, 0x6d2520, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6d2518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6d2518 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4018, 8), (const, 0x584, 8)) | (unique, 0x100000cb, 8) | (register, 0x4018, 8), (const, 0x584, 8) | inferred |
| 30 | 0x6d2518 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0xb, 8) | inferred |
| 31 | 0x6d251c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000093, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6d251c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d2550, 1) |  | (ram, 0x6d2550, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x6d251c | (unique, 0x10000092, 1) = int_right((unique, 0x10000258, 1), (const, 0x5, 4)) | (unique, 0x10000092, 1) | (unique, 0x10000258, 1), (const, 0x5, 4) | inferred |
| 34 | 0x6d251c | (unique, 0x10000093, 1) = int_and((unique, 0x10000092, 1), (const, 0x1, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000092, 1), (const, 0x1, 1) | inferred |
| 35 | 0x6d251c | (unique, 0x10000258, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000258, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x6d2520 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 37 | 0x6d2524 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 38 | 0x6d254c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6d254c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x6d254c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 41 | 0x6d254c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6d254c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 43 | 0x6d254c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x6d2550 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6d2550 | (register, 0x5020, 4) = indirect((unique, 0x10000238, 4), (const, 0xc6, 4)) | (register, 0x5020, 4) | (unique, 0x10000238, 4), (const, 0xc6, 4) | inferred |
| 46 | 0x6d2550 | (register, 0x5040, 4) = indirect((unique, 0x1000023c, 4), (const, 0xc6, 4)) | (register, 0x5040, 4) | (unique, 0x1000023c, 4), (const, 0xc6, 4) | inferred |
| 47 | 0x6d2550 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc6, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc6, 4) | inferred |
| 48 | 0x6d2550 | (unique, 0x10000238, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000238, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x6d2550 | (unique, 0x1000023c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000023c, 4) | (register, 0x5040, 4) | inferred |
| 50 | 0x6d2558 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4020, 4) | inferred |
| 51 | 0x6d2558 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xc9, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc9, 4) | inferred |
| 52 | 0x6d2558 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xc9, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc9, 4) | inferred |
| 53 | 0x6d2558 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc9, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc9, 4) | inferred |
| 54 | 0x6d255c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 55 | 0x6d2564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 56 | 0x6d2564 | (unique, 0x100000e3, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000e3, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6d2564 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6d2564 | (unique, 0x10000259, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6d2568 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 60 | 0x6d2568 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6d2568 | (unique, 0x100000fb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d256c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6d2570 | if ((register, 0x101, 1)) goto (ram, 0x6d258c, 1) |  | (ram, 0x6d258c, 1), (register, 0x101, 1) | inferred |
| 64 | 0x6d2574 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6d2574 | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6d2574 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6d2578 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x6d257c | if ((register, 0x101, 1)) goto (ram, 0x6d258c, 1) |  | (ram, 0x6d258c, 1), (register, 0x101, 1) | inferred |
| 69 | 0x6d2580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6d2580 | (unique, 0x10000113, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6d2580 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6d2584 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6d2588 | if ((register, 0x101, 1)) goto (ram, 0x6d2520, 1) |  | (ram, 0x6d2520, 1), (register, 0x101, 1) | inferred |
| 74 | 0x6d258c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6d258c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6d2598 | (ram, 0x325aa0, 8)((unique, 0x10000261, 8), (unique, 0x10000269, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000261, 8), (unique, 0x10000269, 8) | inferred |
| 77 | 0x6d2598 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x11a, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x11a, 4) | inferred |
| 78 | 0x6d2598 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x11a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x11a, 4) | inferred |
| 79 | 0x6d2598 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x11a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x11a, 4) | inferred |
| 80 | 0x6d2598 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x11a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x11a, 4) | inferred |
| 81 | 0x6d2598 | (unique, 0x10000261, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x6d2598 | (unique, 0x10000269, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000269, 8) | (register, 0x40d0, 8) | inferred |
| 83 | 0x6d25ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 84 | 0x6d25ac | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x121, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x121, 4) | inferred |
| 85 | 0x6d25ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6d25b0 | (ram, 0x6d25f8, 8)((register, 0x4000, 8), (register, 0x4020, 4), (VARIABLE, 0x0, 12), (register, 0x4028, 4), (register, 0x40c8, 8)) |  | (ram, 0x6d25f8, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 87 | 0x6d25b0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 88 | 0x6d25b0 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x6d25b0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x123, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x123, 4) | inferred |
| 90 | 0x6d25b0 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 91 | 0x6d25b0 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 92 | 0x6d25b0 | (register, 0x5000, 4) = copy((unique, 0x10000271, 4)) | (register, 0x5000, 4) | (unique, 0x10000271, 4) | inferred |
| 93 | 0x6d25b0 | (unique, 0x10000271, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000271, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x6d25b8 | *((register, 0x4008, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4030, 8) | exact |
| 95 | 0x6d25b8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x127, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x127, 4) | inferred |
| 96 | 0x6d25b8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 97 | 0x6d25bc | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 98 | 0x6d25bc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12b, 4) | inferred |
| 99 | 0x6d25bc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 100 | 0x6d25c0 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 101 | 0x6d25c0 | (unique, 0x74f00, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 102 | 0x6d25c0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12e, 4) | inferred |
| 103 | 0x6d25c0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 104 | 0x6d25c4 | *((unique, 0x10000153, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5000, 4) | exact |
| 105 | 0x6d25c4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 106 | 0x6d25c4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x130, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x130, 4) | inferred |
| 107 | 0x6d25c4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x132, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x132, 4) | inferred |
| 108 | 0x6d25c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x6d25c4 | (unique, 0x10000153, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6d25c4 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x6d25c4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 112 | 0x6d25c8 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 113 | 0x6d25c8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x134, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x134, 4) | inferred |
| 114 | 0x6d25c8 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 115 | 0x6d25c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6d25cc | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6d25cc | if ((unique, 0x31600, 1)) goto (ram, 0x6d25d8, 1) |  | (ram, 0x6d25d8, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x6d25d4 | (ram, 0x325aa0, 8)((register, 0x4030, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4030, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x6d25d4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x139, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x139, 4) | inferred |
| 120 | 0x6d25d8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 121 | 0x6d25dc | *((unique, 0xc000, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | exact |
| 122 | 0x6d25dc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x13c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x13c, 4) | inferred |
| 123 | 0x6d25dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 124 | 0x6d25e0 | *((unique, 0x1000018b, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x5060, 4) | exact |
| 125 | 0x6d25e0 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 126 | 0x6d25e0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x13e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x13e, 4) | inferred |
| 127 | 0x6d25e0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x140, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x140, 4) | inferred |
| 128 | 0x6d25e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 129 | 0x6d25e0 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6d25e0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 131 | 0x6d25e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000193, 8), (const, 0x4, 8) | inferred |
| 132 | 0x6d25e4 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 133 | 0x6d25e4 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 134 | 0x6d25e4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x142, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x142, 4) | inferred |
| 135 | 0x6d25e4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x144, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x144, 4) | inferred |
| 136 | 0x6d25e4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 137 | 0x6d25e4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 138 | 0x6d25e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6d25e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 140 | 0x6d25e8 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 141 | 0x6d25e8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x147, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x147, 4) | inferred |
| 142 | 0x6d25e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 143 | 0x6d25ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 144 | 0x6d25ec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x14a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x14a, 4) | inferred |
| 145 | 0x6d25ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 146 | 0x6d25f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 147 | 0x6d25f0 | (unique, 0x74700, 1) = subpiece((stack, 0x0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0x0, 4), (const, 0x0, 4) | inferred |
| 148 | 0x6d25f0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x14d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x14d, 4) | inferred |
| 149 | 0x6d25f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2484\n0x6d2514"]
    BB1["Block 1\n0x6d2518\n0x6d251c"]
    BB2["Block 2\n0x6d2550\n0x6d2570"]
    BB3["Block 3\n0x6d2574\n0x6d257c"]
    BB4["Block 4\n0x6d2580\n0x6d2588"]
    BB5["Block 5\n0x6d258c\n0x6d25cc"]
    BB6["Block 6\n0x6d25d0\n0x6d25d4"]
    BB7["Block 7\n0x6d2524\n0x6d25f4"]
    BB8["Block 8\n0x6d2520\n0x6d254c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2484 | 0x6d2514 | 0 | 2 |
| 1 | 0x6d2518 | 0x6d251c | 1 | 2 |
| 2 | 0x6d2550 | 0x6d2570 | 1 | 2 |
| 3 | 0x6d2574 | 0x6d257c | 1 | 2 |
| 4 | 0x6d2580 | 0x6d2588 | 1 | 2 |
| 5 | 0x6d258c | 0x6d25cc | 3 | 2 |
| 6 | 0x6d25d0 | 0x6d25d4 | 1 | 1 |
| 7 | 0x6d2524 | 0x6d25f4 | 2 | 0 |
| 8 | 0x6d2520 | 0x6d254c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2484\n0x6d2517"]
    BB1["Block 1\n0x6d2518\n0x6d251f"]
    BB2["Block 2\n0x6d2520\n0x6d2523"]
    BB3["Block 3\n0x6d2524\n0x6d254f"]
    BB4["Block 4\n0x6d2550\n0x6d2573"]
    BB5["Block 5\n0x6d2574\n0x6d257f"]
    BB6["Block 6\n0x6d2580\n0x6d258b"]
    BB7["Block 7\n0x6d258c\n0x6d25cf"]
    BB8["Block 8\n0x6d25d0\n0x6d25d7"]
    BB9["Block 9\n0x6d25d8\n0x6d25f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2484 | 0x6d2517 | 37 |
| 1 | 0x6d2518 | 0x6d251f | 2 |
| 2 | 0x6d2520 | 0x6d2523 | 1 |
| 3 | 0x6d2524 | 0x6d254f | 11 |
| 4 | 0x6d2550 | 0x6d2573 | 9 |
| 5 | 0x6d2574 | 0x6d257f | 3 |
| 6 | 0x6d2580 | 0x6d258b | 3 |
| 7 | 0x6d258c | 0x6d25cf | 17 |
| 8 | 0x6d25d0 | 0x6d25d7 | 2 |
| 9 | 0x6d25d8 | 0x6d25f7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | slotId | typedef int32 sdword |
| parameter | effectorVec | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | effectorBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | this | IKChain_c * |
| parameter | pivotBoneTag | typedef int32 sdword |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | priority | typedef int32 sdword |
| parameter | speed | float |
| parameter | idString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6d25f8, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    AddIKChain_caller["AddIKChain"]
    AddIKChain_caller --> Init
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Init -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Init -->|"call"| RpHAnimIDGetIndex_callee
    RegisterReference_callee["RegisterReference"]
    Init -->|"call"| RegisterReference_callee
    SetupBones_callee["SetupBones"]
    Init -->|"call"| SetupBones_callee
    RegisterReference_callee["RegisterReference"]
    Init -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x6d3440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6d2550` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6d2558` | No | Yes | RpHAnimIDGetIndex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d2598` | No | Yes | RegisterReference |
| `SetupBones` | `IKChain_c` | `0x6d25f8` | `0x6d25b0` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d25d4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e658` | — | — | INDIRECTION | No | Yes |
| `0x8e91c0` | — | — | DATA | No | Yes |
| `0x6d34fc` | IKChainManager_c::AddIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | IKChain_c::Init | IKChain_c | WRITE | Yes | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

