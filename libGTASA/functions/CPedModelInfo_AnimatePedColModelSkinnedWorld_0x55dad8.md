# Function: `AnimatePedColModelSkinnedWorld`

> **Qualified Name:** `CPedModelInfo::AnimatePedColModelSkinnedWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dad8` |
| **Signature** | `CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x55dad8` .. `0x55dc4f` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:406
DWARF DIE: 8111bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dad8
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateHitColModelSkinned @ 0x55d578 | CPedModelInfo
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x31f5c0 | CBox
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: undefined8 * | undefined8
 * TYPE: RpClump * | RpClump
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
 * TYPE: float * | float
 * TYPE: CPedModelInfo * | CPedModelInfo
 */

/* PedModelInfo.cpp:406
   DWARF DIE: 8111bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CColModel * AnimatePedColModelSkinnedWorld(CPedModelInfo * this,
   RpClump * pClump) */

CColModel * __thiscall
CPedModelInfo::AnimatePedColModelSkinnedWorld(CPedModelInfo *this,RpClump *pClump)

{
  undefined8 *puVar1;
  RwInt32 RVar2;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar3;
  CColModel *pCVar4;
  CCollisionData *pCVar5;
  long lVar6;
  float *pfVar7;
  CVector local_70;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CCollisionData * pHitColData@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector zero@[???] */
  pCVar4 = this->m_pHitColModel;
  if (pCVar4 == (CColModel *)0x0) {
    CreateHitColModelSkinned(this,pClump);
    pCVar4 = this->m_pHitColModel;
  }
  pCVar5 = pCVar4->m_pColData;
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  lVar6 = 0;
  pfVar7 = &m_pColNodeInfos[0].zOffset;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    local_50._0_8_ = *(undefined8 *)(pfVar7 + -2);
    local_50.z = *pfVar7;
    pRVar3 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar2 = RpHAnimIDGetIndex(hierarchy,(RwInt32)pfVar7[-4]);
    RwV3dTransformPoints(&local_50,&local_50,1,pRVar3 + RVar2);
    pfVar7 = pfVar7 + 8;
    puVar1 = (undefined8 *)
             ((long)&(pCVar5->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x + lVar6);
    *(RwReal *)(puVar1 + 1) = local_50.z;
    lVar6 = lVar6 + 0x14;
    *puVar1 = local_50._0_8_;
  } while (lVar6 != 0xf0);
  local_50.x = 0.0;
  local_50.y = 0.0;
  local_50.z = 0.0;
  RVar2 = RpHAnimIDGetIndex(hierarchy,3);
  pRVar3 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RwV3dTransformPoints(&local_50,&local_50,1,pRVar3 + RVar2);
  CSphere::Set(&(this->m_pHitColModel->super_CBoundingBox).m_sphereBound,1.5,(CVector *)&local_50);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = local_50.x + -1.2;
  local_60.super_RwV3d.y = local_50.y + -1.2;
  local_60.super_RwV3d.z = local_50.z + -1.2;
  local_70.super_RwV3d.x = local_50.x + 1.2;
  local_70.super_RwV3d.y = local_50.y + 1.2;
  local_70.super_RwV3d.z = local_50.z + 1.2;
  CBox::Set((CBox *)this->m_pHitColModel,&local_60,&local_70);
  return this->m_pHitColModel;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dad8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55daf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55daf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55dafc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55dafc` | **CBRANCH** | `` | `(ram, 0x55db10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55db08` | **CALL** | `` | `(ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x55db0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55db0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55db10` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x55db10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x55db10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55db18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x55db28` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x55db2c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x95fa20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55db2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55db30` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x55db30` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x55db30` | **LOAD** | `(unique, 0x1000006f, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 18 | `0x55db30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55db30` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 20 | `0x55db34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 21 | `0x55db44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x55db44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000006f, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55db44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x55db48` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 25 | `0x55db48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x55db54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x10000187, 4)` | Direct function call |
| 27 | `0x55db54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x55db54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55db54` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 30 | `0x55db58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x55db5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x55db60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55db64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55db6c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 35 | `0x55db6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x55db6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x55db70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x55db70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55db78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x55db7c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55db7c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55db7c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55db7c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55db7c` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (register, 0x40b8, 8)` | Integer addition |
| 45 | `0x55db7c` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 46 | `0x55db7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 47 | `0x55db80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 48 | `0x55db80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x55db80` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x55db88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer addition |
| 51 | `0x55db8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x55db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb0, 8)` | Store value to memory address |
| 53 | `0x55db94` | **CBRANCH** | `` | `(ram, 0x55db30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x55dba0` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 55 | `0x55dba0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x55dba0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x55dba4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x55dba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 59 | `0x55dba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x55dba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55dbb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x55dbb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x55dbb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55dbb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x55dbbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x55dbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55dbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x55dbcc` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 69 | `0x55dbcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55dbcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55dbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x55dbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55dbd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55dbdc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55dbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55dbe0` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (un...` | Direct function call |
| 77 | `0x55dbe0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55dbe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x55dbe0` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x55dbf0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x55dbf0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x55dbfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x55dbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x55dc00` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 85 | `0x55dc04` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 86 | `0x55dc08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 87 | `0x55dc0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 88 | `0x55dc10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 89 | `0x55dc14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 90 | `0x55dc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55dc30` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x100001ab, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 92 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5060, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x50c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x55dc30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55dc30` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x55dc34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x55dc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55dc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 45 | 1248 | 1203 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 142 | 598 | 456 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 142 | 1269 | 1127 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 53 | 598 | 545 |
| local_50 | (unique, 0x1000006f, 8) | ? | — | 1116 | 1236 | 120 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1116 | 1117 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1117 | 1118 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 157 | 1118 | 961 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1119 | 1270 | 151 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1119 | 1120 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1120 | 1121 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1121 | 1122 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1108 | 1123 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1123 | 1123 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 82 | 1245 | 1163 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 175 | 1253 | 1078 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 568 | 1241 | 673 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 34 | 568 | 534 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 43 | 568 | 525 |
| RVar2 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 171 | 176 | 5 |
| hierarchy | (register, 0x4000, 8) | ? | — | 48 | 175 | 127 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 157 | 1276 | 1119 |
| pClump | (register, 0x4008, 8) | ? | — | 41 | 48 | 7 |
| local_60 | (register, 0x5040, 4) | ? | — | 269 | 1105 | 836 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1105 | 1105 | 0 |
| local_70 | (register, 0x5000, 4) | ? | — | 274 | 1045 | 771 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1045 | 1045 | 0 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 599 | 1242 | 643 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 599 | 1249 | 650 |
| pfVar7 | (register, 0x40c0, 8) | ? | — | 70 | 1249 | 1179 |
| this | (register, 0x4000, 8) | ? | — | 41 | 1262 | 1221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| this | CPedModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwMatrix * | (register, 0x4000, 8) |
| pRVar3 | RwMatrix * | (register, 0x4000, 8) |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| this | CPedModelInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x55db30 | INT_ADD@0x55db7c, INT_ADD@0x55db88 |
| pCVar4 | (register, 0x4040, 8) | 0x55db10 | PTRSUB@0x55db10 |
| pfVar7 | (register, 0x40c0, 8) | 0x55db30 | PTRADD@0x55db30, LOAD@0x55db34, PTRADD@0x55db48, PTRADD@0x55db78 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 77

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dad8 | — |
| block_1 | BlockNode | B1 | 0x55db00 | — |
| block_2 | BlockNode | B2 | 0x55db10 | — |
| block_3 | BlockNode | B3 | 0x55db30 | — |
| block_4 | BlockNode | B4 | 0x55db98 | — |
| stmt_0 | StmtNode | assignment | 0x55dad8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55daf4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55daf4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55dafc | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55dafc | 4 |
| expr_9 | ExprNode | None (ram, 0x55db10, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55db08 | 5 |
| expr_11 | ExprNode | None (ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55db0c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55db0c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | load | 0x55db10 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55db10 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55db10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55db18 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55db28 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55db2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x95fa20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55db2c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55db30 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55db30 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x55db30 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55db30 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x55db30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x55db34 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x55db44 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55db44 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000006f, 8), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55db44 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | load | 0x55db48 | 24 |
| expr_49 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55db48 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_52 | StmtNode | call | 0x55db54 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x55db54 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x55db54 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55db54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000187, 4) (unique, 0x49100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55db58 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55db5c | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x55db60 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55db64 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x55db6c | 34 |
| expr_69 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x55db6c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x73, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55db6c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x73, 4) | — | — |
| stmt_74 | StmtNode | load | 0x55db70 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55db70 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55db78 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55db7c | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55db7c | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55db7c | 42 |
| expr_85 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55db7c | 43 |
| expr_87 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55db7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (register, 0x40b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55db7c | 45 |
| expr_91 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55db7c | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000193, 8) | — | — |
| stmt_94 | StmtNode | store | 0x55db80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55db80 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55db80 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55db88 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55db8c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x55db90 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x55db94 | 53 |
| expr_107 | ExprNode | None (ram, 0x55db30, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x55dba0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x55dba0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55dba0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x55dba4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x55dba8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x55dba8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x55dba8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xab, 4) | — | — |
| stmt_122 | StmtNode | call | 0x55dbb4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55dbb4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55dbb4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55dbb8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55dbbc | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x55dbc0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55dbc4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x55dbcc | 68 |
| expr_137 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x55dbcc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55dbcc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_142 | StmtNode | load | 0x55dbd0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55dbd0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55dbd8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55dbdc | 74 |
| expr_149 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55dbdc | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | call | 0x55dbe0 | 76 |
| expr_153 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (uniqu... | — | — |
| stmt_154 | StmtNode | assignment | 0x55dbe0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55dbe0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55dbe0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55dbf0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55dbf0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x55dbfc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55dbfc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55dc00 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xbf99999a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55dc04 | 85 |
| expr_171 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xbf99999a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55dc08 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbf99999a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55dc0c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x55dc10 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55dc14 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x55dc18 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x55dc30 | 91 |
| expr_183 | ExprNode | None (ram, 0x31f5c0, 8), (unique, 0x100001ab, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_184 | StmtNode | assignment | 0x55dc30 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x136, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55dc30 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x136, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55dc30 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5060, 4), (const, 0x136, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55dc30 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x50a0, 4), (const, 0x136, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55dc30 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x50c0, 4), (const, 0x136, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55dc30 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x136, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55dc30 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55dc30 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55dc30 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x55dc34 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55dc34 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_206 | StmtNode | return | 0x55dc4c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dad8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x55daf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55daf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x55dafc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55dafc | if ((unique, 0x31400, 1)) goto (ram, 0x55db10, 1) |  | (ram, 0x55db10, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x55db08 | (ram, 0x55d578, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x55db0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55db0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 8 | 0x55db10 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x55db10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x55db10 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x55db18 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x55db28 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x55db2c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x95fa20, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x95fa20, 8) | inferred |
| 14 | 0x55db2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x18, 8) | inferred |
| 15 | 0x55db30 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x55db30 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x55db30 | (unique, 0x1000006f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006f, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 18 | 0x55db30 | (unique, 0xef00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 19 | 0x55db30 | (unique, 0x1000017f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xef00, 8) | inferred |
| 20 | 0x55db34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 21 | 0x55db44 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x55db44 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000006f, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000006f, 8), (const, 0x52, 4) | inferred |
| 23 | 0x55db44 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 24 | 0x55db48 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 25 | 0x55db48 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 26 | 0x55db54 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x10000187, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x10000187, 4) | inferred |
| 27 | 0x55db54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 28 | 0x55db54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 29 | 0x55db54 | (unique, 0x10000187, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000187, 4) | (unique, 0x49100, 4) | inferred |
| 30 | 0x55db58 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x55db5c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 32 | 0x55db60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 33 | 0x55db64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 34 | 0x55db6c | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 35 | 0x55db6c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x73, 4) | inferred |
| 36 | 0x55db6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x73, 4) | inferred |
| 37 | 0x55db70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x55db70 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x55db78 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 40 | 0x55db7c | (unique, 0x100000df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55db7c | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 42 | 0x55db7c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 43 | 0x55db7c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55db7c | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (register, 0x40b8, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (register, 0x40b8, 8) | exact |
| 45 | 0x55db7c | (unique, 0x1000018b, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000016f, 8) | inferred |
| 46 | 0x55db7c | (unique, 0x24100, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x24100, 8) | (unique, 0x10000193, 8) | inferred |
| 47 | 0x55db80 | *((unique, 0x1000019b, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (stack, 0xfffffffffffff... | exact |
| 48 | 0x55db80 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x55db80 | (unique, 0x1000019b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019b, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x55db88 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | exact |
| 51 | 0x55db8c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 52 | 0x55db90 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb0... | exact |
| 53 | 0x55db94 | if ((register, 0x108, 1)) goto (ram, 0x55db30, 1) |  | (ram, 0x55db30, 1), (register, 0x108, 1) | inferred |
| 54 | 0x55dba0 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 55 | 0x55dba0 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x55dba0 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x55dba4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x55dba8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 59 | 0x55dba8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | inferred |
| 60 | 0x55dba8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xab, 4) | inferred |
| 61 | 0x55dbb4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x55dbb4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xaf, 4) | inferred |
| 63 | 0x55dbb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 64 | 0x55dbb8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x55dbbc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 66 | 0x55dbc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 67 | 0x55dbc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x55dbcc | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 69 | 0x55dbcc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | inferred |
| 70 | 0x55dbcc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 71 | 0x55dbd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x55dbd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 73 | 0x55dbd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 74 | 0x55dbdc | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x55dbdc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 76 | 0x55dbe0 | (ram, 0x319ee0, 8)((unique, 0x23700, 8), (const, 0x3fc00000, 4), (unique, 0x100001a3, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (... | inferred |
| 77 | 0x55dbe0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | inferred |
| 78 | 0x55dbe0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 79 | 0x55dbe0 | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x55dbf0 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x55dbf0 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 82 | 0x55dbfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x55dbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 84 | 0x55dc00 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0xbf99999a, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xbf99999a, 4) | inferred |
| 85 | 0x55dc04 | (register, 0x50c0, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0xbf99999a, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbf99999a, 4) | inferred |
| 86 | 0x55dc08 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0xbf99999a, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbf99999a, 4) | inferred |
| 87 | 0x55dc0c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3f99999a, 4) | inferred |
| 88 | 0x55dc10 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3f99999a, 4) | inferred |
| 89 | 0x55dc14 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0x3f99999a, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f99999a, 4) | inferred |
| 90 | 0x55dc18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 91 | 0x55dc30 | (ram, 0x31f5c0, 8)((unique, 0x100001ab, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x100001ab, 8), (unique, 0x23700, 8), ... | inferred |
| 92 | 0x55dc30 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x136, 4) | inferred |
| 93 | 0x55dc30 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x136, 4) | inferred |
| 94 | 0x55dc30 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5060, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5060, 4), (const, 0x136, 4) | inferred |
| 95 | 0x55dc30 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50a0, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50a0, 4), (const, 0x136, 4) | inferred |
| 96 | 0x55dc30 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x50c0, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x50c0, 4), (const, 0x136, 4) | inferred |
| 97 | 0x55dc30 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x136, 4) | inferred |
| 98 | 0x55dc30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | inferred |
| 99 | 0x55dc30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | inferred |
| 100 | 0x55dc30 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x55dc34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x55dc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 103 | 0x55dc4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55dad8\n0x55dafc"]
    BB1["Block 1\n0x55db00\n0x55db0c"]
    BB2["Block 2\n0x55db10\n0x55db2c"]
    BB3["Block 3\n0x55db30\n0x55db94"]
    BB4["Block 4\n0x55db98\n0x55dc4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dad8 | 0x55dafc | 0 | 2 |
| 1 | 0x55db00 | 0x55db0c | 1 | 1 |
| 2 | 0x55db10 | 0x55db2c | 2 | 1 |
| 3 | 0x55db30 | 0x55db94 | 2 | 2 |
| 4 | 0x55db98 | 0x55dc4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55dad8\n0x55daff"]
    BB1["Block 1\n0x55db00\n0x55db0f"]
    BB2["Block 2\n0x55db10\n0x55db2f"]
    BB3["Block 3\n0x55db30\n0x55db97"]
    BB4["Block 4\n0x55db98\n0x55dc4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dad8 | 0x55daff | 10 |
| 1 | 0x55db00 | 0x55db0f | 4 |
| 2 | 0x55db10 | 0x55db2f | 8 |
| 3 | 0x55db30 | 0x55db97 | 26 |
| 4 | 0x55db98 | 0x55dc4f | 46 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d578, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimatePedColModelSkinnedWorld["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> AnimatePedColModelSkinnedWorld
    CreateHitColModelSkinned_callee["CreateHitColModelSkinned"]
    AnimatePedColModelSkinnedWorld -->|"call"| CreateHitColModelSkinned_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    AnimatePedColModelSkinnedWorld -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AnimatePedColModelSkinnedWorld -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AnimatePedColModelSkinnedWorld -->|"call"| RpHAnimIDGetIndex_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AnimatePedColModelSkinnedWorld -->|"call"| RwV3dTransformPoints_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AnimatePedColModelSkinnedWorld -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AnimatePedColModelSkinnedWorld -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AnimatePedColModelSkinnedWorld -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    AnimatePedColModelSkinnedWorld -->|"call"| Set_callee
    Set_callee["Set"]
    AnimatePedColModelSkinnedWorld -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x31ddd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` | `0x55db08` | No | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x55db18` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x55db44` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x55db54` | No | Yes | RpHAnimIDGetIndex |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55db6c` | No | Yes | RwV3dTransformPoints |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x55dba8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x55dbb4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55dbcc` | No | Yes | RwV3dTransformPoints |
| `Set` | `CSphere` | `0x319ee0` | `0x55dbe0` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x55dc30` | No | Yes | Set |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff98` | — | — | DATA | No | Yes |
| `0x31dddc` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8758b8` | — | — | INDIRECTION | No | Yes |
| `0x8c40f8` | — | — | DATA | No | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
