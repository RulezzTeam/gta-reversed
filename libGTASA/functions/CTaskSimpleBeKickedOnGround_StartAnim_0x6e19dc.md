# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleBeKickedOnGround::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e19dc` |
| **Signature** | `void StartAnim(CTaskSimpleBeKickedOnGround * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeKickedOnGround` |
| **Class** | `CTaskSimpleBeKickedOnGround` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x6e19dc` .. `0x6e1ae3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4279
DWARF DIE: eabfab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleBeKickedOnGround * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e19dc
 * Qualified namespace: CTaskSimpleBeKickedOnGround
 * Class / struct (namespace): CTaskSimpleBeKickedOnGround
 * Signature: void StartAnim(CTaskSimpleBeKickedOnGround * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KickingWhenDown @ 0x321840 | CLocalisation
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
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
 * TYPE: CPed * | CPed
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleBeKickedOnGround * | CTaskSimpleBeKickedOnGround
 * TYPE: AnimationId | AnimationId
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4279
   DWARF DIE: eabfab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleBeKickedOnGround * this, CPed * pPed) */

void __thiscall CTaskSimpleBeKickedOnGround::StartAnim(CTaskSimpleBeKickedOnGround *this,CPed *pPed)

{
  bool8 bVar1;
  RwInt32 RVar2;
  CAnimBlendAssociation *pCVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  AnimationId animId;
  RwV3d local_40;
  
                    /* Unresolved local var: int iCurrentAnimId@[???] */
  bVar1 = CLocalisation::KickingWhenDown();
  if (bVar1 == '\0') {
    this->m_bIsFinished = true;
  }
  else {
    pCVar3 = RpAnimBlendClumpGetFirstAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x800);
    animId = ANIM_STD_HIT_FLOOR;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      animId = ANIM_STD_HIT_FLOOR_FRONT;
    }
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        animId,8.0);
    this->m_pAnim = pCVar3;
    CAnimBlendAssociation::SetCurrentTime(pCVar3,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 1;
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfff7;
    bVar1 = CLocalisation::KickingWhenDown();
    if (bVar1 != '\0') {
      local_40.x = 0.0;
      local_40.y = 0.0;
                    /* Begin: lexical_block_2
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_40.z = 0.0;
      hierarchy = GetAnimHierarchyFromSkinClump
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
      RVar2 = RpHAnimIDGetIndex(hierarchy,pPed->m_aPedFrames[2]->boneTag);
      pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      RwV3dTransformPoints(&local_40,&local_40,1,pRVar4 + RVar2);
    }
    CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimBeKickedOnGroundCB,this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e19dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e19dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e19f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321840, 8)` | Direct function call |
| 3 | `0x6e19f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6e19f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6e1a00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6e1a00` | **CBRANCH** | `` | `(ram, 0x6e1ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6e1a04` | **LOAD** | `(unique, 0x1000016c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e1a04` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e1a04` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e1a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e1a04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 12 | `0x6e1a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 13 | `0x6e1a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e1a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e1a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6e1a14` | **LOAD** | `(unique, 0x10000174, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e1a14` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e1a14` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e1a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e1a14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 21 | `0x6e1a20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6e1a20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6e1a20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 24 | `0x6e1a20` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 25 | `0x6e1a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 26 | `0x6e1a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e1a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e1a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x6e1a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e1a38` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x6e1a38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e1a38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6e1a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6e1a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e1a44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x6e1a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e1a48` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 38 | `0x6e1a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 39 | `0x6e1a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e1a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6e1a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e1a54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x6e1a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e1a58` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 45 | `0x6e1a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 46 | `0x6e1a5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e1a60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321840, 8)` | Direct function call |
| 48 | `0x6e1a60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e1a60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e1a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6e1a68` | **CBRANCH** | `` | `(ram, 0x6e1ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e1a6c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 53 | `0x6e1a6c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x6e1a6c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6e1a70` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x6e1a74` | **LOAD** | `(unique, 0x1000017c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6e1a74` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e1a74` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e1a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e1a74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 61 | `0x6e1a78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x6e1a78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6e1a78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6e1a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6e1a7c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e1a7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6e1a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6e1a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e1a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 70 | `0x6e1a88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6e1a88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6e1a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6e1a94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6e1a94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6e1a98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6e1a9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6e1aac` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 78 | `0x6e1aac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6e1aac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6e1ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6e1ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6e1ab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6e1ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e1ac0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8), (...` | Direct function call |
| 85 | `0x6e1ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6e1ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6e1ac0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x6e19cc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e1ac4` | **BRANCH** | `` | `(ram, 0x6e1ad0, 1)` | Unconditional jump to target address |
| 89 | `0x6e1acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x6e1acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e1ae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 537 | 537 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 537 | 538 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 538 | 539 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 539 | 540 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 540 | 541 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 541 | 548 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 542 | 657 | 115 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 542 | 543 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 543 | 544 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 544 | 545 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 545 | 548 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 546 | 548 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 546 | 546 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 628 | 641 | 13 |
| RVar2 | (register, 0x4000, 4) | ? | — | 116 | 121 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 28 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 94 | 97 | 3 |
| this | (register, 0x4000, 8) | ? | — | 142 | 646 | 504 |
| animId | (unique, 0x3b200, 4) | ? | — | 61 | 219 | 158 |
| animId | (register, 0x4040, 4) | ? | — | 219 | 399 | 180 |
| animId | (register, 0x4048, 4) | ? | — | 219 | 414 | 195 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 120 | 644 | 524 |
| hierarchy | (register, 0x4000, 8) | ? | — | 108 | 120 | 12 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 61 | 71 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleBeKickedOnGround * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6e1ab0 | INDIRECT@0x6e1ac0 |
| animId | (unique, 0x3b200, 4) | 0x6e1a20 | CALL@0x6e1a2c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 56

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e19dc | — |
| block_1 | BlockNode | B1 | 0x6e1ac8 | — |
| block_2 | BlockNode | B2 | 0x6e1a04 | — |
| block_3 | BlockNode | B3 | 0x6e1a20 | — |
| block_4 | BlockNode | B4 | 0x6e1a20 | — |
| block_5 | BlockNode | B5 | 0x6e1a6c | — |
| block_6 | BlockNode | B6 | 0x6e1ab0 | — |
| block_7 | BlockNode | B7 | 0x6e1ad0 | — |
| stmt_0 | StmtNode | assignment | 0x6e19dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e19dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6e19f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x321840, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e19f8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e19f8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e1a00 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6e1a00 | 6 |
| expr_13 | ExprNode | None (ram, 0x6e1ac8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6e1a04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e1a04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1a04 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e1a04 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1a04 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6e1a0c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x80... | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1a0c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e1a0c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1a10 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e1a14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000174, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1a14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e1a14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e1a14 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e1a14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000174, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6e1a20 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e1a20 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e1a20 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e1a20 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6e1a2c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_52 | StmtNode | assignment | 0x6e1a2c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e1a2c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6e1a34 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e1a34 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6e1a38 | 30 |
| expr_61 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e1a38 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e1a38 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | load | 0x6e1a3c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e1a3c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6e1a44 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e1a44 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e1a48 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_76 | StmtNode | store | 0x6e1a4c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e1a4c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e1a50 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e1a50 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6e1a54 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e1a54 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e1a58 | 44 |
| expr_89 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff7, 2) | — | — |
| stmt_90 | StmtNode | store | 0x6e1a5c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e1a5c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6e1a60 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x321840, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e1a60 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e1a60 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e1a68 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6e1a68 | 51 |
| expr_103 | ExprNode | None (ram, 0x6e1ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e1a6c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6e1a6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e1a6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e1a70 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6e1a74 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e1a74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e1a74 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e1a74 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e1a74 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6e1a78 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e1a78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e1a78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | — | — |
| stmt_128 | StmtNode | load | 0x6e1a7c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e1a7c | 65 |
| expr_131 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e1a7c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6e1a84 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e1a84 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6e1a88 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x6e1a88 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e1a88 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6e1a94 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e1a94 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e1a94 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e1a98 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e1a9c | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | call | 0x6e1aac | 77 |
| expr_155 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_156 | StmtNode | assignment | 0x6e1aac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x86, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e1aac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e1ab0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6e1ab0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | load | 0x6e1ab4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e1ab4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6e1ac0 | 84 |
| expr_169 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8), (reg... | — | — |
| stmt_170 | StmtNode | assignment | 0x6e1ac0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e1ac0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e1ac0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x6e19cc, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6e1ac4 | 88 |
| expr_177 | ExprNode | None (ram, 0x6e1ad0, 1) | — | — |
| stmt_178 | StmtNode | store | 0x6e1acc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e1acc | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | return | 0x6e1ae0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e19dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6e19dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6e19f8 | (register, 0x4000, 1) = (ram, 0x321840, 8)() | (register, 0x4000, 1) | (ram, 0x321840, 8) | inferred |
| 3 | 0x6e19f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x19, 4) | inferred |
| 4 | 0x6e19f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | inferred |
| 5 | 0x6e1a00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6e1a00 | if ((unique, 0x31500, 1)) goto (ram, 0x6e1ac8, 1) |  | (ram, 0x6e1ac8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6e1a04 | (unique, 0x1000016c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e1a04 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e1a04 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e1a04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6e1a04 | (register, 0x4000, 8) = cast((unique, 0x1000016c, 8)) | (register, 0x4000, 8) | (unique, 0x1000016c, 8) | inferred |
| 12 | 0x6e1a0c | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x800, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4) | inferred |
| 13 | 0x6e1a0c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x22, 4) | inferred |
| 14 | 0x6e1a0c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | inferred |
| 15 | 0x6e1a10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e1a14 | (unique, 0x10000174, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e1a14 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e1a14 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e1a14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6e1a14 | (register, 0x4000, 8) = cast((unique, 0x10000174, 8)) | (register, 0x4000, 8) | (unique, 0x10000174, 8) | inferred |
| 21 | 0x6e1a20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6e1a20 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x6e1a20 | (register, 0x4040, 4) = copy((const, 0x27, 4)) | (register, 0x4040, 4) | (const, 0x27, 4) | inferred |
| 24 | 0x6e1a20 | (register, 0x4048, 4) = copy((const, 0x24, 4)) | (register, 0x4048, 4) | (const, 0x24, 4) | inferred |
| 25 | 0x6e1a2c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 26 | 0x6e1a2c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4) | inferred |
| 27 | 0x6e1a2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x6e1a34 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x6e1a34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6e1a38 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6e1a38 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x47, 4) | inferred |
| 32 | 0x6e1a38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x47, 4) | inferred |
| 33 | 0x6e1a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6e1a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6e1a44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x6e1a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 37 | 0x6e1a48 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 38 | 0x6e1a4c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 39 | 0x6e1a4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 40 | 0x6e1a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6e1a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6e1a54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x6e1a54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 44 | 0x6e1a58 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 45 | 0x6e1a5c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 46 | 0x6e1a5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 47 | 0x6e1a60 | (register, 0x4000, 1) = (ram, 0x321840, 8)() | (register, 0x4000, 1) | (ram, 0x321840, 8) | inferred |
| 48 | 0x6e1a60 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | inferred |
| 49 | 0x6e1a60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x6e1a68 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6e1a68 | if ((unique, 0x31500, 1)) goto (ram, 0x6e1ab0, 1) |  | (ram, 0x6e1ab0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x6e1a6c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 53 | 0x6e1a6c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x6e1a6c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x6e1a70 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x6e1a74 | (unique, 0x1000017c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6e1a74 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e1a74 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e1a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6e1a74 | (register, 0x4000, 8) = cast((unique, 0x1000017c, 8)) | (register, 0x4000, 8) | (unique, 0x1000017c, 8) | inferred |
| 61 | 0x6e1a78 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6e1a78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4) | inferred |
| 63 | 0x6e1a78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | inferred |
| 64 | 0x6e1a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6e1a7c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 66 | 0x6e1a7c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6e1a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6e1a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6e1a88 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 70 | 0x6e1a88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | inferred |
| 71 | 0x6e1a88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 72 | 0x6e1a94 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6e1a94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | inferred |
| 74 | 0x6e1a94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 75 | 0x6e1a98 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x6e1a9c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 77 | 0x6e1aac | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 78 | 0x6e1aac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x86, 4) | inferred |
| 79 | 0x6e1aac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | inferred |
| 80 | 0x6e1ab0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 81 | 0x6e1ab0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 82 | 0x6e1ab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6e1ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6e1ac0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000006c, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8),... | inferred |
| 85 | 0x6e1ac0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 86 | 0x6e1ac0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x6e1ac0 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x6e19cc, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x6e19cc, 8) | inferred |
| 88 | 0x6e1ac4 | branch((ram, 0x6e1ad0, 1)) |  | (ram, 0x6e1ad0, 1) | inferred |
| 89 | 0x6e1acc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 90 | 0x6e1acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6e1ae0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e19dc\n0x6e1a00"]
    BB1["Block 1\n0x6e1ac8\n0x6e1acc"]
    BB2["Block 2\n0x6e1a04\n0x6e1a20"]
    BB3["Block 3\n0x6e1a20\n0x6e1a20"]
    BB4["Block 4\n0x6e1a20\n0x6e1a68"]
    BB5["Block 5\n0x6e1a6c\n0x6e1aac"]
    BB6["Block 6\n0x6e1ab0\n0x6e1ac4"]
    BB7["Block 7\n0x6e1ad0\n0x6e1ae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e19dc | 0x6e1a00 | 0 | 2 |
| 1 | 0x6e1ac8 | 0x6e1acc | 1 | 1 |
| 2 | 0x6e1a04 | 0x6e1a20 | 1 | 2 |
| 3 | 0x6e1a20 | 0x6e1a20 | 1 | 1 |
| 4 | 0x6e1a20 | 0x6e1a68 | 2 | 2 |
| 5 | 0x6e1a6c | 0x6e1aac | 1 | 1 |
| 6 | 0x6e1ab0 | 0x6e1ac4 | 2 | 1 |
| 7 | 0x6e1ad0 | 0x6e1ae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6e19dc\n0x6e1a03"]
    BB1["Block 1\n0x6e1a04\n0x6e1a6b"]
    BB2["Block 2\n0x6e1a6c\n0x6e1aaf"]
    BB3["Block 3\n0x6e1ab0\n0x6e1ac7"]
    BB4["Block 4\n0x6e1ac8\n0x6e1acf"]
    BB5["Block 5\n0x6e1ad0\n0x6e1ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e19dc | 0x6e1a03 | 10 |
| 1 | 0x6e1a04 | 0x6e1a6b | 26 |
| 2 | 0x6e1a6c | 0x6e1aaf | 17 |
| 3 | 0x6e1ab0 | 0x6e1ac7 | 6 |
| 4 | 0x6e1ac8 | 0x6e1acf | 2 |
| 5 | 0x6e1ad0 | 0x6e1ae3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleBeKickedOnGround * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321840, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321840, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    KickingWhenDown_callee["KickingWhenDown"]
    StartAnim -->|"call"| KickingWhenDown_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    KickingWhenDown_callee["KickingWhenDown"]
    StartAnim -->|"call"| KickingWhenDown_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    StartAnim -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    StartAnim -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    StartAnim -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    StartAnim -->|"call"| RwV3dTransformPoints_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleBeKickedOnGround` | `0x6e1ae4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KickingWhenDown` | `CLocalisation` | `0x321840` | `0x6e19f8` | No | Yes | KickingWhenDown |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x6e1a0c` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e1a2c` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e1a38` | No | Yes | SetCurrentTime |
| `KickingWhenDown` | `CLocalisation` | `0x321840` | `0x6e1a60` | No | Yes | KickingWhenDown |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6e1a78` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6e1a88` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6e1a94` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6e1aac` | No | Yes | RwV3dTransformPoints |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1ac0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee68` | — | — | INDIRECTION | No | Yes |
| `0x8eb3f0` | — | — | DATA | No | Yes |
| `0x6e1b0c` | CTaskSimpleBeKickedOnGround::ProcessPed | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleBeKickedOnGround`

```mermaid
classDiagram
    class CTaskSimpleBeKickedOnGround {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual MakeAbortable()
        FinishAnimBeKickedOnGroundCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a68`
