# Function: `TestForClimb`

> **Qualified Name:** `CTaskSimpleClimb::TestForClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745c20` |
| **Signature** | `CEntity * TestForClimb(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x745c20` .. `0x745d97` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3046
DWARF DIE: ffb114
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745c20
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CEntity * TestForClimb(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanToGrab @ 0x749244 | CTaskSimpleClimb
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3046
   DWARF DIE: ffb114
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CTaskSimpleClimb::TestForClimb
                    (CPed *pPed,CVector *vecTargetPos,float *fGrabHeading,uint8 *nSurfaceType,
                    bool bLaunch)

{
  CEntity *this;
  CMatrix *pCVar1;
  CEntity *pCVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  RwReal RVar6;
  float fVar7;
  CVector CVar8;
  RwV3d local_80;
  CVector CStack_70;
  uint8 auStack_58 [4];
  float fStack_54;
  
                    /* Unresolved local var: CEntity * pGrabEnt@[???] */
  this = ScanToGrab(pPed,vecTargetPos,fGrabHeading,nSurfaceType,bLaunch,false,false,(CVector *)0x0);
  if (this != (CEntity *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fTempHoldHeading@[???]
                       Unresolved local var: CVector vecTempHoldPos@[???]
                       Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???] */
    RVar6 = (vecTargetPos->super_RwV3d).z;
    uVar3._0_4_ = (vecTargetPos->super_RwV3d).x;
    uVar3._4_4_ = (vecTargetPos->super_RwV3d).y;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    fVar7 = *fGrabHeading;
    local_80._0_8_ = uVar3;
    local_80.z = RVar6;
    if ((byte)(((byte)this->m_info & 7) - 2) < 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar1 = (this->super_CPlaceable).m_pMat;
      if (pCVar1 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        pCVar1 = (this->super_CPlaceable).m_pMat;
      }
      CVar8 = operator*(pCVar1,(CVector *)&local_80);
      RVar6 = CVar8.super_RwV3d.z;
      uVar3._4_4_ = CVar8.super_RwV3d.y;
      uVar3._0_4_ = CVar8.super_RwV3d.x;
      local_80._0_8_ = CVar8.super_RwV3d._0_8_;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar1 = (this->super_CPlaceable).m_pMat;
      local_80.z = RVar6;
      if (pCVar1 == (CMatrix *)0x0) {
        fVar4 = (this->super_CPlaceable).m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar4 = atan2f(-pCVar1->xy,pCVar1->yy);
      }
      fVar7 = fVar7 + fVar4;
    }
    else {
    }
                    /* Begin: inline float Sin(float f) */
    fVar5 = sinf(fVar7);
    fVar4 = ms_fAtEdgeOffsetHorz;
    local_80.x = (RwReal)uVar3 - ms_fAtEdgeOffsetHorz * fVar5;
                    /* Begin: inline float Cos(float f) */
    fVar7 = cosf(fVar7);
    local_80.y = uVar3._4_4_ + fVar4 * fVar7;
    local_80.z = ms_fAtEdgeOffsetVert + RVar6;
    pCVar2 = ScanToGrab(pPed,&CStack_70,&fStack_54,auStack_58,false,true,false,(CVector *)&local_80)
    ;
    if (pCVar2 != (CEntity *)0x0) {
      this = (CEntity *)0x0;
      *fGrabHeading = -9999.9;
    }
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x745c20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x745c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x745c5c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x745c5c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x745c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x745c64` | **CBRANCH** | `` | `(ram, 0x745d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x745c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x745c68` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x745c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x745c70` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x745c70` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x745c70` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x745c70` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x745c70` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 15 | `0x745c70` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 16 | `0x745c70` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 17 | `0x745c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x745c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x745c7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 20 | `0x745c80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e3, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x745c80` | **CAST** | `(unique, 0x100001e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x745c84` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 23 | `0x745c8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001e4, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 24 | `0x745c8c` | **CAST** | `(unique, 0x100001e4, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 25 | `0x745c90` | **CBRANCH** | `` | `(ram, 0x745ce8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x745c90` | **COPY** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x745c90` | **COPY** | `(unique, 0x100001db, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 28 | `0x745c94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x745c94` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x745c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x745c98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x745c98` | **CBRANCH** | `` | `(ram, 0x745cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x745c98` | **COPY** | `(unique, 0x100001af, 8)` | `(unique, 0x100001d3, 8)` | Direct copy/assignment of a value |
| 34 | `0x745ca0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100001e5, 8)` | Direct function call |
| 35 | `0x745ca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100001d3, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x745ca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001db, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x745ca0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x745ca0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x745ca0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x745ca4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x745ca4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x745ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x745ca8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x745ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x745cac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x745cac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x745cac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x745cac` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x745cac` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x745cb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x745cb0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x745cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x745cb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x745cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100001af, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x745cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001db, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x745cb4` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x745cb4` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x745cb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001ed, 8)` | Direct function call |
| 59 | `0x745cb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x745cb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x745cb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x745cb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x745cb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x745cb8` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x745cb8` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x745cb8` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 67 | `0x745cc8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x745cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x745cd0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x745cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x745cd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x745cd4` | **CBRANCH** | `` | `(ram, 0x745cf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x745cd4` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 74 | `0x745cd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 75 | `0x745cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x745cd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x745cd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x745cdc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 79 | `0x745ce0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 80 | `0x745ce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x745ce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001df, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x745ce0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x745ce0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x745ce4` | **BRANCH** | `` | `(ram, 0x745cf8, 1)` | Unconditional jump to target address |
| 85 | `0x745ce4` | **COPY** | `(unique, 0x100001bf, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 86 | `0x745cf0` | **BRANCH** | `` | `(ram, 0x745cfc, 1)` | Unconditional jump to target address |
| 87 | `0x745cf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x745cf4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x745cf4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x745cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x745cf8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 92 | `0x745cf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x745cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x745cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x745cf8` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x745cf8` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x745cf8` | **COPY** | `(unique, 0x1000019f, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 98 | `0x745cf8` | **COPY** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 99 | `0x745cfc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x745cfc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x4044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x745cfc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x745cfc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x745cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000019f, 8), (unique, 0x100001d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x745cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x745cfc` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x745cfc` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x745d00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 108 | `0x745d00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x745d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x745d00` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x745d00` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x745d00` | **COPY** | `(unique, 0x10000193, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 113 | `0x745d10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x745d10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 115 | `0x745d14` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x745d14` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 117 | `0x745d14` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 118 | `0x745d1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 119 | `0x745d1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x745d1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x745d1c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x745d1c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x745d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000193, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x745d28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x745d2c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x745d2c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 127 | `0x745d2c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x745d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x745d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x745d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x745d44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 132 | `0x745d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 133 | `0x745d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x745d5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x745d5c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x745d5c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x745d5c` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 138 | `0x745d60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x745d60` | **CBRANCH** | `` | `(ram, 0x745d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x745d68` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x745d70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc61c3f9a, 4)` | Store value to memory address |
| 142 | `0x745d70` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x745d70` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x745d74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 145 | `0x745d74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x745d74` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x745d74` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x745d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x745d94` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 150 | `0x745d94` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (unique, 0x10000193, 4) | ? | — | 179 | 1324 | 1145 |
| fVar4 | (register, 0x5000, 4) | ? | — | 148 | 1060 | 912 |
| fVar4 | (register, 0x5000, 4) | ? | — | 146 | 1060 | 914 |
| fVar4 | (register, 0x5000, 4) | ? | — | 289 | 1060 | 771 |
| uVar3 | (register, 0x4040, 8) | ? | — | 1319 | 1336 | 17 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 52 | 1337 | 1285 |
| RVar6 | (register, 0x5040, 4) | ? | — | 330 | 1338 | 1008 |
| RVar6 | (register, 0x5140, 4) | ? | — | 211 | 1053 | 842 |
| fVar5 | (register, 0x5000, 4) | ? | — | 157 | 167 | 10 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 108 | 1086 | 978 |
| fVar7 | (register, 0x5000, 4) | ? | — | 175 | 179 | 4 |
| fVar7 | (register, 0x5100, 4) | ? | — | 157 | 1067 | 910 |
| fVar7 | (register, 0x5100, 4) | ? | — | 148 | 1067 | 919 |
| fVar7 | (register, 0x5100, 4) | ? | — | 64 | 1067 | 1003 |
| local_80 | (unique, 0x1000019f, 8) | ? | — | 1098 | 1326 | 228 |
| local_80 | (unique, 0x100001af, 8) | ? | — | 1099 | 1328 | 229 |
| local_80 | (unique, 0x100001d3, 8) | ? | — | 1090 | 1336 | 246 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1090 | 1091 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1091 | 1099 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1092 | 1099 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1092 | 1092 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1086 | 1097 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1093 | 1097 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1097 | 1326 | 229 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1094 | 1098 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1083 | 1094 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1084 | 1095 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1087 | 1095 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1088 | 1096 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1096 | 1096 | 0 |
| this | (register, 0x4000, 8) | ? | — | 47 | 1341 | 1294 |
| this | (register, 0x40a0, 8) | ? | — | 235 | 614 | 379 |
| this | (register, 0x40a0, 8) | ? | — | 229 | 614 | 385 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 225 | 226 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 108 | 499 | 391 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 87 | 499 | 412 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 105 | 499 | 394 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 125 | 1300 | 1175 |
| vecTargetPos | (register, 0x4008, 8) | ? | — | 47 | 1317 | 1270 |
| pPed | (register, 0x4000, 8) | ? | — | 47 | 225 | 178 |
| nSurfaceType | (register, 0x4018, 8) | ? | — | 47 | 47 | 0 |
| fGrabHeading | (register, 0x4010, 8) | ? | — | 47 | 234 | 187 |
| bLaunch | (register, 0x4020, 1) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |
| nSurfaceType | uint8 * | 1 |
| fGrabHeading | float * | 1 |
| bLaunch | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEntity * | (register, 0x4000, 8) |
| pCVar2 | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CMatrix * | (register, 0x4000, 8) |
| pCVar1 | CMatrix * | (register, 0x4000, 8) |
| pCVar1 | CMatrix * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x745cf8 | FLOAT_ADD@0x745cf8 |
| RVar6 | (register, 0x5140, 4) | 0x745cfc | FLOAT_ADD@0x745d44 |
| fVar7 | (register, 0x5100, 4) | 0x745cfc | CALL@0x745d00, CALL@0x745d1c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x745cb4 | INDIRECT@0x745cb8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x745cf8 | COPY@0x745cf8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x745cfc | INDIRECT@0x745d00 |
| this | (register, 0x40a0, 8) | 0x745d74 | COPY@0x745d74 |
| pCVar1 | (register, 0x4000, 8) | 0x745cb4 | CALL@0x745cb8 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 108

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745c20 | — |
| block_1 | BlockNode | B1 | 0x745c68 | — |
| block_2 | BlockNode | B2 | 0x745ce8 | — |
| block_3 | BlockNode | B3 | 0x745c94 | — |
| block_4 | BlockNode | B4 | 0x745c9c | — |
| block_5 | BlockNode | B5 | 0x745cb4 | — |
| block_6 | BlockNode | B6 | 0x745cf4 | — |
| block_7 | BlockNode | B7 | 0x745cd8 | — |
| block_8 | BlockNode | B8 | 0x745cf8 | — |
| block_9 | BlockNode | B9 | 0x745cfc | — |
| block_10 | BlockNode | B10 | 0x745d64 | — |
| block_11 | BlockNode | B11 | 0x745d74 | — |
| stmt_0 | StmtNode | assignment | 0x745c20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x745c20 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x745c5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x749244, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x745c5c | 3 |
| expr_7 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x745c5c | 4 |
| expr_9 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x745c64 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x745c64 | 6 |
| expr_13 | ExprNode | None (ram, 0x745d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x745c68 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x745c68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x745c68 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x745c70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x745c70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x745c70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x745c70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x745c70 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | load | 0x745c70 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x745c70 | 16 |
| expr_33 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x745c78 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x745c78 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | load | 0x745c7c | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x745c80 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e3, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x745c80 | 21 |
| expr_43 | ExprNode | (unique, 0x100001e3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x745c84 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x745c8c | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x100001e4, 1), (const, 0x3, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x745c8c | 24 |
| expr_49 | ExprNode | (unique, 0x100001e4, 1) (unique, 0x78c00, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x745c90 | 25 |
| expr_51 | ExprNode | None (ram, 0x745ce8, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x745c90 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x745c90 | 27 |
| expr_55 | ExprNode | (unique, 0x100001db, 4) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x745c94 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x745c94 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x745c94 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x745c98 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x745c98 | 32 |
| expr_65 | ExprNode | None (ram, 0x745cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x745c98 | 33 |
| expr_67 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_68 | StmtNode | call | 0x745ca0 | 34 |
| expr_69 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x745ca0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100001d3, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x745ca0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001db, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x745ca0 | 37 |
| expr_75 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x745ca0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x745ca0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x745ca4 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x745ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x745ca4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x745ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x745ca8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x745cac | 45 |
| expr_91 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x745cac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x745cac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x745cac | 48 |
| expr_97 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x67, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x745cac | 49 |
| expr_99 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | load | 0x745cb0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x745cb0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x745cb0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x745cb4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x745cb4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100001af, 8), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x745cb4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001db, 4), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x745cb4 | 56 |
| expr_113 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x745cb4 | 57 |
| expr_115 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x745cb8 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_118 | StmtNode | assignment | 0x745cb8 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x745cb8 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x745cb8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x745cb8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x745cb8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x745cb8 | 64 |
| expr_129 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x6c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x745cb8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x6c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x745cb8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ed, 8) (register, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x745cc8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x745cd0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x745cd0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x745cd0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x745cd4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x745cd4 | 72 |
| expr_145 | ExprNode | None (ram, 0x745cf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x745cd4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001df, 4) (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | load | 0x745cd8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | load | 0x745cd8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x745cd8 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x745cd8 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x745cdc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x745ce0 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x745ce0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x745ce0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001df, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x745ce0 | 82 |
| expr_165 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x745ce0 | 83 |
| expr_167 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x745ce4 | 84 |
| expr_169 | ExprNode | None (ram, 0x745cf8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x745ce4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001bf, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x745cf0 | 86 |
| expr_173 | ExprNode | None (ram, 0x745cfc, 1) | — | — |
| stmt_174 | StmtNode | load | 0x745cf4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x745cf4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x745cf4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x745cf4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x745cf8 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x745cf8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x745cf8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x745cf8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001bf, 4), (unique, 0x100001df, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x745cf8 | 95 |
| expr_191 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x745cf8 | 96 |
| expr_193 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x745cf8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019f, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x745cf8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001c7, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x745cfc | 99 |
| expr_199 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x4040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x745cfc | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x4044, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x745cfc | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x745cfc | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x745cfc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000019f, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x745cfc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001c7, 4), (unique, 0x100001db, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x745cfc | 105 |
| expr_211 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x745cfc | 106 |
| expr_213 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x745d00 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x745d00 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x745d00 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x745d00 | 110 |
| expr_221 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x9d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x745d00 | 111 |
| expr_223 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x745d00 | 112 |
| expr_225 | ExprNode | (unique, 0x10000193, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x745d10 | 113 |
| expr_227 | ExprNode | (unique, 0x190f00, 4) (ram, 0x98ce14, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x745d10 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x190f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x745d14 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x745d14 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x745d14 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x745d1c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x745d1c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x745d1c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x745d1c | 121 |
| expr_243 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x745d1c | 122 |
| expr_245 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x745d28 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000193, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x745d28 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x745d2c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x745d2c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x745d2c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x745d30 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x745d38 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x745d3c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x745d44 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (ram, 0xd9f4f0, 4), (register, 0x5140, 4) | — | — |
| stmt_264 | StmtNode | call | 0x745d5c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x749244, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x745d5c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x745d5c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xe1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x745d5c | 135 |
| expr_271 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xe1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x745d5c | 136 |
| expr_273 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xe1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x745d5c | 137 |
| expr_275 | ExprNode | (unique, 0x100001f5, 8) (register, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x745d60 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x745d60 | 139 |
| expr_279 | ExprNode | None (ram, 0x745d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x745d68 | 140 |
| expr_281 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | store | 0x745d70 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc61c3f9a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x745d70 | 142 |
| expr_285 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xea, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x745d70 | 143 |
| expr_287 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xea, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x745d74 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x745d74 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x745d74 | 146 |
| expr_293 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x745d74 | 147 |
| expr_295 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_296 | StmtNode | return | 0x745d94 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x745d94 | 149 |
| expr_299 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x745d94 | 150 |
| expr_301 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x745c20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x745c5c | (register, 0x4000, 8) = (ram, 0x749244, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x749244, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x745c5c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x2f, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x2f, 4) | inferred |
| 4 | 0x745c5c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x2f, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x745c64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x745c64 | if ((unique, 0x31600, 1)) goto (ram, 0x745d74, 1) |  | (ram, 0x745d74, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x745c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x745c68 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x745c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 10 | 0x745c70 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x745c70 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 12 | 0x745c70 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x745c70 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 14 | 0x745c70 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x745c70 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 16 | 0x745c70 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 17 | 0x745c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x745c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 19 | 0x745c7c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 20 | 0x745c80 | (unique, 0x24300, 1) = int_and((unique, 0x100001e3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e3, 1), (const, 0x7, 1) | inferred |
| 21 | 0x745c80 | (unique, 0x100001e3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e3, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x745c84 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 23 | 0x745c8c | (register, 0x105, 1) = int_less((unique, 0x100001e4, 1), (const, 0x3, 1)) | (register, 0x105, 1) | (unique, 0x100001e4, 1), (const, 0x3, 1) | inferred |
| 24 | 0x745c8c | (unique, 0x100001e4, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100001e4, 1) | (unique, 0x78c00, 1) | inferred |
| 25 | 0x745c90 | if ((register, 0x105, 1)) goto (ram, 0x745ce8, 1) |  | (ram, 0x745ce8, 1), (register, 0x105, 1) | inferred |
| 26 | 0x745c90 | (unique, 0x100001d3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001d3, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x745c90 | (unique, 0x100001db, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001db, 4) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x745c94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x745c94 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x745c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x18, 8) | inferred |
| 31 | 0x745c98 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x745c98 | if ((unique, 0x31400, 1)) goto (ram, 0x745cb4, 1) |  | (ram, 0x745cb4, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x745c98 | (unique, 0x100001af, 8) = copy((unique, 0x100001d3, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001d3, 8) | inferred |
| 34 | 0x745ca0 | (ram, 0x325610, 8)((unique, 0x100001e5, 8)) |  | (ram, 0x325610, 8), (unique, 0x100001e5, 8) | inferred |
| 35 | 0x745ca0 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100001d3, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100001d3, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x745ca0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100001db, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001db, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x745ca0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x5c, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x745ca0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x5c, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x745ca0 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x745ca4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x745ca4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x745ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 43 | 0x745ca8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x745ca8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x745cac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x745cac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 47 | 0x745cac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | inferred |
| 48 | 0x745cac | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x67, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x67, 4) | inferred |
| 49 | 0x745cac | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x67, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x67, 4) | inferred |
| 50 | 0x745cb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x745cb0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x745cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 53 | 0x745cb4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x745cb4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100001af, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100001af, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 55 | 0x745cb4 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100001db, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001db, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 56 | 0x745cb4 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 57 | 0x745cb4 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 58 | 0x745cb8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100001ed, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001ed, 8) | inferred |
| 59 | 0x745cb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 60 | 0x745cb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 61 | 0x745cb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 62 | 0x745cb8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6c, 4) | inferred |
| 63 | 0x745cb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6c, 4) | inferred |
| 64 | 0x745cb8 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x6c, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x6c, 4) | inferred |
| 65 | 0x745cb8 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x6c, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x6c, 4) | inferred |
| 66 | 0x745cb8 | (unique, 0x100001ed, 8) = cast((register, 0x8, 8)) | (unique, 0x100001ed, 8) | (register, 0x8, 8) | inferred |
| 67 | 0x745cc8 | (stack, 0xffffffffffffff80, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 68 | 0x745cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x745cd0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x745cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | inferred |
| 71 | 0x745cd4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x745cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x745cf4, 1) |  | (ram, 0x745cf4, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x745cd4 | (unique, 0x100001df, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001df, 4) | (register, 0x5040, 4) | inferred |
| 74 | 0x745cd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 75 | 0x745cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x745cd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 77 | 0x745cd8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 78 | 0x745cdc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x745ce0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x745ce0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | inferred |
| 81 | 0x745ce0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100001df, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001df, 4), (const, 0x92, 4) | inferred |
| 82 | 0x745ce0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x92, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x92, 4) | inferred |
| 83 | 0x745ce0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x92, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x92, 4) | inferred |
| 84 | 0x745ce4 | branch((ram, 0x745cf8, 1)) |  | (ram, 0x745cf8, 1) | inferred |
| 85 | 0x745ce4 | (unique, 0x100001bf, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100001bf, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 86 | 0x745cf0 | branch((ram, 0x745cfc, 1)) |  | (ram, 0x745cfc, 1) | inferred |
| 87 | 0x745cf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x745cf4 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x745cf4 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 90 | 0x745cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0xc, 8) | inferred |
| 91 | 0x745cf8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x745cf8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x745cf8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x745cf8 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100001bf, 4), (unique, 0x100001df, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001bf, 4), (unique, 0x100001df, 4) | inferred |
| 95 | 0x745cf8 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 96 | 0x745cf8 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 97 | 0x745cf8 | (unique, 0x1000019f, 8) = copy((stack, 0xffffffffffffff80, 8)) | (unique, 0x1000019f, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x745cf8 | (unique, 0x100001c7, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100001c7, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 99 | 0x745cfc | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x4040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x4040, 4) | inferred |
| 100 | 0x745cfc | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x4044, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x4044, 4) | inferred |
| 101 | 0x745cfc | (register, 0x5140, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x745cfc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 103 | 0x745cfc | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000019f, 8), (unique, 0x100001d3, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000019f, 8), (unique, 0x100001d3, 8) | inferred |
| 104 | 0x745cfc | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100001c7, 4), (unique, 0x100001db, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001c7, 4), (unique, 0x100001db, 4) | inferred |
| 105 | 0x745cfc | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 106 | 0x745cfc | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 107 | 0x745d00 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 108 | 0x745d00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9d, 4) | inferred |
| 109 | 0x745d00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x745d00 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x9d, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x9d, 4) | inferred |
| 111 | 0x745d00 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x9d, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x9d, 4) | inferred |
| 112 | 0x745d00 | (unique, 0x10000193, 4) = copy((ram, 0x98ce14, 4)) | (unique, 0x10000193, 4) | (ram, 0x98ce14, 4) | inferred |
| 113 | 0x745d10 | (unique, 0x190f00, 4) = float_mult((ram, 0x98ce14, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x98ce14, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x745d10 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 115 | 0x745d14 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 116 | 0x745d14 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 117 | 0x745d14 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x745d1c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 119 | 0x745d1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | inferred |
| 120 | 0x745d1c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | inferred |
| 121 | 0x745d1c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xaf, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xaf, 4) | inferred |
| 122 | 0x745d1c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xaf, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xaf, 4) | inferred |
| 123 | 0x745d28 | (unique, 0x176400, 4) = float_mult((unique, 0x10000193, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000193, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x745d28 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x745d2c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 126 | 0x745d2c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 127 | 0x745d2c | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x745d30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 129 | 0x745d38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 130 | 0x745d3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 131 | 0x745d44 | (register, 0x5000, 4) = float_add((ram, 0xd9f4f0, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0xd9f4f0, 4), (register, 0x5140, 4) | inferred |
| 132 | 0x745d5c | (register, 0x4000, 8) = (ram, 0x749244, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (unique, 0x100001f5, 8)) | (register, 0x4000, 8) | (ram, 0x749244, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 133 | 0x745d5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe1, 4) | inferred |
| 134 | 0x745d5c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x745d5c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xe1, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xe1, 4) | inferred |
| 136 | 0x745d5c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xe1, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xe1, 4) | inferred |
| 137 | 0x745d5c | (unique, 0x100001f5, 8) = cast((register, 0x8, 8)) | (unique, 0x100001f5, 8) | (register, 0x8, 8) | inferred |
| 138 | 0x745d60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x745d60 | if ((unique, 0x31600, 1)) goto (ram, 0x745d74, 1) |  | (ram, 0x745d74, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x745d68 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x745d70 | *((register, 0x4010, 8)) = (const, 0xc61c3f9a, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc61c3f9a, 4) | exact |
| 142 | 0x745d70 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xea, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xea, 4) | inferred |
| 143 | 0x745d70 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xea, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xea, 4) | inferred |
| 144 | 0x745d74 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 145 | 0x745d74 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x745d74 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 147 | 0x745d74 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 148 | 0x745d94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x745d94 | (ram, 0x98ce14, 4) = copy((ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4) | inferred |
| 150 | 0x745d94 | (ram, 0xd9f4f0, 4) = copy((ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x745c20\n0x745c64"]
    BB1["Block 1\n0x745c68\n0x745c90"]
    BB2["Block 2\n0x745ce8\n0x745cf0"]
    BB3["Block 3\n0x745c94\n0x745c98"]
    BB4["Block 4\n0x745c9c\n0x745cb0"]
    BB5["Block 5\n0x745cb4\n0x745cd4"]
    BB6["Block 6\n0x745cf4\n0x745cf4"]
    BB7["Block 7\n0x745cd8\n0x745ce4"]
    BB8["Block 8\n0x745cf8\n0x745cf8"]
    BB9["Block 9\n0x745cfc\n0x745d60"]
    BB10["Block 10\n0x745d64\n0x745d70"]
    BB11["Block 11\n0x745d74\n0x745d94"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745c20 | 0x745c64 | 0 | 2 |
| 1 | 0x745c68 | 0x745c90 | 1 | 2 |
| 2 | 0x745ce8 | 0x745cf0 | 1 | 1 |
| 3 | 0x745c94 | 0x745c98 | 1 | 2 |
| 4 | 0x745c9c | 0x745cb0 | 1 | 1 |
| 5 | 0x745cb4 | 0x745cd4 | 2 | 2 |
| 6 | 0x745cf4 | 0x745cf4 | 1 | 1 |
| 7 | 0x745cd8 | 0x745ce4 | 1 | 1 |
| 8 | 0x745cf8 | 0x745cf8 | 2 | 1 |
| 9 | 0x745cfc | 0x745d60 | 2 | 2 |
| 10 | 0x745d64 | 0x745d70 | 1 | 1 |
| 11 | 0x745d74 | 0x745d94 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x745c20\n0x745c67"]
    BB1["Block 1\n0x745c68\n0x745c93"]
    BB2["Block 2\n0x745c94\n0x745c9b"]
    BB3["Block 3\n0x745c9c\n0x745cb3"]
    BB4["Block 4\n0x745cb4\n0x745cd7"]
    BB5["Block 5\n0x745cd8\n0x745ce7"]
    BB6["Block 6\n0x745ce8\n0x745cf3"]
    BB7["Block 7\n0x745cf4\n0x745cf7"]
    BB8["Block 8\n0x745cf8\n0x745cfb"]
    BB9["Block 9\n0x745cfc\n0x745d63"]
    BB10["Block 10\n0x745d64\n0x745d73"]
    BB11["Block 11\n0x745d74\n0x745d97"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745c20 | 0x745c67 | 18 |
| 1 | 0x745c68 | 0x745c93 | 11 |
| 2 | 0x745c94 | 0x745c9b | 2 |
| 3 | 0x745c9c | 0x745cb3 | 6 |
| 4 | 0x745cb4 | 0x745cd7 | 9 |
| 5 | 0x745cd8 | 0x745ce7 | 4 |
| 6 | 0x745ce8 | 0x745cf3 | 3 |
| 7 | 0x745cf4 | 0x745cf7 | 1 |
| 8 | 0x745cf8 | 0x745cfb | 1 |
| 9 | 0x745cfc | 0x745d63 | 26 |
| 10 | 0x745d64 | 0x745d73 | 4 |
| 11 | 0x745d74 | 0x745d97 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 1 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | CVector * |
| parameter | pPed | CPed * |
| parameter | nSurfaceType | uint8 * |
| parameter | fGrabHeading | float * |
| parameter | bLaunch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749244, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x749244, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForClimb["TestForClimb"]
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> TestForClimb
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> TestForClimb
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> TestForClimb
    ScanToGrab_callee["ScanToGrab"]
    TestForClimb -->|"call"| ScanToGrab_callee
    AllocateMatrix_callee["AllocateMatrix"]
    TestForClimb -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    TestForClimb -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    TestForClimb -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    TestForClimb -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    TestForClimb -->|"call"| sinf_callee
    cosf_callee["cosf"]
    TestForClimb -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    TestForClimb -->|"call"| ScanToGrab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForClimb` | `CTaskSimpleClimb` | `0x3314f0` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x745c5c` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x745ca0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x745cac` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x745cb8` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x745ce0` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x745d00` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x745d1c` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x745d5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b28` | — | — | DATA | No | Yes |
| `0x3314fc` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x883528` | — | — | INDIRECTION | No | Yes |
| `0x8fd338` | — | — | DATA | No | Yes |
| `0x745bbc` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746d18` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
