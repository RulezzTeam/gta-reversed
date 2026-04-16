# Function: `GetBonePosition`

> **Qualified Name:** `CPed::GetBonePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69aee4` |
| **Signature** | `void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x69aee4` .. `0x69afc7` |

## Function Metadata

**Comment:**

Ped.cpp:9048
DWARF DIE: d55ba2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69aee4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9048
   DWARF DIE: d55ba2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool
   bCalledFromCamera) */

void __thiscall CPed::GetBonePosition(CPed *this,RwV3d *posn,uint32 boneTag,bool bCalledFromCamera)

{
  CSimpleTransform *pCVar1;
  RwInt32 RVar2;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar3;
  uint uVar4;
  CMatrix *pCVar5;
  undefined8 uVar6;
  CVector CVar7;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  uVar4 = (uint)*(undefined8 *)&(this->m_nPedFlags).field_0x8;
  if (bCalledFromCamera) {
    if ((uVar4 >> 10 & 1) == 0) {
      CEntity::UpdateRpHAnim((CEntity *)this);
      *(ulong *)&(this->m_nPedFlags).field_0x8 = *(ulong *)&(this->m_nPedFlags).field_0x8 | 0x400;
    }
  }
  else if ((uVar4 >> 10 & 1) == 0) {
    CVar7 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                      aStdBonePosisions + boneTag);
    posn->x = CVar7.super_RwV3d.x;
    posn->y = CVar7.super_RwV3d.y;
    posn->z = CVar7.super_RwV3d.z;
    return;
  }
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  if (hierarchy == (RpHAnimHierarchy *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    posn->z = (pCVar1->m_translate).super_RwV3d.z;
    uVar6._0_4_ = (pCVar1->m_translate).super_RwV3d.x;
    uVar6._4_4_ = (pCVar1->m_translate).super_RwV3d.y;
  }
  else {
    RVar2 = RpHAnimIDGetIndex(hierarchy,boneTag);
    pRVar3 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    posn->z = pRVar3[RVar2].pos.z;
    uVar6._0_4_ = pRVar3[RVar2].pos.x;
    uVar6._4_4_ = pRVar3[RVar2].pos.y;
  }
  posn->x = (RwReal)(int)uVar6;
  posn->y = (RwReal)(int)((ulong)uVar6 >> 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69aef8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69aef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69aefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 3 | `0x69aefc` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x69af00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x69af08` | **CBRANCH** | `` | `(ram, 0x69af2c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69af08` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x69af0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x69af0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x69af0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x69af0c` | **CBRANCH** | `` | `(ram, 0x69af30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69af18` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100002a8, 8)` | Direct function call |
| 12 | `0x69af18` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x69af1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 14 | `0x69af1c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69af1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69af1c` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 17 | `0x69af20` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400, 8)` | Bitwise OR |
| 18 | `0x69af24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x69af24` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69af24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69af24` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x69af28` | **BRANCH** | `` | `(ram, 0x69af30, 1)` | Unconditional jump to target address |
| 23 | `0x69af2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x69af2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x69af2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x69af2c` | **CBRANCH** | `` | `(ram, 0x69af98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69af30` | **LOAD** | `(unique, 0x100002c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x69af30` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69af30` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69af30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69af30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 32 | `0x69af34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x69af3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x69af3c` | **CBRANCH** | `` | `(ram, 0x69af70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x69af48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 36 | `0x69af54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x69af58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x69af58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x69af60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x69af60` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x69af60` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69af60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69af64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x69af64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69af68` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x69af68` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69af68` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69af68` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100000d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69af68` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69af68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 51 | `0x69af68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 52 | `0x69af68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 53 | `0x69af6c` | **BRANCH** | `` | `(ram, 0x69af90, 1)` | Unconditional jump to target address |
| 54 | `0x69af70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x69af70` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69af70` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69af70` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69af70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69af74` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69af74` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69af74` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69af74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69af78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69af7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x69af80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69af80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x69af80` | **COPY** | `(unique, 0x10000290, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x69af80` | **COPY** | `(unique, 0x10000298, 8)` | `(unique, 0x100002c8, 8)` | Direct copy/assignment of a value |
| 69 | `0x69af80` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x69af84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x69af84` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69af84` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69af84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x69af88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69af8c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69af8c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 83 | `0x69af8c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 84 | `0x69af8c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 85 | `0x69af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002d8, 4)` | Store value to memory address |
| 86 | `0x69af90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x69af90` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x69af90` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x69af90` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69af90` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002dc, 4)` | Store value to memory address |
| 92 | `0x69af90` | **INT_RIGHT** | `(unique, 0x10000288, 8)` | `(unique, 0x100002d0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x69af90` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 94 | `0x69af90` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 95 | `0x69af90` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 96 | `0x69af9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x69af9c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x69af9c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69af9c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69af9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69afa8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd88d98, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69afa8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x69afac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 104 | `0x69afac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x69afac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x69afac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x69afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x69afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x69afb0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69afb0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 112 | `0x69afb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69afc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x69afc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4010, 4) | ? | — | 35 | 73 | 38 |
| posn | (register, 0x4008, 8) | ? | — | 495 | 558 | 63 |
| this | (register, 0x4000, 8) | ? | — | 478 | 564 | 86 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 230 | 549 | 319 |
| pCVar1 | (unique, 0x10000290, 8) | ? | — | 230 | 561 | 331 |
| pCVar1 | (unique, 0x10000298, 8) | ? | — | 230 | 562 | 332 |
| bCalledFromCamera | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| uVar4 | (register, 0x4040, 4) | ? | — | 42 | 418 | 376 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 77 | 496 | 419 |
| hierarchy | (register, 0x4000, 8) | ? | — | 66 | 77 | 11 |
| RVar2 | (register, 0x4000, 4) | ? | — | 73 | 491 | 418 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 174 | 197 | 23 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 120 | 502 | 382 |
| uVar6 | (register, 0x4040, 8) | ? | — | 360 | 569 | 209 |
| uVar6 | (register, 0x4040, 8) | ? | — | 360 | 543 | 183 |
| uVar6 | (register, 0x4040, 8) | ? | — | 360 | 552 | 192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef uint32 dword | 1 |
| posn | RwV3d * | 1 |
| this | CPed * | 1 |
| bCalledFromCamera | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x69af80 | PTRSUB@0x69af84, PTRSUB@0x69af8c, PTRSUB@0x69af8c |
| uVar6 | (register, 0x4040, 8) | 0x69af90 | SUBPIECE@0x69af90, CAST@0x69af90 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 53

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69aee4 | — |
| block_1 | BlockNode | B1 | 0x69af2c | — |
| block_2 | BlockNode | B2 | 0x69af98 | — |
| block_3 | BlockNode | B3 | 0x69af0c | — |
| block_4 | BlockNode | B4 | 0x69af10 | — |
| block_5 | BlockNode | B5 | 0x69af30 | — |
| block_6 | BlockNode | B6 | 0x69af70 | — |
| block_7 | BlockNode | B7 | 0x69af80 | — |
| block_8 | BlockNode | B8 | 0x69af80 | — |
| block_9 | BlockNode | B9 | 0x69af40 | — |
| block_10 | BlockNode | B10 | 0x69af90 | — |
| stmt_0 | StmtNode | assignment | 0x69aef8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69aef8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x69aefc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69aefc | 3 |
| expr_7 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69af00 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x69af08 | 5 |
| expr_11 | ExprNode | None (ram, 0x69af2c, 1), (register, 0x4018, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69af08 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69af0c | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69af0c | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69af0c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x69af0c | 10 |
| expr_21 | ExprNode | None (ram, 0x69af30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x69af18 | 11 |
| expr_23 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69af18 | 12 |
| expr_25 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x69af1c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69af1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69af1c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69af1c | 16 |
| expr_33 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69af20 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400, 8) | — | — |
| stmt_36 | StmtNode | store | 0x69af24 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69af24 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69af24 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69af24 | 21 |
| expr_43 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69af28 | 22 |
| expr_45 | ExprNode | None (ram, 0x69af30, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69af2c | 23 |
| expr_47 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69af2c | 24 |
| expr_49 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69af2c | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x69af2c | 26 |
| expr_53 | ExprNode | None (ram, 0x69af98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x69af30 | 27 |
| expr_55 | ExprNode | (unique, 0x100002c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69af30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69af30 | 29 |
| expr_59 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69af30 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69af30 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x69af34 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69af3c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x69af3c | 34 |
| expr_69 | ExprNode | None (ram, 0x69af70, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x69af48 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | call | 0x69af54 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69af58 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69af58 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x69af60 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69af60 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x69af60 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69af60 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x69af64 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69af64 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69af68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x69af68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000d0, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69af68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69af68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000d0, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69af68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69af68 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | load | 0x69af68 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_104 | StmtNode | load | 0x69af68 | 52 |
| expr_105 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x69af6c | 53 |
| expr_107 | ExprNode | None (ram, 0x69af90, 1) | — | — |
| stmt_108 | StmtNode | load | 0x69af70 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69af70 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69af70 | 56 |
| expr_113 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69af70 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69af70 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69af74 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69af74 | 60 |
| expr_121 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69af74 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69af74 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69af78 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69af7c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x69af80 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x69af80 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000290, 8), (unique, 0x10000298, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69af80 | 67 |
| expr_135 | ExprNode | (unique, 0x10000290, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69af80 | 68 |
| expr_137 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69af80 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x69af84 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69af84 | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69af84 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69af84 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x69af88 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x69af88 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69af8c | 76 |
| expr_153 | ExprNode | (unique, 0x10000248, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69af8c | 77 |
| expr_155 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69af8c | 78 |
| expr_157 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69af8c | 79 |
| expr_159 | ExprNode | (unique, 0x10000260, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69af8c | 80 |
| expr_161 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69af8c | 81 |
| expr_163 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69af8c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | load | 0x69af8c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_168 | StmtNode | load | 0x69af8c | 84 |
| expr_169 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_170 | StmtNode | store | 0x69af90 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002d8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69af90 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69af90 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69af90 | 88 |
| expr_177 | ExprNode | (register, 0x4044, 4) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69af90 | 89 |
| expr_179 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69af90 | 90 |
| expr_181 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x69af90 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002dc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69af90 | 92 |
| expr_185 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100002d0, 8), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69af90 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69af90 | 94 |
| expr_189 | ExprNode | (unique, 0x100002d8, 4) (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x69af90 | 95 |
| expr_191 | ExprNode | (unique, 0x100002dc, 4) (register, 0x4044, 4) | — | — |
| stmt_192 | StmtNode | load | 0x69af9c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69af9c | 97 |
| expr_195 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69af9c | 98 |
| expr_197 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69af9c | 99 |
| expr_199 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69af9c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69afa8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd88d98, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69afa8 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (unique, 0x10000048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_206 | StmtNode | call | 0x69afac | 103 |
| expr_207 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x69afac | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69afac | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69afac | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x69afb0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x69afb0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69afb0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69afb0 | 110 |
| expr_221 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | store | 0x69afb4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x69afb4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | return | 0x69afc4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x69afc4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69aef8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x69aef8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 2 | 0x69aefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 3 | 0x69aefc | (unique, 0x100002a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a0, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x69af00 | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x69af08 | if ((register, 0x4018, 1)) goto (ram, 0x69af2c, 1) |  | (ram, 0x69af2c, 1), (register, 0x4018, 1) | inferred |
| 6 | 0x69af08 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 7 | 0x69af0c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 8 | 0x69af0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x69af0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x69af0c | if ((unique, 0x30c00, 1)) goto (ram, 0x69af30, 1) |  | (ram, 0x69af30, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x69af18 | (ram, 0x31fad0, 8)((unique, 0x100002a8, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100002a8, 8) | inferred |
| 12 | 0x69af18 | (unique, 0x100002a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x69af1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 14 | 0x69af1c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 15 | 0x69af1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 16 | 0x69af1c | (unique, 0x100002b0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b0, 8) | (unique, 0xc200, 8) | inferred |
| 17 | 0x69af20 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400, 8) | inferred |
| 18 | 0x69af24 | *((unique, 0x100002b8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x4040, 8) | exact |
| 19 | 0x69af24 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 20 | 0x69af24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 21 | 0x69af24 | (unique, 0x100002b8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b8, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x69af28 | branch((ram, 0x69af30, 1)) |  | (ram, 0x69af30, 1) | inferred |
| 23 | 0x69af2c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 24 | 0x69af2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x69af2c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x69af2c | if ((unique, 0x30c00, 1)) goto (ram, 0x69af98, 1) |  | (ram, 0x69af98, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x69af30 | (unique, 0x100002c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x69af30 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69af30 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69af30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x20, 8) | inferred |
| 31 | 0x69af30 | (register, 0x4000, 8) = cast((unique, 0x100002c0, 8)) | (register, 0x4000, 8) | (unique, 0x100002c0, 8) | inferred |
| 32 | 0x69af34 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x69af3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69af3c | if ((unique, 0x31600, 1)) goto (ram, 0x69af70, 1) |  | (ram, 0x69af70, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x69af48 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 36 | 0x69af54 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x69af58 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x69af58 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x69af60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x69af60 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 41 | 0x69af60 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x30, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x30, 8) | inferred |
| 42 | 0x69af60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x69af64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x69af64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 45 | 0x69af68 | (unique, 0x100000d0, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 46 | 0x69af68 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x30, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000d0, 8), (const, 0x30, 8) | inferred |
| 47 | 0x69af68 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 48 | 0x69af68 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x30, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000d0, 8), (const, 0x30, 8) | inferred |
| 49 | 0x69af68 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 50 | 0x69af68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x69af68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 52 | 0x69af68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 53 | 0x69af6c | branch((ram, 0x69af90, 1)) |  | (ram, 0x69af90, 1) | inferred |
| 54 | 0x69af70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x69af70 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x69af70 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x69af70 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 58 | 0x69af70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0x18, 8) | inferred |
| 59 | 0x69af74 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69af74 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69af74 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 62 | 0x69af74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x69af78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x69af7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x69af80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x69af80 | (unique, 0x3b500, 8) = phi((unique, 0x10000290, 8), (unique, 0x10000298, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000290, 8), (unique, 0x10000298, 8) | inferred |
| 67 | 0x69af80 | (unique, 0x10000290, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000290, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x69af80 | (unique, 0x10000298, 8) = copy((unique, 0x100002c8, 8)) | (unique, 0x10000298, 8) | (unique, 0x100002c8, 8) | inferred |
| 69 | 0x69af80 | (unique, 0x100002c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c8, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x69af84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x69af84 | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x69af84 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 73 | 0x69af84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x69af88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x69af88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 76 | 0x69af8c | (unique, 0x10000248, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x69af8c | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 78 | 0x69af8c | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 79 | 0x69af8c | (unique, 0x10000260, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x69af8c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 81 | 0x69af8c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x4, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | inferred |
| 82 | 0x69af8c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 83 | 0x69af8c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 84 | 0x69af8c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 85 | 0x69af90 | *((unique, 0x10000278, 8)) = (unique, 0x100002d8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002d8, 4) | exact |
| 86 | 0x69af90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x69af90 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 88 | 0x69af90 | (register, 0x4044, 4) = subpiece((unique, 0x10000288, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 89 | 0x69af90 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69af90 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 91 | 0x69af90 | *((unique, 0x10000280, 8)) = (unique, 0x100002dc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002dc, 4) | exact |
| 92 | 0x69af90 | (unique, 0x10000288, 8) = int_right((unique, 0x100002d0, 8), (const, 0x20, 4)) | (unique, 0x10000288, 8) | (unique, 0x100002d0, 8), (const, 0x20, 4) | inferred |
| 93 | 0x69af90 | (unique, 0x100002d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8) | inferred |
| 94 | 0x69af90 | (unique, 0x100002d8, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002d8, 4) | (register, 0x4040, 4) | inferred |
| 95 | 0x69af90 | (unique, 0x100002dc, 4) = cast((register, 0x4044, 4)) | (unique, 0x100002dc, 4) | (register, 0x4044, 4) | inferred |
| 96 | 0x69af9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x69af9c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x69af9c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 99 | 0x69af9c | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x69af9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 101 | 0x69afa8 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd88d98, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd88d98, 8) | inferred |
| 102 | 0x69afa8 | (register, 0x4008, 8) = ptradd((unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8)) | (register, 0x4008, 8) | (unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 103 | 0x69afac | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x69afac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 105 | 0x69afac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 106 | 0x69afac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 107 | 0x69afb0 | *((unique, 0x10000140, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4) | exact |
| 108 | 0x69afb0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 109 | 0x69afb0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x69afb0 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 111 | 0x69afb4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 112 | 0x69afb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 113 | 0x69afc4 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x69afc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69aee4\n0x69af08"]
    BB1["Block 1\n0x69af2c\n0x69af2c"]
    BB2["Block 2\n0x69af98\n0x69afc4"]
    BB3["Block 3\n0x69af0c\n0x69af0c"]
    BB4["Block 4\n0x69af10\n0x69af28"]
    BB5["Block 5\n0x69af30\n0x69af3c"]
    BB6["Block 6\n0x69af70\n0x69af80"]
    BB7["Block 7\n0x69af80\n0x69af80"]
    BB8["Block 8\n0x69af80\n0x69af8c"]
    BB9["Block 9\n0x69af40\n0x69af6c"]
    BB10["Block 10\n0x69af90\n0x69afc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69aee4 | 0x69af08 | 0 | 2 |
| 1 | 0x69af2c | 0x69af2c | 1 | 2 |
| 2 | 0x69af98 | 0x69afc4 | 1 | 0 |
| 3 | 0x69af0c | 0x69af0c | 1 | 2 |
| 4 | 0x69af10 | 0x69af28 | 1 | 1 |
| 5 | 0x69af30 | 0x69af3c | 3 | 2 |
| 6 | 0x69af70 | 0x69af80 | 1 | 2 |
| 7 | 0x69af80 | 0x69af80 | 1 | 1 |
| 8 | 0x69af80 | 0x69af8c | 2 | 1 |
| 9 | 0x69af40 | 0x69af6c | 1 | 1 |
| 10 | 0x69af90 | 0x69afc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69aee4\n0x69af0b"]
    BB1["Block 1\n0x69af0c\n0x69af0f"]
    BB2["Block 2\n0x69af10\n0x69af2b"]
    BB3["Block 3\n0x69af2c\n0x69af2f"]
    BB4["Block 4\n0x69af30\n0x69af3f"]
    BB5["Block 5\n0x69af40\n0x69af6f"]
    BB6["Block 6\n0x69af70\n0x69af8f"]
    BB7["Block 7\n0x69af90\n0x69af97"]
    BB8["Block 8\n0x69af98\n0x69afb7"]
    BB9["Block 9\n0x69afb8\n0x69afc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69aee4 | 0x69af0b | 10 |
| 1 | 0x69af0c | 0x69af0f | 1 |
| 2 | 0x69af10 | 0x69af2b | 7 |
| 3 | 0x69af2c | 0x69af2f | 1 |
| 4 | 0x69af30 | 0x69af3f | 4 |
| 5 | 0x69af40 | 0x69af6f | 12 |
| 6 | 0x69af70 | 0x69af8f | 8 |
| 7 | 0x69af90 | 0x69af97 | 2 |
| 8 | 0x69af98 | 0x69afb7 | 8 |
| 9 | 0x69afb8 | 0x69afc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef uint32 dword |
| parameter | posn | RwV3d * |
| parameter | this | CPed * |
| parameter | bCalledFromCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetBonePosition["GetBonePosition"]
    GetBonePosition_caller["GetBonePosition"]
    GetBonePosition_caller --> GetBonePosition
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    GetBonePosition -->|"call"| UpdateRpHAnim_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    GetBonePosition -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    GetBonePosition -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    GetBonePosition -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    operator__callee["operator*"]
    GetBonePosition -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x69af18` | No | Yes | UpdateRpHAnim |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69af34` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69af48` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69af54` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `operator*` | `—` | `0x3272a0` | `0x69afac` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f130` | — | — | DATA | No | Yes |
| `0x31c10c` | CPed::GetBonePosition | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc30` | — | — | INDIRECTION | No | Yes |
| `0x8e2638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::GetBonePosition | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
