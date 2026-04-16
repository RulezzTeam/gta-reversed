# Function: `MoveBonesToTarget`

> **Qualified Name:** `IKChain_c::MoveBonesToTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d28ec` |
| **Signature** | `void MoveBonesToTarget(IKChain_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x6d28ec` .. `0x6d2c27` |

## Function Metadata

**Comment:**

IKChain.cpp:192
DWARF DIE: e4d886
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MoveBonesToTarget(IKChain_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d28ec
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void MoveBonesToTarget(IKChain_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: RwV3dTransformVector @ 0x327c50 | (global)
 * CALLEE: RwV3dTransformPoint @ 0x32be00 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: GetSpeed @ 0x31b690 | BoneNode_c
 * CALLEE: RtQuatConvertFromMatrix @ 0x31dbf0 | (global)
 * CALLEE: RtQuatTransformVectors @ 0x32cdc0 | (global)
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * CALLEE: Limit @ 0x31a290 | BoneNode_c
 * CALLEE: CalcWldMat @ 0x321ba0 | BoneNode_c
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: long | long
 * TYPE: /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4    | /DWARF/rtquat.h/RtQuat
pack()
Structure RtQuat {
   0   RwV3d   12   imag   ""
   12   RwReal   4   real   ""
}
Length: 16 Alignment: 4
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:192
   DWARF DIE: e4d886
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MoveBonesToTarget(IKChain_c * this) */

void __thiscall IKChain_c::MoveBonesToTarget(IKChain_c *this)

{
  RwReal RVar1;
  RwMatrix *pRVar2;
  RwObject *pRVar3;
  BoneNode_c *this_00;
  BoneNode_c *pBVar4;
  long lVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  RwV3d RStack_100;
  RtQuat local_f0;
  RtQuat local_e0;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  RwV3d local_a0;
  
                    /* Unresolved local var: bool testClampStuff@[???]
                       Unresolved local var: BoneNode_c * pEffectorNode@[???] */
  pBVar4 = *this->m_ppBoneNodes;
  if (this->m_updateTarget != '\0') {
    if (this->m_pEntity == (CEntity *)0x0) {
      RVar6 = (this->m_offsetPos).x;
      RVar1 = (this->m_offsetPos).y;
      (this->m_targetPos).z = (this->m_offsetPos).z;
      (this->m_targetPos).x = RVar6;
      (this->m_targetPos).y = RVar1;
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwMatrix * pEntityMatrix@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      pRVar3 = this->m_pEntity->m_pRwObject;
      if (pRVar3 == (RwObject *)0x0) {
        pRVar2 = (RwMatrix *)0x0;
      }
      else {
        pRVar2 = (RwMatrix *)((long)pRVar3->parent + 0x20);
      }
      TestMatrix(pRVar2);
      if (this->m_offsetBoneTag == 0xffffffff) {
        if (pRVar2 != (RwMatrix *)0x0) {
          RwV3dTransformPoint(&this->m_targetPos,&this->m_offsetPos,pRVar2);
        }
      }
      else {
        CPed::GetBonePosition
                  ((CPed *)this->m_pEntity,&this->m_targetPos,this->m_offsetBoneTag,false);
        if (pRVar2 != (RwMatrix *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwV3d vecOffset@[???] */
          TestMatrix(pRVar2);
          RwV3dTransformVector(&local_e0.imag,&this->m_offsetPos,pRVar2);
          (this->m_targetPos).x = (this->m_targetPos).x + local_e0.imag.x;
          (this->m_targetPos).y = (this->m_targetPos).y + local_e0.imag.y;
          (this->m_targetPos).z = (this->m_targetPos).z + local_e0.imag.z;
        }
      }
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numBoneNodes) {
    lVar5 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwV3d effectorPos@[???]
                       Unresolved local var: RwV3d effectorVec@[???]
                       Unresolved local var: BoneNode_c * pCurrNode@[???]
                       Unresolved local var: RwV3d bonePos@[???]
                       Unresolved local var: RwV3d boneToEffector@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: RwV3d boneToTarget@[???]
                       Unresolved local var: float dot@[???] */
      fVar12 = (pBVar4->m_wldMat).pos.x;
      fVar9 = (pBVar4->m_wldMat).pos.y;
      fVar8 = (pBVar4->m_wldMat).pos.z;
      this_00 = this->m_ppBoneNodes[lVar5];
      fVar11 = (this_00->m_wldMat).pos.x;
      fVar10 = (this_00->m_wldMat).pos.y;
      fVar7 = (this_00->m_wldMat).pos.z;
      RwV3dTransformVector(&local_b0,&this->m_effectorVec,&pBVar4->m_wldMat);
      local_a0.x = (fVar12 + local_b0.x) - fVar11;
      local_a0.y = (fVar9 + local_b0.y) - fVar10;
      local_a0.z = (fVar8 + local_b0.z) - fVar7;
      RVar6 = RwV3dLength(&local_a0);
      if (1e-05 < RVar6) {
        RwV3dNormalize(&local_a0,&local_a0);
        local_c0.x = (this->m_targetPos).x - fVar11;
        local_c0.y = (this->m_targetPos).y - fVar10;
        local_c0.z = (this->m_targetPos).z - fVar7;
        RVar6 = RwV3dLength(&local_c0);
        if (1e-05 < RVar6) {
          RwV3dNormalize(&local_c0,&local_c0);
          fVar7 = local_c0.y * local_a0.y + local_a0.x * local_c0.x + local_c0.z * local_a0.z;
          if (fVar7 < 0.997) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RtQuat parentQuat@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: RtQuat invParentQuat@[???]
                       Unresolved local var: RwV3d rotAxis@[???]
                       Unresolved local var: RwV3d relativeAxis@[???] */
            fVar7 = acosf(fVar7);
            fVar9 = this->m_speed;
            fVar8 = BoneNode_c::GetSpeed(this_00);
            local_d0.x = local_a0.y * local_c0.z - local_a0.z * local_c0.y;
            local_d0.y = local_a0.z * local_c0.x - local_a0.x * local_c0.z;
            local_d0.z = local_a0.x * local_c0.y - local_a0.y * local_c0.x;
            if (this_00->m_parent == (BoneNode_c *)0x0) {
              pRVar2 = this->m_pPivotWldMat;
            }
            else {
              pRVar2 = &this_00->m_parent->m_wldMat;
            }
            RtQuatConvertFromMatrix(&local_e0,pRVar2);
                    /* Begin: lexical_block_1_0_0_1 - Disjoint
                       Unresolved local var: RwReal val@[???] */
            fVar10 = local_e0.imag.y * local_e0.imag.y + local_e0.imag.x * local_e0.imag.x +
                     local_e0.imag.z * local_e0.imag.z + local_e0.real * local_e0.real;
            if (0.0 < fVar10) {
              fVar10 = 1.0 / fVar10;
              local_f0.real = local_e0.real * fVar10;
              fVar10 = -fVar10;
              local_f0.imag.x = local_e0.imag.x * fVar10;
              local_f0.imag.y = local_e0.imag.y * fVar10;
              local_f0.imag.z = local_e0.imag.z * fVar10;
            }
            RtQuatTransformVectors(&RStack_100,&local_d0,1,&local_f0);
            RtQuatRotate(&this_00->m_keyFrameQuat,&RStack_100,fVar7 * 57.295776 * fVar9 * fVar8,
                         rwCOMBINEPOSTCONCAT);
            BoneNode_c::Limit(this_00,this->m_blend);
            if (this_00->m_parent == (BoneNode_c *)0x0) {
              pRVar2 = this->m_pPivotWldMat;
            }
            else {
              pRVar2 = &this_00->m_parent->m_wldMat;
            }
            BoneNode_c::CalcWldMat(this_00,pRVar2);
          }
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < this->m_numBoneNodes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d28ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d28ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d291c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d291c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d2920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6d2920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2924` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6d2928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x6d2928` | **CBRANCH** | `` | `(ram, 0x6d29e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d292c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6d292c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2930` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6d2930` | **CBRANCH** | `` | `(ram, 0x6d2948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d2934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6d2934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2938` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6d2938` | **CBRANCH** | `` | `(ram, 0x6d295c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d293c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6d293c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d2940` | **INT_ADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0x20, 8)` | Integer addition |
| 20 | `0x6d2940` | **CAST** | `(unique, 0x10000444, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x6d2940` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000044c, 8)` | Type cast without changing bit representation |
| 22 | `0x6d2944` | **BRANCH** | `` | `(ram, 0x6d2960, 1)` | Unconditional jump to target address |
| 23 | `0x6d2948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6d2948` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d2948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d294c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d294c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d294c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d294c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d294c` | **LOAD** | `(unique, 0x1000041c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 31 | `0x6d294c` | **LOAD** | `(unique, 0x10000420, 4)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 32 | `0x6d2950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x6d2950` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d2950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d2954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8), (unique, 0x1000041c, 4)` | Store value to memory address |
| 36 | `0x6d2954` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d2954` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d2954` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d2954` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d2954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8), (unique, 0x10000420, 4)` | Store value to memory address |
| 41 | `0x6d2958` | **BRANCH** | `` | `(ram, 0x6d29e0, 1)` | Unconditional jump to target address |
| 42 | `0x6d295c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6d2960` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d2964` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 45 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d2964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d2968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6d2968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d296c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 68 | `0x6d2970` | **CBRANCH** | `` | `(ram, 0x6d29cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d2974` | **LOAD** | `(unique, 0x10000454, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6d2974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d2974` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 72 | `0x6d2978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d2980` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 74 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d2980` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d2984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6d2984` | **CBRANCH** | `` | `(ram, 0x6d29e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6d298c` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 97 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d298c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6d2990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d2994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d299c` | **CALL** | `` | `(ram, 0x327c50, 8), (unique, 0x1000045c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 120 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d299c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d299c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d29a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 142 | `0x6d29a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x6d29a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d29a4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d29a4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d29a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6d29a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| 148 | `0x6d29ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 149 | `0x6d29ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6d29ac` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6d29b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| 152 | `0x6d29b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x6d29b8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d29b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6d29bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x6d29bc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d29bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d29c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| 159 | `0x6d29c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x6d29c4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d29c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d29c8` | **BRANCH** | `` | `(ram, 0x6d29e0, 1)` | Unconditional jump to target address |
| 163 | `0x6d29cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x6d29cc` | **CBRANCH** | `` | `(ram, 0x6d29e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6d29d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6d29d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6d29dc` | **CALL** | `` | `(ram, 0x32be00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 168 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d29dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d29e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6d29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6d29e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6d29e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 211 | `0x6d29e8` | **CBRANCH** | `` | `(ram, 0x6d2bfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6d2a04` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x6d2a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6d2a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6d2a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x6d2a14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6d2a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6d2a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6d2a18` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 239 | `0x6d2a18` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x6d2a18` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6d2a18` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6d2a18` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6d2a18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000204, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6d2a18` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000021c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6d2a18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000384, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6d2a1c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x6d2a1c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6d2a1c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000022c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6d2a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6d2a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6d2a24` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 252 | `0x6d2a24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6d2a30` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 254 | `0x6d2a30` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 255 | `0x6d2a30` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6d2a30` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6d2a30` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6d2a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000024c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6d2a30` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000264, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6d2a30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6d2a34` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x6d2a34` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6d2a34` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000274, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6d2a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6d2a38` | **CALL** | `` | `(ram, 0x327c50, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 266 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6d2a38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6d2a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6d2a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 288 | `0x6d2a4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 289 | `0x6d2a50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 290 | `0x6d2a54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 291 | `0x6d2a58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 292 | `0x6d2a5c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 293 | `0x6d2a68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 294 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6d2a68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d2a70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 315 | `0x6d2a70` | **CBRANCH** | `` | `(ram, 0x6d2bec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6d2a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6d2a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6d2a7c` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 319 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6d2a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 340 | `0x6d2a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6d2a80` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6d2a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6d2a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 344 | `0x6d2a90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x6d2a90` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6d2a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6d2a94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 348 | `0x6d2a9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x6d2a9c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6d2a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6d2aa0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 352 | `0x6d2aa8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 353 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6d2aa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6d2ab0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 374 | `0x6d2ab0` | **CBRANCH** | `` | `(ram, 0x6d2bec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6d2ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6d2ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6d2abc` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 378 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6d2ad0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 399 | `0x6d2ad0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 400 | `0x6d2ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 401 | `0x6d2ad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x6d2adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 403 | `0x6d2ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7f3b64, 4)` | Floating-point less-than |
| 404 | `0x6d2ae4` | **CBRANCH** | `` | `(ram, 0x6d2bec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6d2ae8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 406 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6d2ae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6d2af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x6d2af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6d2af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 429 | `0x6d2afc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 430 | `0x6d2b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b690, 8), (register, 0x40b0, 8)` | Direct function call |
| 431 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6d2b00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6d2b18` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 452 | `0x6d2b1c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 453 | `0x6d2b1c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 454 | `0x6d2b20` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 455 | `0x6d2b24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 456 | `0x6d2b28` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 457 | `0x6d2b28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 458 | `0x6d2b2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 459 | `0x6d2b2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 460 | `0x6d2b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x6d2b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6d2b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 463 | `0x6d2b3c` | **CBRANCH** | `` | `(ram, 0x6d2b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6d2b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6d2b44` | **BRANCH** | `` | `(ram, 0x6d2b4c, 1)` | Unconditional jump to target address |
| 466 | `0x6d2b48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x6d2b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6d2b4c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6d2b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6d2b50` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 471 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x50e0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5020, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6d2b50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6d2b5c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 492 | `0x6d2b60` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 493 | `0x6d2b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 494 | `0x6d2b64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 495 | `0x6d2b68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 496 | `0x6d2b68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 497 | `0x6d2b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 498 | `0x6d2b6c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 499 | `0x6d2b74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 500 | `0x6d2b74` | **CBRANCH** | `` | `(ram, 0x6d2b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x6d2b7c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 502 | `0x6d2b80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 503 | `0x6d2b84` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 504 | `0x6d2b88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 505 | `0x6d2b8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 506 | `0x6d2b90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 507 | `0x6d2b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6d2b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6d2b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6d2b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6d2ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6d2ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6d2bac` | **CALL** | `` | `(ram, 0x32cdc0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 514 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6d2bac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6d2bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6d2bc0` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 536 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6d2bc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6d2bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x6d2bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6d2bcc` | **CALL** | `` | `(ram, 0x31a290, 8), (register, 0x40b0, 8), (register, 0x5000, 4)` | Direct function call |
| 559 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6d2bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x6d2bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x6d2bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 582 | `0x6d2bd4` | **CBRANCH** | `` | `(ram, 0x6d2be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6d2bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6d2bdc` | **BRANCH** | `` | `(ram, 0x6d2be4, 1)` | Unconditional jump to target address |
| 585 | `0x6d2be0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x6d2be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6d2be4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6d2be8` | **CALL** | `` | `(ram, 0x321ba0, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 589 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6d2be8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6d2bec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x6d2bec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 611 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6d2bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6d2bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6d2bf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 633 | `0x6d2bf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 634 | `0x6d2bf8` | **CBRANCH** | `` | `(ram, 0x6d2a14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 635 | `0x6d2c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (register, 0x5000, 4) | ? | — | 402 | 3496 | 3094 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3488 | 3508 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3488 | 3508 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3490 | 3508 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3491 | 3492 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3492 | 3508 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3489 | 3508 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3507 | 3508 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3493 | 3507 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3493 | 3494 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3494 | 3505 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3495 | 3495 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3496 | 3505 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 495 | 3505 | 3010 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3498 | 3499 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 603 | 3500 | 2897 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3500 | 3501 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3501 | 3502 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3502 | 3503 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3503 | 3504 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3504 | 3505 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3505 | 3507 | 2 |
| local_d0 | (register, 0x5020, 4) | ? | — | 615 | 3479 | 2864 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3467 | 3487 | 20 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3467 | 3487 | 20 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3469 | 3487 | 18 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3470 | 3471 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3471 | 3487 | 16 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3468 | 3487 | 19 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3486 | 3487 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3472 | 3486 | 14 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3472 | 3473 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3473 | 3484 | 11 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3474 | 3475 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3475 | 3484 | 9 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3476 | 3484 | 8 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3477 | 3478 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3478 | 3478 | 0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3479 | 3480 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3480 | 3481 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3481 | 3482 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3482 | 3483 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3483 | 3484 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 3484 | 3486 | 2 |
| local_a0 | (register, 0x5000, 4) | ? | — | 335 | 3621 | 3286 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3615 | 3635 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3615 | 3635 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3617 | 3635 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3618 | 3619 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3619 | 3635 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3616 | 3635 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3634 | 3635 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3620 | 3634 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3620 | 3620 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3621 | 3632 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3622 | 3623 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3623 | 3632 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 495 | 3632 | 3137 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3625 | 3626 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 598 | 3627 | 3029 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3627 | 3628 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3628 | 3629 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3629 | 3630 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3630 | 3631 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3631 | 3632 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3632 | 3634 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3552 | 3572 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3552 | 3572 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3554 | 3572 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3555 | 3556 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3556 | 3572 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3553 | 3572 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3571 | 3572 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3557 | 3571 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 320 | 3558 | 3238 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3558 | 3569 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3559 | 3560 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3560 | 3569 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3561 | 3569 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3562 | 3563 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3563 | 3564 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3564 | 3565 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3565 | 3566 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3566 | 3567 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3567 | 3568 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3568 | 3569 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3569 | 3571 | 2 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 244 | 320 | 76 |
| RVar6 | (unique, 0x1000041c, 4) | ? | — | 931 | 4180 | 3249 |
| RVar6 | (register, 0x5000, 4) | ? | — | 357 | 371 | 14 |
| RVar6 | (register, 0x5000, 4) | ? | — | 436 | 450 | 14 |
| fVar7 | (register, 0x5000, 4) | ? | — | 502 | 3203 | 2701 |
| fVar7 | (register, 0x5000, 4) | ? | — | 522 | 536 | 14 |
| fVar7 | (register, 0x5100, 4) | ? | — | 288 | 428 | 140 |
| pBVar4 | (register, 0x40b8, 8) | ? | — | 57 | 4118 | 4061 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 808 | 1446 | 638 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 808 | 4121 | 3313 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 224 | 1446 | 1222 |
| fVar10 | (register, 0x5080, 4) | ? | — | 718 | 733 | 15 |
| fVar10 | (register, 0x5080, 4) | ? | — | 708 | 718 | 10 |
| fVar10 | (register, 0x5080, 4) | ? | — | 686 | 708 | 22 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 282 | 415 | 133 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 276 | 402 | 126 |
| fVar8 | (register, 0x5000, 4) | ? | — | 547 | 671 | 124 |
| fVar8 | (register, 0x5160, 4) | ? | — | 256 | 330 | 74 |
| fVar9 | (register, 0x5020, 4) | ? | — | 530 | 541 | 11 |
| fVar9 | (register, 0x5180, 4) | ? | — | 250 | 325 | 75 |
| local_f0 | (register, 0x5000, 4) | ? | — | 728 | 3293 | 2565 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3275 | 3296 | 21 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3275 | 3296 | 21 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3277 | 3296 | 19 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3278 | 3279 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3279 | 3296 | 17 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3276 | 3296 | 20 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3295 | 3296 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3280 | 3295 | 15 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3280 | 3281 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3281 | 3292 | 11 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3282 | 3283 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3283 | 3292 | 9 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3284 | 3292 | 8 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3285 | 3286 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3286 | 3287 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3287 | 3293 | 6 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3288 | 3293 | 5 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3288 | 3289 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3289 | 3290 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3290 | 3291 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3291 | 3292 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 3292 | 3295 | 3 |
| this | (register, 0x4000, 8) | ? | — | 4079 | 4184 | 105 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 65 | 4083 | 4018 |
| this_00 | (register, 0x40b0, 8) | ? | — | 272 | 4150 | 3878 |
| RVar1 | (unique, 0x10000420, 4) | ? | — | 4181 | 4186 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3341 | 3361 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3341 | 3361 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3343 | 3361 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3344 | 3345 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 148 | 3361 | 3213 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3342 | 3361 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3360 | 3361 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3346 | 3360 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3346 | 3347 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3347 | 3358 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3348 | 3349 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3349 | 3358 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3350 | 3358 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3351 | 3352 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3352 | 3353 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 681 | 3354 | 2673 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3354 | 3355 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3355 | 3356 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3356 | 3357 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3357 | 3358 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3358 | 3360 | 2 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1439 | 4188 | 2749 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1317 | 4143 | 2826 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1316 | 4151 | 2835 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 646 | 1317 | 671 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 901 | 1317 | 416 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 801 | 1316 | 515 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 899 | 1316 | 417 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 80 | 1439 | 1359 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 921 | 1439 | 518 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| lVar5 | (register, 0x40c0, 8) | 0x6d2a14 | PTRADD@0x6d2a24, INT_ADD@0x6d2bf0 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x6d2b9c | INDIRECT@0x6d2bac |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6d29e0 | MULTIEQUAL@0x6d2a14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6d2a14 | INDIRECT@0x6d2a38 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6d2bec | MULTIEQUAL@0x6d2a14 |
| pRVar2 | (register, 0x4008, 8) | 0x6d2b4c | CALL@0x6d2b50 |
| pRVar2 | (register, 0x4008, 8) | 0x6d2be4 | CALL@0x6d2be8 |
| pRVar2 | (register, 0x40a0, 8) | 0x6d2960 | CALL@0x6d2964, INT_NOTEQUAL@0x6d29cc, CALL@0x6d29dc, INT_NOTEQUAL@0x6d2984, CALL@0x6d29... |

### SSA Def-Use Graph

Nodes: 164 | Edges: 435

## Decompiler AST

Nodes: 1300 | Edges: 1299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d28ec | — |
| block_1 | BlockNode | B1 | 0x6d292c | — |
| block_2 | BlockNode | B2 | 0x6d2948 | — |
| block_3 | BlockNode | B3 | 0x6d2934 | — |
| block_4 | BlockNode | B4 | 0x6d295c | — |
| block_5 | BlockNode | B5 | 0x6d293c | — |
| block_6 | BlockNode | B6 | 0x6d2960 | — |
| block_7 | BlockNode | B7 | 0x6d29cc | — |
| block_8 | BlockNode | B8 | 0x6d29d0 | — |
| block_9 | BlockNode | B9 | 0x6d2974 | — |
| block_10 | BlockNode | B10 | 0x6d2988 | — |
| block_11 | BlockNode | B11 | 0x6d29e0 | — |
| block_12 | BlockNode | B12 | 0x6d29ec | — |
| block_13 | BlockNode | B13 | 0x6d2a14 | — |
| block_14 | BlockNode | B14 | 0x6d2a74 | — |
| block_15 | BlockNode | B15 | 0x6d2ab4 | — |
| block_16 | BlockNode | B16 | 0x6d2ae8 | — |
| block_17 | BlockNode | B17 | 0x6d2b48 | — |
| block_18 | BlockNode | B18 | 0x6d2b40 | — |
| block_19 | BlockNode | B19 | 0x6d2b4c | — |
| block_20 | BlockNode | B20 | 0x6d2b78 | — |
| block_21 | BlockNode | B21 | 0x6d2b9c | — |
| block_22 | BlockNode | B22 | 0x6d2be0 | — |
| block_23 | BlockNode | B23 | 0x6d2bd8 | — |
| block_24 | BlockNode | B24 | 0x6d2be4 | — |
| block_25 | BlockNode | B25 | 0x6d2bec | — |
| block_26 | BlockNode | B26 | 0x6d2bfc | — |
| stmt_0 | StmtNode | assignment | 0x6d28ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d28ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d291c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d291c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d2920 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2920 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d2924 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2928 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6d2928 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d29e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6d292c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d292c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2930 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d2930 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d2948, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6d2934 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2934 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2938 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6d2938 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d295c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6d293c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d293c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2940 | 19 |
| expr_39 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000444, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d2940 | 20 |
| expr_41 | ExprNode | (unique, 0x10000444, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2940 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044c, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d2944 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d2960, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6d2948 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d2948 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d2948 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d294c | 26 |
| expr_53 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d294c | 27 |
| expr_55 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d294c | 28 |
| expr_57 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d294c | 29 |
| expr_59 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d294c | 30 |
| expr_61 | ExprNode | (unique, 0x1000041c, 4) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d294c | 31 |
| expr_63 | ExprNode | (unique, 0x10000420, 4) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6d2950 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d2950 | 33 |
| expr_67 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d2950 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6d2954 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042c, 8), (unique, 0x1000041c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d2954 | 36 |
| expr_73 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d2954 | 37 |
| expr_75 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d2954 | 38 |
| expr_77 | ExprNode | (unique, 0x10000434, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d2954 | 39 |
| expr_79 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6d2954 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043c, 8), (unique, 0x10000420, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6d2958 | 41 |
| expr_83 | ExprNode | None (ram, 0x6d29e0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d295c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d2960 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6d2964 | 44 |
| expr_89 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d2964 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2964 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d2964 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d2964 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d2964 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d2964 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d2964 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d2964 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d2964 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d2964 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d2964 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d2964 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d2964 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d2964 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d2964 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d2964 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d2964 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d2964 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d2964 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d2964 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6d2968 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d2968 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d296c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6d2970 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d29cc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6d2974 | 69 |
| expr_139 | ExprNode | (unique, 0x10000454, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d2974 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d2974 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x10000454, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d2978 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6d2980 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_148 | StmtNode | assignment | 0x6d2980 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d2980 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x6b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d2980 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d2980 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d2980 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d2980 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d2980 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d2980 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x6b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d2980 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d2980 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x6b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d2980 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x6b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d2980 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d2980 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x6b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d2980 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d2980 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d2980 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d2980 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d2980 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d2980 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d2980 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d2984 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6d2984 | 95 |
| expr_191 | ExprNode | None (ram, 0x6d29e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6d298c | 96 |
| expr_193 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d298c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x70, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d298c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d298c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x70, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d298c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x70, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d298c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x70, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d298c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x70, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d298c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x70, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d298c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x70, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d298c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x70, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d298c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x70, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d298c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x70, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d298c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x70, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d298c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x70, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d298c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x70, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d298c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d298c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d298c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d298c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d298c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d298c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d2990 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d2994 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6d299c | 119 |
| expr_239 | ExprNode | None (ram, 0x327c50, 8), (unique, 0x1000045c, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d299c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x81, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d299c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x81, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d299c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x81, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d299c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x81, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d299c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x81, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d299c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x81, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d299c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x81, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d299c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x81, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d299c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x81, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d299c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x81, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d299c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x81, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d299c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x81, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d299c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x81, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d299c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d299c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x81, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d299c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x81, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d299c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x81, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d299c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x81, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d299c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x81, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d299c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x81, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d299c | 140 |
| expr_281 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | load | 0x6d29a4 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6d29a4 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d29a4 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d29a4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d29a4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d29a4 | 146 |
| expr_293 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d29a8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_296 | StmtNode | store | 0x6d29ac | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d29ac | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d29ac | 150 |
| expr_301 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d29b4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_304 | StmtNode | store | 0x6d29b8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d29b8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d29b8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6d29bc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d29bc | 156 |
| expr_313 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d29bc | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d29c0 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_318 | StmtNode | store | 0x6d29c4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d29c4 | 160 |
| expr_321 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d29c4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6d29c8 | 162 |
| expr_325 | ExprNode | None (ram, 0x6d29e0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d29cc | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6d29cc | 164 |
| expr_329 | ExprNode | None (ram, 0x6d29e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d29d0 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d29d4 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_334 | StmtNode | call | 0x6d29dc | 167 |
| expr_335 | ExprNode | None (ram, 0x32be00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_336 | StmtNode | assignment | 0x6d29dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x398, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d29dc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x398, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d29dc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x398, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d29dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x398, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d29dc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x398, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d29dc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x398, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d29dc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x398, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d29dc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x398, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d29dc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x398, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d29dc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x398, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d29dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x398, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d29dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x398, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d29dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x398, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d29dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x398, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d29dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x398, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d29dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x398, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d29dc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x398, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d29dc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x398, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d29dc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x398, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d29dc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x398, 4) | — | — |
| stmt_376 | StmtNode | load | 0x6d29e0 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d29e0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6d29e0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6d29e0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x6d29e0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6d29e0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6d29e0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x6d29e0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6d29e0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6d29e0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6d29e0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6d29e0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6d29e0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6d29e0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x6d29e0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x6d29e0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6d29e0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6d29e0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6d29e0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6d29e0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6d29e0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x6d29e0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d29e8 | 210 |
| expr_421 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6d29e8 | 211 |
| expr_423 | ExprNode | None (ram, 0x6d2bfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d2a04 | 212 |
| expr_425 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d2a08 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d2a0c | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x60, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6d2a14 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d2a14 | 216 |
| expr_433 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d2a14 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x6d2a14 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6d2a14 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6d2a14 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6d2a14 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6d2a14 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6d2a14 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x6d2a14 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x6d2a14 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x6d2a14 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x6d2a14 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6d2a14 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6d2a14 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6d2a14 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6d2a14 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6d2a14 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x6d2a14 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x6d2a14 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x6d2a14 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d28ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x6d28ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x6d291c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d291c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d2920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6d2920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 6 | 0x6d2924 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6d2928 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6d2928 | if ((unique, 0x31500, 1)) goto (ram, 0x6d29e0, 1) |  | (ram, 0x6d29e0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6d292c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6d292c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 11 | 0x6d2930 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d2930 | if ((unique, 0x31600, 1)) goto (ram, 0x6d2948, 1) |  | (ram, 0x6d2948, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6d2934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6d2934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6d2938 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d2938 | if ((unique, 0x31600, 1)) goto (ram, 0x6d295c, 1) |  | (ram, 0x6d295c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6d293c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6d293c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d2940 | (unique, 0x1000044c, 8) = (unique, 0x10000444, 8) + (const, 0x20, 8) | (unique, 0x1000044c, 8) | (unique, 0x10000444, 8), (const, 0x20, 8) | exact |
| 20 | 0x6d2940 | (unique, 0x10000444, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000444, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x6d2940 | (unique, 0x23700, 8) = cast((unique, 0x1000044c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044c, 8) | inferred |
| 22 | 0x6d2944 | branch((ram, 0x6d2960, 1)) |  | (ram, 0x6d2960, 1) | inferred |
| 23 | 0x6d2948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6d2948 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 25 | 0x6d2948 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6d294c | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 27 | 0x6d294c | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d294c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 29 | 0x6d294c | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x4, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6d294c | (unique, 0x1000041c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041c, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 31 | 0x6d294c | (unique, 0x10000420, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000420, 4) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 32 | 0x6d2950 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x6d2950 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 34 | 0x6d2950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6d2954 | *((unique, 0x1000042c, 8)) = (unique, 0x1000041c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042c, 8), (unique, 0x1000041c, 4) | exact |
| 36 | 0x6d2954 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 37 | 0x6d2954 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d2954 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 39 | 0x6d2954 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x4, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6d2954 | *((unique, 0x1000043c, 8)) = (unique, 0x10000420, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043c, 8), (unique, 0x10000420, 4) | exact |
| 41 | 0x6d2958 | branch((ram, 0x6d29e0, 1)) |  | (ram, 0x6d29e0, 1) | inferred |
| 42 | 0x6d295c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6d2960 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x6d2964 | (ram, 0x3205f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3205f0, 8), (register, 0x40a0, 8) | inferred |
| 45 | 0x6d2964 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | inferred |
| 46 | 0x6d2964 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x50, 4) | inferred |
| 47 | 0x6d2964 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | inferred |
| 48 | 0x6d2964 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x50, 4) | inferred |
| 49 | 0x6d2964 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x50, 4) | inferred |
| 50 | 0x6d2964 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x50, 4) | inferred |
| 51 | 0x6d2964 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 52 | 0x6d2964 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | inferred |
| 53 | 0x6d2964 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | inferred |
| 54 | 0x6d2964 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x50, 4) | inferred |
| 55 | 0x6d2964 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x50, 4) | inferred |
| 56 | 0x6d2964 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | inferred |
| 57 | 0x6d2964 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | inferred |
| 58 | 0x6d2964 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 59 | 0x6d2964 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | inferred |
| 60 | 0x6d2964 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | inferred |
| 61 | 0x6d2964 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 62 | 0x6d2964 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 63 | 0x6d2964 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | inferred |
| 64 | 0x6d2964 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 65 | 0x6d2968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6d2968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 67 | 0x6d296c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 68 | 0x6d2970 | if ((register, 0x108, 1)) goto (ram, 0x6d29cc, 1) |  | (ram, 0x6d29cc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6d2974 | (unique, 0x10000454, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000454, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6d2974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 71 | 0x6d2974 | (register, 0x4000, 8) = cast((unique, 0x10000454, 8)) | (register, 0x4000, 8) | (unique, 0x10000454, 8) | inferred |
| 72 | 0x6d2978 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 73 | 0x6d2980 | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 74 | 0x6d2980 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6b, 4) | inferred |
| 75 | 0x6d2980 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x6b, 4) | inferred |
| 76 | 0x6d2980 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6b, 4) | inferred |
| 77 | 0x6d2980 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x6b, 4) | inferred |
| 78 | 0x6d2980 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x6d2980 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x6b, 4) | inferred |
| 80 | 0x6d2980 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6b, 4) | inferred |
| 81 | 0x6d2980 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6b, 4) | inferred |
| 82 | 0x6d2980 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6b, 4) | inferred |
| 83 | 0x6d2980 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x6b, 4) | inferred |
| 84 | 0x6d2980 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6b, 4) | inferred |
| 85 | 0x6d2980 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6b, 4) | inferred |
| 86 | 0x6d2980 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6b, 4) | inferred |
| 87 | 0x6d2980 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6b, 4) | inferred |
| 88 | 0x6d2980 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6b, 4) | inferred |
| 89 | 0x6d2980 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6b, 4) | inferred |
| 90 | 0x6d2980 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6b, 4) | inferred |
| 91 | 0x6d2980 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6b, 4) | inferred |
| 92 | 0x6d2980 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6b, 4) | inferred |
| 93 | 0x6d2980 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6b, 4) | inferred |
| 94 | 0x6d2984 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6d2984 | if ((unique, 0x31600, 1)) goto (ram, 0x6d29e0, 1) |  | (ram, 0x6d29e0, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6d298c | (ram, 0x3205f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3205f0, 8), (register, 0x40a0, 8) | inferred |
| 97 | 0x6d298c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x70, 4) | inferred |
| 98 | 0x6d298c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x70, 4) | inferred |
| 99 | 0x6d298c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x70, 4) | inferred |
| 100 | 0x6d298c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x70, 4) | inferred |
| 101 | 0x6d298c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x70, 4) | inferred |
| 102 | 0x6d298c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x70, 4) | inferred |
| 103 | 0x6d298c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x70, 4) | inferred |
| 104 | 0x6d298c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x70, 4) | inferred |
| 105 | 0x6d298c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x70, 4) | inferred |
| 106 | 0x6d298c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x70, 4) | inferred |
| 107 | 0x6d298c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x70, 4) | inferred |
| 108 | 0x6d298c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x70, 4) | inferred |
| 109 | 0x6d298c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x70, 4) | inferred |
| 110 | 0x6d298c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x70, 4) | inferred |
| 111 | 0x6d298c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x70, 4) | inferred |
| 112 | 0x6d298c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x70, 4) | inferred |
| 113 | 0x6d298c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x70, 4) | inferred |
| 114 | 0x6d298c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x70, 4) | inferred |
| 115 | 0x6d298c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x70, 4) | inferred |
| 116 | 0x6d298c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x70, 4) | inferred |
| 117 | 0x6d2990 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 118 | 0x6d2994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 119 | 0x6d299c | (ram, 0x327c50, 8)((unique, 0x1000045c, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x327c50, 8), (unique, 0x1000045c, 8), (unique, 0x23700, 8), ... | inferred |
| 120 | 0x6d299c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x81, 4) | inferred |
| 121 | 0x6d299c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x81, 4) | inferred |
| 122 | 0x6d299c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x81, 4) | inferred |
| 123 | 0x6d299c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x81, 4) | inferred |
| 124 | 0x6d299c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x81, 4) | inferred |
| 125 | 0x6d299c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x81, 4) | inferred |
| 126 | 0x6d299c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x81, 4) | inferred |
| 127 | 0x6d299c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x81, 4) | inferred |
| 128 | 0x6d299c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x81, 4) | inferred |
| 129 | 0x6d299c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x81, 4) | inferred |
| 130 | 0x6d299c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x81, 4) | inferred |
| 131 | 0x6d299c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x81, 4) | inferred |
| 132 | 0x6d299c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x81, 4) | inferred |
| 133 | 0x6d299c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | inferred |
| 134 | 0x6d299c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x81, 4) | inferred |
| 135 | 0x6d299c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x81, 4) | inferred |
| 136 | 0x6d299c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x81, 4) | inferred |
| 137 | 0x6d299c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x81, 4) | inferred |
| 138 | 0x6d299c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x81, 4) | inferred |
| 139 | 0x6d299c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x81, 4) | inferred |
| 140 | 0x6d299c | (unique, 0x1000045c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 141 | 0x6d29a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 142 | 0x6d29a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x6d29a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 144 | 0x6d29a4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6d29a4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 146 | 0x6d29a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6d29a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff20, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 148 | 0x6d29ac | *((unique, 0x1000019c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4) | exact |
| 149 | 0x6d29ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 150 | 0x6d29ac | (unique, 0x1000019c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6d29b4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 152 | 0x6d29b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 153 | 0x6d29b8 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 154 | 0x6d29b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6d29bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x6d29bc | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 157 | 0x6d29bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6d29c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff28, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 159 | 0x6d29c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x6d29c4 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 161 | 0x6d29c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6d29c8 | branch((ram, 0x6d29e0, 1)) |  | (ram, 0x6d29e0, 1) | inferred |
| 163 | 0x6d29cc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6d29cc | if ((unique, 0x31600, 1)) goto (ram, 0x6d29e0, 1) |  | (ram, 0x6d29e0, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x6d29d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 166 | 0x6d29d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 167 | 0x6d29dc | (ram, 0x32be00, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x32be00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 168 | 0x6d29dc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x398, 4) | inferred |
| 169 | 0x6d29dc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x398, 4) | inferred |
| 170 | 0x6d29dc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x398, 4) | inferred |
| 171 | 0x6d29dc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x398, 4) | inferred |
| 172 | 0x6d29dc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x398, 4) | inferred |
| 173 | 0x6d29dc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x398, 4) | inferred |
| 174 | 0x6d29dc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x398, 4) | inferred |
| 175 | 0x6d29dc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x398, 4) | inferred |
| 176 | 0x6d29dc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x398, 4) | inferred |
| 177 | 0x6d29dc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x398, 4) | inferred |
| 178 | 0x6d29dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x398, 4) | inferred |
| 179 | 0x6d29dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x398, 4) | inferred |
| 180 | 0x6d29dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x398, 4) | inferred |
| 181 | 0x6d29dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x398, 4) | inferred |
| 182 | 0x6d29dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x398, 4) | inferred |
| 183 | 0x6d29dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x398, 4) | inferred |
| 184 | 0x6d29dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x398, 4) | inferred |
| 185 | 0x6d29dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x398, 4) | inferred |
| 186 | 0x6d29dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x398, 4) | inferred |
| 187 | 0x6d29dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x398, 4) | inferred |
| 188 | 0x6d29e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6d29e0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 190 | 0x6d29e0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 191 | 0x6d29e0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 192 | 0x6d29e0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 193 | 0x6d29e0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 194 | 0x6d29e0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 195 | 0x6d29e0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 196 | 0x6d29e0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 197 | 0x6d29e0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 198 | 0x6d29e0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 199 | 0x6d29e0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 200 | 0x6d29e0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 201 | 0x6d29e0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 202 | 0x6d29e0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 203 | 0x6d29e0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 204 | 0x6d29e0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 205 | 0x6d29e0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 206 | 0x6d29e0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 207 | 0x6d29e0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 208 | 0x6d29e0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 209 | 0x6d29e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 210 | 0x6d29e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 211 | 0x6d29e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2bfc, 1) |  | (ram, 0x6d2bfc, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x6d2a04 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x6d2a08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 214 | 0x6d2a0c | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 215 | 0x6d2a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x6d2a14 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 217 | 0x6d2a14 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 218 | 0x6d2a14 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 219 | 0x6d2a14 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 220 | 0x6d2a14 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 221 | 0x6d2a14 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 222 | 0x6d2a14 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 223 | 0x6d2a14 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 224 | 0x6d2a14 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 225 | 0x6d2a14 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 226 | 0x6d2a14 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 227 | 0x6d2a14 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 228 | 0x6d2a14 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 229 | 0x6d2a14 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 230 | 0x6d2a14 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 231 | 0x6d2a14 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 232 | 0x6d2a14 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 233 | 0x6d2a14 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 234 | 0x6d2a14 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 235 | 0x6d2a14 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 236 | 0x6d2a14 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 237 | 0x6d2a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 238 | 0x6d2a18 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 239 | 0x6d2a18 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x6d2a18 | (unique, 0x10000204, 8) = ptrsub((register, 0x40b8, 8), (const, 0x60, 8)) | (unique, 0x10000204, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 241 | 0x6d2a18 | (unique, 0x10000214, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6d2a18 | (unique, 0x1000021c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x60, 8)) | (unique, 0x1000021c, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 243 | 0x6d2a18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000204, 8), (const, 0x30, 8) | inferred |
| 244 | 0x6d2a18 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x30, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000021c, 8), (const, 0x30, 8) | inferred |
| 245 | 0x6d2a18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000384, 8), (const, 0x4, 8) | inferred |
| 246 | 0x6d2a1c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x6d2a1c | (unique, 0x1000022c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x60, 8)) | (unique, 0x1000022c, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 248 | 0x6d2a1c | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x30, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000022c, 8), (const, 0x30, 8) | inferred |
| 249 | 0x6d2a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 250 | 0x6d2a20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 251 | 0x6d2a24 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 252 | 0x6d2a24 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 253 | 0x6d2a30 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 254 | 0x6d2a30 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 255 | 0x6d2a30 | (unique, 0x1000024c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x60, 8)) | (unique, 0x1000024c, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | inferred |
| 256 | 0x6d2a30 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6d2a30 | (unique, 0x10000264, 8) = ptrsub((register, 0x40b0, 8), (const, 0x60, 8)) | (unique, 0x10000264, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | inferred |
| 258 | 0x6d2a30 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024c, 8), (const, 0x30, 8) | inferred |
| 259 | 0x6d2a30 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x30, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000264, 8), (const, 0x30, 8) | inferred |
| 260 | 0x6d2a30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ac, 8), (const, 0x4, 8) | inferred |
| 261 | 0x6d2a34 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x6d2a34 | (unique, 0x10000274, 8) = ptrsub((register, 0x40b0, 8), (const, 0x60, 8)) | (unique, 0x10000274, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | inferred |
| 263 | 0x6d2a34 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x30, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000274, 8), (const, 0x30, 8) | inferred |
| 264 | 0x6d2a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8), (const, 0x8, 8) | inferred |
| 265 | 0x6d2a38 | (ram, 0x327c50, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c50, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 266 | 0x6d2a38 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x126, 4) | inferred |
| 267 | 0x6d2a38 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x126, 4) | inferred |
| 268 | 0x6d2a38 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x126, 4) | inferred |
| 269 | 0x6d2a38 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x126, 4) | inferred |
| 270 | 0x6d2a38 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x126, 4) | inferred |
| 271 | 0x6d2a38 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x126, 4) | inferred |
| 272 | 0x6d2a38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x126, 4) | inferred |
| 273 | 0x6d2a38 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x126, 4) | inferred |
| 274 | 0x6d2a38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x126, 4) | inferred |
| 275 | 0x6d2a38 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x126, 4) | inferred |
| 276 | 0x6d2a38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x126, 4) | inferred |
| 277 | 0x6d2a38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x126, 4) | inferred |
| 278 | 0x6d2a38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x126, 4) | inferred |
| 279 | 0x6d2a38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x126, 4) | inferred |
| 280 | 0x6d2a38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x126, 4) | inferred |
| 281 | 0x6d2a38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x126, 4) | inferred |
| 282 | 0x6d2a38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | inferred |
| 283 | 0x6d2a38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x126, 4) | inferred |
| 284 | 0x6d2a38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x126, 4) | inferred |
| 285 | 0x6d2a38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x126, 4) | inferred |
| 286 | 0x6d2a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 287 | 0x6d2a48 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 288 | 0x6d2a4c | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 289 | 0x6d2a50 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 290 | 0x6d2a54 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 291 | 0x6d2a58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 292 | 0x6d2a5c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 293 | 0x6d2a68 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x6d2a68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x165, 4) | inferred |
| 295 | 0x6d2a68 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x165, 4) | inferred |
| 296 | 0x6d2a68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x165, 4) | inferred |
| 297 | 0x6d2a68 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x165, 4) | inferred |
| 298 | 0x6d2a68 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x165, 4) | inferred |
| 299 | 0x6d2a68 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x165, 4) | inferred |
| 300 | 0x6d2a68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x165, 4) | inferred |
| 301 | 0x6d2a68 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x165, 4) | inferred |
| 302 | 0x6d2a68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x165, 4) | inferred |
| 303 | 0x6d2a68 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x165, 4) | inferred |
| 304 | 0x6d2a68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x165, 4) | inferred |
| 305 | 0x6d2a68 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x165, 4) | inferred |
| 306 | 0x6d2a68 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x165, 4) | inferred |
| 307 | 0x6d2a68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x165, 4) | inferred |
| 308 | 0x6d2a68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x165, 4) | inferred |
| 309 | 0x6d2a68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x165, 4) | inferred |
| 310 | 0x6d2a68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x165, 4) | inferred |
| 311 | 0x6d2a68 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x165, 4) | inferred |
| 312 | 0x6d2a68 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x165, 4) | inferred |
| 313 | 0x6d2a68 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x165, 4) | inferred |
| 314 | 0x6d2a70 | (unique, 0x2b00, 1) = float_less((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x6d2a70 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2bec, 1) |  | (ram, 0x6d2bec, 1), (unique, 0x2b00, 1) | inferred |
| 316 | 0x6d2a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 317 | 0x6d2a78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 318 | 0x6d2a7c | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x6d2a7c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x184, 4) | inferred |
| 320 | 0x6d2a7c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x184, 4) | inferred |
| 321 | 0x6d2a7c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x184, 4) | inferred |
| 322 | 0x6d2a7c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x184, 4) | inferred |
| 323 | 0x6d2a7c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x184, 4) | inferred |
| 324 | 0x6d2a7c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x184, 4) | inferred |
| 325 | 0x6d2a7c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x184, 4) | inferred |
| 326 | 0x6d2a7c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x184, 4) | inferred |
| 327 | 0x6d2a7c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x184, 4) | inferred |
| 328 | 0x6d2a7c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x184, 4) | inferred |
| 329 | 0x6d2a7c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x184, 4) | inferred |
| 330 | 0x6d2a7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x184, 4) | inferred |
| 331 | 0x6d2a7c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x184, 4) | inferred |
| 332 | 0x6d2a7c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x184, 4) | inferred |
| 333 | 0x6d2a7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x184, 4) | inferred |
| 334 | 0x6d2a7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x184, 4) | inferred |
| 335 | 0x6d2a7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x184, 4) | inferred |
| 336 | 0x6d2a7c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x184, 4) | inferred |
| 337 | 0x6d2a7c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x184, 4) | inferred |
| 338 | 0x6d2a7c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x184, 4) | inferred |
| 339 | 0x6d2a80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 340 | 0x6d2a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 341 | 0x6d2a80 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6d2a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 343 | 0x6d2a88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 344 | 0x6d2a90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x6d2a90 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 346 | 0x6d2a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | inferred |
| 347 | 0x6d2a94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 348 | 0x6d2a9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x6d2a9c | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 350 | 0x6d2a9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 351 | 0x6d2aa0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 352 | 0x6d2aa8 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 353 | 0x6d2aa8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1b4, 4) | inferred |
| 354 | 0x6d2aa8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4) | inferred |
| 355 | 0x6d2aa8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4) | inferred |
| 356 | 0x6d2aa8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4) | inferred |
| 357 | 0x6d2aa8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4) | inferred |
| 358 | 0x6d2aa8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b4, 4) | inferred |
| 359 | 0x6d2aa8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b4, 4) | inferred |
| 360 | 0x6d2aa8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1b4, 4) | inferred |
| 361 | 0x6d2aa8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4) | inferred |
| 362 | 0x6d2aa8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b4, 4) | inferred |
| 363 | 0x6d2aa8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b4, 4) | inferred |
| 364 | 0x6d2aa8 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x1b4, 4) | inferred |
| 365 | 0x6d2aa8 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0x1b4, 4) | inferred |
| 366 | 0x6d2aa8 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x1b4, 4) | inferred |
| 367 | 0x6d2aa8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | inferred |
| 368 | 0x6d2aa8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4) | inferred |
| 369 | 0x6d2aa8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | inferred |
| 370 | 0x6d2aa8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4) | inferred |
| 371 | 0x6d2aa8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4) | inferred |
| 372 | 0x6d2aa8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4) | inferred |
| 373 | 0x6d2ab0 | (unique, 0x2b00, 1) = float_less((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x6d2ab0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2bec, 1) |  | (ram, 0x6d2bec, 1), (unique, 0x2b00, 1) | inferred |
| 375 | 0x6d2ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 376 | 0x6d2ab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 377 | 0x6d2abc | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x6d2abc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4) | inferred |
| 379 | 0x6d2abc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4) | inferred |
| 380 | 0x6d2abc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4) | inferred |
| 381 | 0x6d2abc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1d3, 4) | inferred |
| 382 | 0x6d2abc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4) | inferred |
| 383 | 0x6d2abc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4) | inferred |
| 384 | 0x6d2abc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4) | inferred |
| 385 | 0x6d2abc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4) | inferred |
| 386 | 0x6d2abc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4) | inferred |
| 387 | 0x6d2abc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4) | inferred |
| 388 | 0x6d2abc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4) | inferred |
| 389 | 0x6d2abc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1d3, 4) | inferred |
| 390 | 0x6d2abc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4) | inferred |
| 391 | 0x6d2abc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4) | inferred |
| 392 | 0x6d2abc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d3, 4) | inferred |
| 393 | 0x6d2abc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d3, 4) | inferred |
| 394 | 0x6d2abc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4) | inferred |
| 395 | 0x6d2abc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4) | inferred |
| 396 | 0x6d2abc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4) | inferred |
| 397 | 0x6d2abc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4) | inferred |
| 398 | 0x6d2ad0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 399 | 0x6d2ad0 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 400 | 0x6d2ad4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 401 | 0x6d2ad4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x6d2adc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 403 | 0x6d2ae0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f7f3b64, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f7f3b64, 4) | inferred |
| 404 | 0x6d2ae4 | if ((register, 0x100, 1)) goto (ram, 0x6d2bec, 1) |  | (ram, 0x6d2bec, 1), (register, 0x100, 1) | inferred |
| 405 | 0x6d2ae8 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 406 | 0x6d2ae8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x20a, 4) | inferred |
| 407 | 0x6d2ae8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x20a, 4) | inferred |
| 408 | 0x6d2ae8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x20a, 4) | inferred |
| 409 | 0x6d2ae8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x20a, 4) | inferred |
| 410 | 0x6d2ae8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x20a, 4) | inferred |
| 411 | 0x6d2ae8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x20a, 4) | inferred |
| 412 | 0x6d2ae8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x20a, 4) | inferred |
| 413 | 0x6d2ae8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x20a, 4) | inferred |
| 414 | 0x6d2ae8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x20a, 4) | inferred |
| 415 | 0x6d2ae8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x20a, 4) | inferred |
| 416 | 0x6d2ae8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20a, 4) | inferred |
| 417 | 0x6d2ae8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x20a, 4) | inferred |
| 418 | 0x6d2ae8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x20a, 4) | inferred |
| 419 | 0x6d2ae8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20a, 4) | inferred |
| 420 | 0x6d2ae8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20a, 4) | inferred |
| 421 | 0x6d2ae8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20a, 4) | inferred |
| 422 | 0x6d2ae8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20a, 4) | inferred |
| 423 | 0x6d2ae8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x20a, 4) | inferred |
| 424 | 0x6d2ae8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x20a, 4) | inferred |
| 425 | 0x6d2ae8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x20a, 4) | inferred |
| 426 | 0x6d2af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x6d2af0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 428 | 0x6d2af8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee0, 4) | inferred |
| 429 | 0x6d2afc | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x6d2b00 | (register, 0x5000, 4) = (ram, 0x31b690, 8)((register, 0x40b0, 8)) | (register, 0x5000, 4) | (ram, 0x31b690, 8), (register, 0x40b0, 8) | inferred |
| 431 | 0x6d2b00 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x223, 4) | inferred |
| 432 | 0x6d2b00 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x223, 4) | inferred |
| 433 | 0x6d2b00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x223, 4) | inferred |
| 434 | 0x6d2b00 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x223, 4) | inferred |
| 435 | 0x6d2b00 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x223, 4) | inferred |
| 436 | 0x6d2b00 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x223, 4) | inferred |
| 437 | 0x6d2b00 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x223, 4) | inferred |
| 438 | 0x6d2b00 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x223, 4) | inferred |
| 439 | 0x6d2b00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x223, 4) | inferred |
| 440 | 0x6d2b00 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x223, 4) | inferred |
| 441 | 0x6d2b00 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x223, 4) | inferred |
| 442 | 0x6d2b00 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x223, 4) | inferred |
| 443 | 0x6d2b00 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x223, 4) | inferred |
| 444 | 0x6d2b00 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x223, 4) | inferred |
| 445 | 0x6d2b00 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x223, 4) | inferred |
| 446 | 0x6d2b00 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x223, 4) | inferred |
| 447 | 0x6d2b00 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x223, 4) | inferred |
| 448 | 0x6d2b00 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x223, 4) | inferred |
| 449 | 0x6d2b00 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x223, 4) | inferred |
| 450 | 0x6d2b00 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x223, 4) | inferred |
| 451 | 0x6d2b18 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 452 | 0x6d2b1c | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 453 | 0x6d2b1c | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 454 | 0x6d2b20 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 455 | 0x6d2b24 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 456 | 0x6d2b28 | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 457 | 0x6d2b28 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 458 | 0x6d2b2c | (unique, 0x199c00, 4) = float_mult((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x199c00, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 459 | 0x6d2b2c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x6d2b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x6d2b38 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 462 | 0x6d2b3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6d2b3c | if ((unique, 0x31600, 1)) goto (ram, 0x6d2b48, 1) |  | (ram, 0x6d2b48, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x6d2b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 465 | 0x6d2b44 | branch((ram, 0x6d2b4c, 1)) |  | (ram, 0x6d2b4c, 1) | inferred |
| 466 | 0x6d2b48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x6d2b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 468 | 0x6d2b4c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x6d2b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 470 | 0x6d2b50 | (ram, 0x31dbf0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31dbf0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 471 | 0x6d2b50 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x286, 4) | inferred |
| 472 | 0x6d2b50 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x286, 4) | inferred |
| 473 | 0x6d2b50 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x286, 4) | inferred |
| 474 | 0x6d2b50 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x286, 4) | inferred |
| 475 | 0x6d2b50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x286, 4) | inferred |
| 476 | 0x6d2b50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x286, 4) | inferred |
| 477 | 0x6d2b50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x286, 4) | inferred |
| 478 | 0x6d2b50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x286, 4) | inferred |
| 479 | 0x6d2b50 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x50e0, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x50e0, 4), (const, 0x286, 4) | inferred |
| 480 | 0x6d2b50 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5040, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5040, 4), (const, 0x286, 4) | inferred |
| 481 | 0x6d2b50 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5020, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5020, 4), (const, 0x286, 4) | inferred |
| 482 | 0x6d2b50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x286, 4) | inferred |
| 483 | 0x6d2b50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x286, 4) | inferred |
| 484 | 0x6d2b50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x286, 4) | inferred |
| 485 | 0x6d2b50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x286, 4) | inferred |
| 486 | 0x6d2b50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x286, 4) | inferred |
| 487 | 0x6d2b50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x286, 4) | inferred |
| 488 | 0x6d2b50 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x286, 4) | inferred |
| 489 | 0x6d2b50 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x286, 4) | inferred |
| 490 | 0x6d2b50 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x286, 4) | inferred |
| 491 | 0x6d2b5c | (register, 0x5100, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 492 | 0x6d2b60 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 493 | 0x6d2b64 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 494 | 0x6d2b64 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 495 | 0x6d2b68 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 496 | 0x6d2b68 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 497 | 0x6d2b6c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 498 | 0x6d2b6c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 499 | 0x6d2b74 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6d28ec\n0x6d2928"]
    BB1["Block 1\n0x6d292c\n0x6d2930"]
    BB2["Block 2\n0x6d2948\n0x6d2958"]
    BB3["Block 3\n0x6d2934\n0x6d2938"]
    BB4["Block 4\n0x6d295c\n0x6d295c"]
    BB5["Block 5\n0x6d293c\n0x6d2944"]
    BB6["Block 6\n0x6d2960\n0x6d2970"]
    BB7["Block 7\n0x6d29cc\n0x6d29cc"]
    BB8["Block 8\n0x6d29d0\n0x6d29dc"]
    BB9["Block 9\n0x6d2974\n0x6d2984"]
    BB10["Block 10\n0x6d2988\n0x6d29c8"]
    BB11["Block 11\n0x6d29e0\n0x6d29e8"]
    BB12["Block 12\n0x6d29ec\n0x6d2a10"]
    BB13["Block 13\n0x6d2a14\n0x6d2a70"]
    BB14["Block 14\n0x6d2a74\n0x6d2ab0"]
    BB15["Block 15\n0x6d2ab4\n0x6d2ae4"]
    BB16["Block 16\n0x6d2ae8\n0x6d2b3c"]
    BB17["Block 17\n0x6d2b48\n0x6d2b48"]
    BB18["Block 18\n0x6d2b40\n0x6d2b44"]
    BB19["Block 19\n0x6d2b4c\n0x6d2b74"]
    BB20["Block 20\n0x6d2b78\n0x6d2b98"]
    BB21["Block 21\n0x6d2b9c\n0x6d2bd4"]
    BB22["Block 22\n0x6d2be0\n0x6d2be0"]
    BB23["Block 23\n0x6d2bd8\n0x6d2bdc"]
    BB24["Block 24\n0x6d2be4\n0x6d2be8"]
    BB25["Block 25\n0x6d2bec\n0x6d2bf8"]
    BB26["Block 26\n0x6d2bfc\n0x6d2c24"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d28ec | 0x6d2928 | 0 | 2 |
| 1 | 0x6d292c | 0x6d2930 | 1 | 2 |
| 2 | 0x6d2948 | 0x6d2958 | 1 | 1 |
| 3 | 0x6d2934 | 0x6d2938 | 1 | 2 |
| 4 | 0x6d295c | 0x6d295c | 1 | 1 |
| 5 | 0x6d293c | 0x6d2944 | 1 | 1 |
| 6 | 0x6d2960 | 0x6d2970 | 2 | 2 |
| 7 | 0x6d29cc | 0x6d29cc | 1 | 2 |
| 8 | 0x6d29d0 | 0x6d29dc | 1 | 1 |
| 9 | 0x6d2974 | 0x6d2984 | 1 | 2 |
| 10 | 0x6d2988 | 0x6d29c8 | 1 | 1 |
| 11 | 0x6d29e0 | 0x6d29e8 | 6 | 2 |
| 12 | 0x6d29ec | 0x6d2a10 | 1 | 1 |
| 13 | 0x6d2a14 | 0x6d2a70 | 2 | 2 |
| 14 | 0x6d2a74 | 0x6d2ab0 | 1 | 2 |
| 15 | 0x6d2ab4 | 0x6d2ae4 | 1 | 2 |
| 16 | 0x6d2ae8 | 0x6d2b3c | 1 | 2 |
| 17 | 0x6d2b48 | 0x6d2b48 | 1 | 1 |
| 18 | 0x6d2b40 | 0x6d2b44 | 1 | 1 |
| 19 | 0x6d2b4c | 0x6d2b74 | 2 | 2 |
| 20 | 0x6d2b78 | 0x6d2b98 | 1 | 1 |
| 21 | 0x6d2b9c | 0x6d2bd4 | 2 | 2 |
| 22 | 0x6d2be0 | 0x6d2be0 | 1 | 1 |
| 23 | 0x6d2bd8 | 0x6d2bdc | 1 | 1 |
| 24 | 0x6d2be4 | 0x6d2be8 | 2 | 1 |
| 25 | 0x6d2bec | 0x6d2bf8 | 4 | 2 |
| 26 | 0x6d2bfc | 0x6d2c24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6d28ec\n0x6d292b"]
    BB1["Block 1\n0x6d292c\n0x6d2933"]
    BB2["Block 2\n0x6d2934\n0x6d293b"]
    BB3["Block 3\n0x6d293c\n0x6d2947"]
    BB4["Block 4\n0x6d2948\n0x6d295b"]
    BB5["Block 5\n0x6d295c\n0x6d295f"]
    BB6["Block 6\n0x6d2960\n0x6d2973"]
    BB7["Block 7\n0x6d2974\n0x6d2987"]
    BB8["Block 8\n0x6d2988\n0x6d29cb"]
    BB9["Block 9\n0x6d29cc\n0x6d29cf"]
    BB10["Block 10\n0x6d29d0\n0x6d29df"]
    BB11["Block 11\n0x6d29e0\n0x6d29eb"]
    BB12["Block 12\n0x6d29ec\n0x6d2a13"]
    BB13["Block 13\n0x6d2a14\n0x6d2a73"]
    BB14["Block 14\n0x6d2a74\n0x6d2ab3"]
    BB15["Block 15\n0x6d2ab4\n0x6d2ae7"]
    BB16["Block 16\n0x6d2ae8\n0x6d2b3f"]
    BB17["Block 17\n0x6d2b40\n0x6d2b47"]
    BB18["Block 18\n0x6d2b48\n0x6d2b4b"]
    BB19["Block 19\n0x6d2b4c\n0x6d2b77"]
    BB20["Block 20\n0x6d2b78\n0x6d2b9b"]
    BB21["Block 21\n0x6d2b9c\n0x6d2bd7"]
    BB22["Block 22\n0x6d2bd8\n0x6d2bdf"]
    BB23["Block 23\n0x6d2be0\n0x6d2be3"]
    BB24["Block 24\n0x6d2be4\n0x6d2beb"]
    BB25["Block 25\n0x6d2bec\n0x6d2bfb"]
    BB26["Block 26\n0x6d2bfc\n0x6d2c27"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB13
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d28ec | 0x6d292b | 16 |
| 1 | 0x6d292c | 0x6d2933 | 2 |
| 2 | 0x6d2934 | 0x6d293b | 2 |
| 3 | 0x6d293c | 0x6d2947 | 3 |
| 4 | 0x6d2948 | 0x6d295b | 5 |
| 5 | 0x6d295c | 0x6d295f | 1 |
| 6 | 0x6d2960 | 0x6d2973 | 5 |
| 7 | 0x6d2974 | 0x6d2987 | 5 |
| 8 | 0x6d2988 | 0x6d29cb | 17 |
| 9 | 0x6d29cc | 0x6d29cf | 1 |
| 10 | 0x6d29d0 | 0x6d29df | 4 |
| 11 | 0x6d29e0 | 0x6d29eb | 3 |
| 12 | 0x6d29ec | 0x6d2a13 | 10 |
| 13 | 0x6d2a14 | 0x6d2a73 | 24 |
| 14 | 0x6d2a74 | 0x6d2ab3 | 16 |
| 15 | 0x6d2ab4 | 0x6d2ae7 | 13 |
| 16 | 0x6d2ae8 | 0x6d2b3f | 22 |
| 17 | 0x6d2b40 | 0x6d2b47 | 2 |
| 18 | 0x6d2b48 | 0x6d2b4b | 1 |
| 19 | 0x6d2b4c | 0x6d2b77 | 11 |
| 20 | 0x6d2b78 | 0x6d2b9b | 9 |
| 21 | 0x6d2b9c | 0x6d2bd7 | 15 |
| 22 | 0x6d2bd8 | 0x6d2bdf | 2 |
| 23 | 0x6d2be0 | 0x6d2be3 | 1 |
| 24 | 0x6d2be4 | 0x6d2beb | 2 |
| 25 | 0x6d2bec | 0x6d2bfb | 4 |
| 26 | 0x6d2bfc | 0x6d2c27 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 13 | 25 |
| 11 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000042c, 8) |
| global_write | addr: (unique, 0x1000043c, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x327c50, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32be00, 8) |
| call_arg | callee: (ram, 0x327c50, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x31b690, 8) |
| call_arg | callee: (ram, 0x31dbf0, 8) |
| call_arg | callee: (ram, 0x32cdc0, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31a290, 8) |
| call_arg | callee: (ram, 0x321ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MoveBonesToTarget["MoveBonesToTarget"]
    Update_caller["Update"]
    Update_caller --> MoveBonesToTarget
    TestMatrix_callee["TestMatrix"]
    MoveBonesToTarget -->|"call"| TestMatrix_callee
    GetBonePosition_callee["GetBonePosition"]
    MoveBonesToTarget -->|"call"| GetBonePosition_callee
    TestMatrix_callee["TestMatrix"]
    MoveBonesToTarget -->|"call"| TestMatrix_callee
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    MoveBonesToTarget -->|"call"| RwV3dTransformVector_callee
    RwV3dTransformPoint_callee["RwV3dTransformPoint"]
    MoveBonesToTarget -->|"call"| RwV3dTransformPoint_callee
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    MoveBonesToTarget -->|"call"| RwV3dTransformVector_callee
    RwV3dLength_callee["RwV3dLength"]
    MoveBonesToTarget -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    MoveBonesToTarget -->|"call"| RwV3dNormalize_callee
    RwV3dLength_callee["RwV3dLength"]
    MoveBonesToTarget -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    MoveBonesToTarget -->|"call"| RwV3dNormalize_callee
    acosf_callee["acosf"]
    MoveBonesToTarget -->|"call"| acosf_callee
    GetSpeed_callee["GetSpeed"]
    MoveBonesToTarget -->|"call"| GetSpeed_callee
    RtQuatConvertFromMatrix_callee["RtQuatConvertFromMatrix"]
    MoveBonesToTarget -->|"call"| RtQuatConvertFromMatrix_callee
    RtQuatTransformVectors_callee["RtQuatTransformVectors"]
    MoveBonesToTarget -->|"call"| RtQuatTransformVectors_callee
    RtQuatRotate_callee["RtQuatRotate"]
    MoveBonesToTarget -->|"call"| RtQuatRotate_callee
    Limit_callee["Limit"]
    MoveBonesToTarget -->|"call"| Limit_callee
    CalcWldMat_callee["CalcWldMat"]
    MoveBonesToTarget -->|"call"| CalcWldMat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `IKChain_c` | `0x6d284c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x3205f0` | `0x6d2964` | No | Yes | TestMatrix |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6d2980` | No | Yes | GetBonePosition |
| `TestMatrix` | `—` | `0x3205f0` | `0x6d298c` | No | Yes | TestMatrix |
| `RwV3dTransformVector` | `—` | `0x327c50` | `0x6d299c` | No | Yes | RwV3dTransformVector |
| `RwV3dTransformPoint` | `—` | `0x32be00` | `0x6d29dc` | No | Yes | RwV3dTransformPoint |
| `RwV3dTransformVector` | `—` | `0x327c50` | `0x6d2a38` | No | Yes | RwV3dTransformVector |
| `RwV3dLength` | `—` | `0x32ce20` | `0x6d2a68` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x6d2a7c` | No | Yes | RwV3dNormalize |
| `RwV3dLength` | `—` | `0x32ce20` | `0x6d2aa8` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x6d2abc` | No | Yes | RwV3dNormalize |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x6d2ae8` | No | Yes | acosf |
| `GetSpeed` | `BoneNode_c` | `0x31b690` | `0x6d2b00` | No | Yes | GetSpeed |
| `RtQuatConvertFromMatrix` | `—` | `0x31dbf0` | `0x6d2b50` | No | Yes | RtQuatConvertFromMatrix |
| `RtQuatTransformVectors` | `—` | `0x32cdc0` | `0x6d2bac` | No | Yes | RtQuatTransformVectors |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6d2bc0` | No | Yes | RtQuatRotate |
| `Limit` | `BoneNode_c` | `0x31a290` | `0x6d2bcc` | No | Yes | Limit |
| `CalcWldMat` | `BoneNode_c` | `0x321ba0` | `0x6d2be8` | No | Yes | CalcWldMat |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e678` | — | — | INDIRECTION | No | Yes |
| `0x8e9270` | — | — | DATA | No | Yes |
| `0x6d28a8` | IKChain_c::Update | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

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

