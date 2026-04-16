# Function: `FindCoverPointsForThisBuilding`

> **Qualified Name:** `CCover::FindCoverPointsForThisBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5f04` |
| **Signature** | `void FindCoverPointsForThisBuilding(CBuilding * pBuilding)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6d5f04` .. `0x6d603b` |

## Function Metadata

**Comment:**

cover.cpp:428
DWARF DIE: e6f7ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d5f04
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void FindCoverPointsForThisBuilding(CBuilding * pBuilding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AddCoverPoint @ 0x6d5c44 | CCover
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
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CBuilding * | CBuilding
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* cover.cpp:428
   DWARF DIE: e6f7ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCover::FindCoverPointsForThisBuilding(CBuilding *pBuilding)

{
  CSimpleTransform *this;
  C2dEffect *v;
  CMatrix *pCVar1;
  CBaseModelInfo *this_00;
  uint i;
  uint uVar2;
  float fVar3;
  CVector CVar4;
  CVector local_80;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float fStack_6c;
  uint local_68;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: int32 numEffects@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = CModelInfo::ms_modelInfoPtrs[(pBuilding->super_CEntity).m_nModelIndex];
  uVar2 = (uint)this_00->m_num2dEffects;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 C@[???] */
  if (uVar2 != 0) {
    i = 0;
    this = &(pBuilding->super_CEntity).super_CPlaceable.m_transform;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: C2dEffect * pEffect@[???] */
      v = CBaseModelInfo::Get2dEffect(this_00,i);
      if (v->m_type == '\t') {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: UInt8 Dir@[???] */
        local_70 = (v->attr).l.m_colour.field_0;
        fStack_6c = (v->attr).l.m_lodDistance;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_68 = 0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar1 = (pBuilding->super_CEntity).super_CPlaceable.m_pMat;
        if (pCVar1 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix((CPlaceable *)pBuilding);
          CSimpleTransform::UpdateMatrix(this,(pBuilding->super_CEntity).super_CPlaceable.m_pMat);
          pCVar1 = (pBuilding->super_CEntity).super_CPlaceable.m_pMat;
        }
        CVar4 = Multiply3x3(pCVar1,(CVector *)&local_70.field_0);
                    /* Begin: inline UInt8 FindDirFromVector(CVector Dir)
                       Unresolved local var: float atan@[???] */
        fVar3 = atan2f(-CVar4.super_RwV3d.x,CVar4.super_RwV3d.y);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar1 = (pBuilding->super_CEntity).super_CPlaceable.m_pMat;
        if (fVar3 <= 0.0) {
          fVar3 = fVar3 + 6.2831855;
        }
        if (pCVar1 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix((CPlaceable *)pBuilding);
          CSimpleTransform::UpdateMatrix(this,(pBuilding->super_CEntity).super_CPlaceable.m_pMat);
          pCVar1 = (pBuilding->super_CEntity).super_CPlaceable.m_pMat;
        }
        CVar4 = operator*(pCVar1,&v->m_posn);
        local_80.super_RwV3d.z = CVar4.super_RwV3d.z;
        local_80.super_RwV3d.y = CVar4.super_RwV3d.y;
        local_80.super_RwV3d.x = CVar4.super_RwV3d.x;
        AddCoverPoint(3,&pBuilding->super_CEntity,&local_80,(v->attr).c.Usage,
                      (UInt8)(int)((fVar3 * 255.0) / 6.2831855));
      }
      i = i + 1;
    } while (uVar2 != i);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5f04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d5f2c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x6d5f2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6d5f2c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d5f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000091, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d5f34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6d5f34` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d5f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6d5f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6d5f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d5f3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6d5f3c` | **CBRANCH** | `` | `(ram, 0x6d601c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d5f3c` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6d5f50` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6d5f54` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d5f54` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d5f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d5f58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d5f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d5f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 25 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d5f60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d5f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6d5f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d5f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 34 | `0x6d5f70` | **CBRANCH** | `` | `(ram, 0x6d6010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d5f74` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 36 | `0x6d5f74` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 37 | `0x6d5f74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d5f74` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d5f74` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d5f74` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d5f74` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d5f74` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d5f74` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d5f78` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x6d5f80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6d5f80` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d5f80` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d5f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d5f84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x6d5f84` | **CBRANCH** | `` | `(ram, 0x6d5fa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6d5f8c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000241, 8)` | Direct function call |
| 52 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x47c00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d5f8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d5f8c` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x6d5f90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6d5f90` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d5f90` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d5f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d5f98` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 64 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d5f98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d5f9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6d5f9c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d5f9c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d5f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d5fa0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6d5fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d5fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d5fa4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000251, 8)` | Direct function call |
| 83 | `0x6d5fa4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x6d5fa4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d5fa4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d5fa4` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 93 | `0x6d5fa8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 94 | `0x6d5fac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 95 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d5fac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d5fb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 102 | `0x6d5fb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6d5fb8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d5fb8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d5fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d5fbc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 107 | `0x6d5fbc` | **CBRANCH** | `` | `(ram, 0x6d5fc0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6d5fbc` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 109 | `0x6d5fbc` | **COPY** | `(unique, 0x1000022d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 110 | `0x6d5fc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 111 | `0x6d5fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6d5fc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 113 | `0x6d5fc8` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 114 | `0x6d5fcc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x6d5fcc` | **CBRANCH** | `` | `(ram, 0x6d5fe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6d5fd4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000259, 8)` | Direct function call |
| 117 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d5fd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d5fd4` | **CAST** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x6d5fd8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6d5fd8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d5fd8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d5fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d5fe0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d5fe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6d5fe4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d5fe4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d5fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d5fe8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6d5fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6d5fec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000261, 8)` | Direct function call |
| 147 | `0x6d5fec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x6d5fec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x6d5fec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d5fec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d5fec` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d5ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x6d5ff8` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d5ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d5ff8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d600c` | **CALL** | `` | `(ram, 0x6d5c44, 8), (const, 0x3, 4), (unique, 0x10000271, 8), (regist...` | Direct function call |
| 162 | `0x6d600c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6d600c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d600c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x6d6010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6d6010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6d6014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 178 | `0x6d6018` | **CBRANCH** | `` | `(ram, 0x6d5f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6d6038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 137 | 308 | 171 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 206 | 312 | 106 |
| local_70 | (unique, 0x47c00, 4) | ? | — | 99 | 1018 | 919 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1020 | 1020 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1007 | 1020 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1007 | 1016 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1008 | 1009 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1009 | 1018 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1010 | 1018 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1010 | 1011 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1011 | 1017 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1012 | 1013 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1013 | 1017 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1014 | 1017 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1014 | 1015 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1015 | 1016 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1016 | 1020 | 4 |
| local_80 | (register, 0x5000, 4) | ? | — | 312 | 973 | 661 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 978 | 978 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 965 | 978 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 965 | 976 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 966 | 967 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 967 | 976 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 968 | 976 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 968 | 969 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 969 | 974 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 970 | 971 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 971 | 974 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 972 | 974 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 972 | 972 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 973 | 975 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 975 | 978 | 3 |
| pBuilding | (register, 0x4000, 8) | ? | — | 1211 | 1272 | 61 |
| v | (register, 0x4000, 8) | ? | — | 81 | 1270 | 1189 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 137 | 556 | 419 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 116 | 556 | 440 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 128 | 556 | 428 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 206 | 555 | 349 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 164 | 555 | 391 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 203 | 555 | 352 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1048 | 1048 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1035 | 1048 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1035 | 1044 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 108 | 1046 | 938 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1036 | 1037 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1037 | 1046 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1038 | 1046 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1038 | 1039 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1039 | 1045 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1040 | 1041 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1041 | 1045 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1042 | 1045 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1042 | 1043 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1043 | 1044 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1044 | 1048 | 4 |
| this | (unique, 0x23700, 8) | ? | — | 126 | 1255 | 1129 |
| uVar2 | (register, 0x40c8, 4) | ? | — | 53 | 671 | 618 |
| fVar3 | (unique, 0x10000229, 4) | ? | — | 690 | 1262 | 572 |
| fVar3 | (unique, 0x1000022d, 4) | ? | — | 690 | 1263 | 573 |
| fVar3 | (register, 0x5000, 4) | ? | — | 180 | 690 | 510 |
| fVar3 | (register, 0x5000, 4) | ? | — | 144 | 1262 | 1118 |
| this_00 | (register, 0x40a0, 8) | ? | — | 49 | 1214 | 1165 |
| i | (unique, 0x22f00, 4) | ? | — | 227 | 941 | 714 |
| i | (register, 0x40a8, 4) | ? | — | 81 | 941 | 860 |
| i | (register, 0x40a8, 4) | ? | — | 940 | 941 | 1 |
| fStack_6c | (unique, 0x48000, 4) | ? | — | 102 | 1032 | 930 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1034 | 1034 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1021 | 1034 | 13 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1021 | 1030 | 9 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1022 | 1023 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1023 | 1032 | 9 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1024 | 1032 | 8 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1024 | 1025 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1025 | 1031 | 6 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1026 | 1027 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1027 | 1031 | 4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1028 | 1031 | 3 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1028 | 1029 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1029 | 1030 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1030 | 1034 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuilding | CBuilding * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6d5f58 | INDIRECT@0x6d5f60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6d5fa0 | INDIRECT@0x6d5fa4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6d5fe8 | INDIRECT@0x6d5fec |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6d6010 | MULTIEQUAL@0x6d5f58 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6d5f58 | INDIRECT@0x6d5f60 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6d5fa0 | INDIRECT@0x6d5fa4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6d5fe8 | INDIRECT@0x6d5fec |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6d6010 | MULTIEQUAL@0x6d5f58 |
| pCVar1 | (register, 0x4000, 8) | 0x6d5fa0 | CALL@0x6d5fa4 |
| pCVar1 | (register, 0x4000, 8) | 0x6d5fe8 | CALL@0x6d5fec |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6d5f58 | INDIRECT@0x6d5f60 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6d5fa0 | INDIRECT@0x6d5fa4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6d5fe8 | INDIRECT@0x6d5fec |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6d6010 | MULTIEQUAL@0x6d5f58 |
| fVar3 | (register, 0x5000, 4) | 0x6d5fc0 | FLOAT_MULT@0x6d5fc0 |
| i | (register, 0x40a8, 4) | 0x6d5f58 | CALL@0x6d5f60, INT_ADD@0x6d6010 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x6d5f58 | INDIRECT@0x6d5f60 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x6d5fa0 | INDIRECT@0x6d5fa4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x6d5fe8 | INDIRECT@0x6d5fec |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x6d6010 | MULTIEQUAL@0x6d5f58 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 189

## Decompiler AST

Nodes: 373 | Edges: 372

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d5f04 | — |
| block_1 | BlockNode | B1 | 0x6d5f40 | — |
| block_2 | BlockNode | B2 | 0x6d5f58 | — |
| block_3 | BlockNode | B3 | 0x6d5f74 | — |
| block_4 | BlockNode | B4 | 0x6d5f88 | — |
| block_5 | BlockNode | B5 | 0x6d5fa0 | — |
| block_6 | BlockNode | B6 | 0x6d5fbc | — |
| block_7 | BlockNode | B7 | 0x6d5fc0 | — |
| block_8 | BlockNode | B8 | 0x6d5fd0 | — |
| block_9 | BlockNode | B9 | 0x6d5fe8 | — |
| block_10 | BlockNode | B10 | 0x6d6010 | — |
| block_11 | BlockNode | B11 | 0x6d601c | — |
| stmt_0 | StmtNode | assignment | 0x6d5f04 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d5f2c | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d5f2c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d5f2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d5f2c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000091, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d5f34 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d5f34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d5f34 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x6d5f38 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d5f38 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d5f3c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d5f3c | 11 |
| expr_23 | ExprNode | None (ram, 0x6d601c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d5f3c | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d5f50 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d5f54 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d5f54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d5f54 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d5f58 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d5f58 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d5f58 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d5f58 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d5f58 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d5f58 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d5f58 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | call | 0x6d5f60 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6d5f60 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d5f60 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d5f60 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d5f60 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d5f60 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d5f60 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6d5f68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d5f68 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d5f6c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6d5f70 | 34 |
| expr_69 | ExprNode | None (ram, 0x6d6010, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6d5f74 | 35 |
| expr_71 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6d5f74 | 36 |
| expr_73 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d5f74 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d5f74 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d5f74 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d5f74 | 40 |
| expr_81 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d5f74 | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d5f74 | 42 |
| expr_85 | ExprNode | (unique, 0x10000231, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d5f74 | 43 |
| expr_87 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d5f78 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6d5f80 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d5f80 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d5f80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d5f80 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d5f84 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6d5f84 | 50 |
| expr_101 | ExprNode | None (ram, 0x6d5fa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6d5f8c | 51 |
| expr_103 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000241, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d5f8c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d5f8c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d5f8c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d5f8c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x47c00, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d5f8c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48000, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d5f8c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d5f8c | 58 |
| expr_117 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6d5f90 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d5f90 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d5f90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d5f90 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6d5f98 | 63 |
| expr_127 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d5f98 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d5f98 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d5f98 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d5f98 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d5f98 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d5f98 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | load | 0x6d5f9c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d5f9c | 71 |
| expr_143 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d5f9c | 72 |
| expr_145 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d5f9c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d5fa0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d5fa0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x6d5fa0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x6d5fa0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x6d5fa0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x6d5fa0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x6d5fa0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6d5fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6d5fa4 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_166 | StmtNode | assignment | 0x6d5fa4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d5fa4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d5fa4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d5fa4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d5fa4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x89, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d5fa4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x89, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d5fa4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x89, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d5fa4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d5fa4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d5fa4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d5fa8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | call | 0x6d5fac | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x6d5fac | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d5fac | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d5fac | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d5fac | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d5fac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x90, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d5fac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x90, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d5fb0 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_204 | StmtNode | load | 0x6d5fb8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d5fb8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d5fb8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d5fb8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d5fbc | 106 |
| expr_213 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6d5fbc | 107 |
| expr_215 | ExprNode | None (ram, 0x6d5fc0, 1), (unique, 0x4100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d5fbc | 108 |
| expr_217 | ExprNode | (unique, 0x10000229, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d5fbc | 109 |
| expr_219 | ExprNode | (unique, 0x1000022d, 4) (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d5fc0 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d5fc0 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (unique, 0x10000229, 4), (unique, 0x1000022d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d5fc4 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d5fc8 | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d5fcc | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6d5fcc | 115 |
| expr_231 | ExprNode | None (ram, 0x6d5fe8, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | call | 0x6d5fd4 | 116 |
| expr_233 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000259, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d5fd4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d5fd4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d5fd4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d5fd4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d5fd4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d5fd4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d5fd4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6d5fd8 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d5fd8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d5fd8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d5fd8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6d5fe0 | 128 |
| expr_257 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d5fe0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d5fe0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d5fe0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d5fe0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d5fe0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d5fe0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | load | 0x6d5fe4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d5fe4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d5fe4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d5fe4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d5fe8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d5fe8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6d5fe8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6d5fe8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6d5fe8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x6d5fe8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6d5fe8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | call | 0x6d5fec | 146 |
| expr_293 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_294 | StmtNode | assignment | 0x6d5fec | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d5fec | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d5fec | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d5fec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d5fec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d5fec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xce, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d5fec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d5fec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d5fec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d5fec | 156 |
| expr_313 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6d5ff8 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d5ff8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d5ff8 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d5ff8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6d600c | 161 |
| expr_323 | ExprNode | None (ram, 0x6d5c44, 8), (const, 0x3, 4), (unique, 0x10000271, 8), (register,... | — | — |
| stmt_324 | StmtNode | assignment | 0x6d600c | 162 |
| expr_325 | ExprNode | (register, 0x4020, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d600c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xdf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d600c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0xdf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d600c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0xdf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d600c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d600c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d600c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d600c | 169 |
| expr_339 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d6010 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d6010 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6d6010 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6d6010 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6d6010 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6d6010 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x6d6010 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x6d6014 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x6d6018 | 178 |
| expr_357 | ExprNode | None (ram, 0x6d5f58, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | return | 0x6d6038 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d5f04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x6d5f2c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x6d5f2c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x6d5f2c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d5f2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000091, 8), (const, 0x32, 8) | inferred |
| 5 | 0x6d5f34 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6d5f34 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x6d5f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6d5f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6d5f38 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 10 | 0x6d5f3c | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6d5f3c | if ((unique, 0x31500, 1)) goto (ram, 0x6d601c, 1) |  | (ram, 0x6d601c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6d5f3c | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x6d5f50 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6d5f54 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d5f54 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d5f54 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6d5f58 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x6d5f58 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 19 | 0x6d5f58 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 20 | 0x6d5f58 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 21 | 0x6d5f58 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 22 | 0x6d5f58 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 23 | 0x6d5f58 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 24 | 0x6d5f60 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 25 | 0x6d5f60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x51, 4) | inferred |
| 26 | 0x6d5f60 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | inferred |
| 27 | 0x6d5f60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | inferred |
| 28 | 0x6d5f60 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | inferred |
| 29 | 0x6d5f60 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x51, 4) | inferred |
| 30 | 0x6d5f60 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | inferred |
| 31 | 0x6d5f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6d5f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x6d5f6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 34 | 0x6d5f70 | if ((register, 0x108, 1)) goto (ram, 0x6d6010, 1) |  | (ram, 0x6d6010, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6d5f74 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 36 | 0x6d5f74 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 37 | 0x6d5f74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6d5f74 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d5f74 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d5f74 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d5f74 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6d5f74 | (unique, 0x10000231, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000231, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6d5f74 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 4)) | (unique, 0x10000239, 8) | (unique, 0x100000d9, 8), (const, 0x0, 4) | inferred |
| 44 | 0x6d5f78 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x6d5f80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6d5f80 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d5f80 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d5f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6d5f84 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d5f84 | if ((unique, 0x31400, 1)) goto (ram, 0x6d5fa0, 1) |  | (ram, 0x6d5fa0, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x6d5f8c | (ram, 0x325610, 8)((unique, 0x10000241, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000241, 8) | inferred |
| 52 | 0x6d5f8c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x79, 4) | inferred |
| 53 | 0x6d5f8c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x79, 4) | inferred |
| 54 | 0x6d5f8c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | inferred |
| 55 | 0x6d5f8c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x47c00, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x47c00, 4), (const, 0x79, 4) | inferred |
| 56 | 0x6d5f8c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48000, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48000, 4), (const, 0x79, 4) | inferred |
| 57 | 0x6d5f8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | inferred |
| 58 | 0x6d5f8c | (unique, 0x10000241, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x6d5f90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6d5f90 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d5f90 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d5f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6d5f98 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x6d5f98 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7e, 4) | inferred |
| 65 | 0x6d5f98 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7e, 4) | inferred |
| 66 | 0x6d5f98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | inferred |
| 67 | 0x6d5f98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | inferred |
| 68 | 0x6d5f98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | inferred |
| 69 | 0x6d5f98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | inferred |
| 70 | 0x6d5f9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6d5f9c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d5f9c | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d5f9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6d5fa0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6d5fa0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 76 | 0x6d5fa0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 77 | 0x6d5fa0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 78 | 0x6d5fa0 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 79 | 0x6d5fa0 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 80 | 0x6d5fa0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 81 | 0x6d5fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 82 | 0x6d5fa4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000251, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000251, 8) | inferred |
| 83 | 0x6d5fa4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 84 | 0x6d5fa4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 85 | 0x6d5fa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x89, 4) | inferred |
| 86 | 0x6d5fa4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x89, 4) | inferred |
| 87 | 0x6d5fa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x89, 4) | inferred |
| 88 | 0x6d5fa4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x89, 4) | inferred |
| 89 | 0x6d5fa4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x89, 4) | inferred |
| 90 | 0x6d5fa4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x89, 4) | inferred |
| 91 | 0x6d5fa4 | (unique, 0x10000249, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 92 | 0x6d5fa4 | (unique, 0x10000251, 8) = cast((unique, 0x10000249, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8) | inferred |
| 93 | 0x6d5fa8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x6d5fac | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x6d5fac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | inferred |
| 96 | 0x6d5fac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | inferred |
| 97 | 0x6d5fac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | inferred |
| 98 | 0x6d5fac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x90, 4) | inferred |
| 99 | 0x6d5fac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x90, 4) | inferred |
| 100 | 0x6d5fac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x90, 4) | inferred |
| 101 | 0x6d5fb0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 102 | 0x6d5fb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6d5fb8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d5fb8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d5fb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6d5fbc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x6d5fbc | if ((unique, 0x4100, 1)) goto (ram, 0x6d5fc0, 1) |  | (ram, 0x6d5fc0, 1), (unique, 0x4100, 1) | inferred |
| 108 | 0x6d5fbc | (unique, 0x10000229, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000229, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x6d5fbc | (unique, 0x1000022d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000022d, 4) | (register, 0x5020, 4) | inferred |
| 110 | 0x6d5fc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 111 | 0x6d5fc0 | (register, 0x5000, 4) = phi((unique, 0x10000229, 4), (unique, 0x1000022d, 4)) | (register, 0x5000, 4) | (unique, 0x10000229, 4), (unique, 0x1000022d, 4) | inferred |
| 112 | 0x6d5fc4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 113 | 0x6d5fc8 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x6d5fcc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d5fcc | if ((unique, 0x31400, 1)) goto (ram, 0x6d5fe8, 1) |  | (ram, 0x6d5fe8, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x6d5fd4 | (ram, 0x325610, 8)((unique, 0x10000259, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000259, 8) | inferred |
| 117 | 0x6d5fd4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc4, 4) | inferred |
| 118 | 0x6d5fd4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc4, 4) | inferred |
| 119 | 0x6d5fd4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 120 | 0x6d5fd4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 121 | 0x6d5fd4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 122 | 0x6d5fd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 123 | 0x6d5fd4 | (unique, 0x10000259, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x6d5fd8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6d5fd8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6d5fd8 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6d5fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x18, 8) | inferred |
| 128 | 0x6d5fe0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x6d5fe0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc9, 4) | inferred |
| 130 | 0x6d5fe0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc9, 4) | inferred |
| 131 | 0x6d5fe0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc9, 4) | inferred |
| 132 | 0x6d5fe0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x6d5fe0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc9, 4) | inferred |
| 134 | 0x6d5fe0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | inferred |
| 135 | 0x6d5fe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6d5fe4 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d5fe4 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6d5fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6d5fe8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x6d5fe8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 141 | 0x6d5fe8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 142 | 0x6d5fe8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 143 | 0x6d5fe8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 144 | 0x6d5fe8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 145 | 0x6d5fe8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 146 | 0x6d5fec | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000261, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000261, 8) | inferred |
| 147 | 0x6d5fec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 148 | 0x6d5fec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 149 | 0x6d5fec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 150 | 0x6d5fec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | inferred |
| 151 | 0x6d5fec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | inferred |
| 152 | 0x6d5fec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xce, 4) | inferred |
| 153 | 0x6d5fec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 154 | 0x6d5fec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 155 | 0x6d5fec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 156 | 0x6d5fec | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 157 | 0x6d5ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x6d5ff8 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6d5ff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6d5ff8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 4)) | (unique, 0x10000269, 8) | (unique, 0x10000151, 8), (const, 0x0, 4) | inferred |
| 161 | 0x6d600c | (ram, 0x6d5c44, 8)((const, 0x3, 4), (unique, 0x10000271, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x6d5c44, 8), (const, 0x3, 4), (unique, 0x10000271, 8), (regi... | inferred |
| 162 | 0x6d600c | (register, 0x4020, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 163 | 0x6d600c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xdf, 4) | inferred |
| 164 | 0x6d600c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0xdf, 4) | inferred |
| 165 | 0x6d600c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0xdf, 4) | inferred |
| 166 | 0x6d600c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdf, 4) | inferred |
| 167 | 0x6d600c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdf, 4) | inferred |
| 168 | 0x6d600c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdf, 4) | inferred |
| 169 | 0x6d600c | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x6d6010 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 171 | 0x6d6010 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 172 | 0x6d6010 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 173 | 0x6d6010 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 174 | 0x6d6010 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 175 | 0x6d6010 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 176 | 0x6d6010 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 177 | 0x6d6014 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 178 | 0x6d6018 | if ((register, 0x108, 1)) goto (ram, 0x6d5f58, 1) |  | (ram, 0x6d5f58, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6d6038 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5f04\n0x6d5f3c"]
    BB1["Block 1\n0x6d5f40\n0x6d5f54"]
    BB2["Block 2\n0x6d5f58\n0x6d5f70"]
    BB3["Block 3\n0x6d5f74\n0x6d5f84"]
    BB4["Block 4\n0x6d5f88\n0x6d5f9c"]
    BB5["Block 5\n0x6d5fa0\n0x6d5fbc"]
    BB6["Block 6\n0x6d5fbc\n0x6d5fbc"]
    BB7["Block 7\n0x6d5fc0\n0x6d5fcc"]
    BB8["Block 8\n0x6d5fd0\n0x6d5fe4"]
    BB9["Block 9\n0x6d5fe8\n0x6d600c"]
    BB10["Block 10\n0x6d6010\n0x6d6018"]
    BB11["Block 11\n0x6d601c\n0x6d6038"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5f04 | 0x6d5f3c | 0 | 2 |
| 1 | 0x6d5f40 | 0x6d5f54 | 1 | 1 |
| 2 | 0x6d5f58 | 0x6d5f70 | 2 | 2 |
| 3 | 0x6d5f74 | 0x6d5f84 | 1 | 2 |
| 4 | 0x6d5f88 | 0x6d5f9c | 1 | 1 |
| 5 | 0x6d5fa0 | 0x6d5fbc | 2 | 2 |
| 6 | 0x6d5fbc | 0x6d5fbc | 1 | 1 |
| 7 | 0x6d5fc0 | 0x6d5fcc | 2 | 2 |
| 8 | 0x6d5fd0 | 0x6d5fe4 | 1 | 1 |
| 9 | 0x6d5fe8 | 0x6d600c | 2 | 1 |
| 10 | 0x6d6010 | 0x6d6018 | 2 | 2 |
| 11 | 0x6d601c | 0x6d6038 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5f04\n0x6d5f3f"]
    BB1["Block 1\n0x6d5f40\n0x6d5f57"]
    BB2["Block 2\n0x6d5f58\n0x6d5f73"]
    BB3["Block 3\n0x6d5f74\n0x6d5f87"]
    BB4["Block 4\n0x6d5f88\n0x6d5f9f"]
    BB5["Block 5\n0x6d5fa0\n0x6d5fcf"]
    BB6["Block 6\n0x6d5fd0\n0x6d5fe7"]
    BB7["Block 7\n0x6d5fe8\n0x6d600f"]
    BB8["Block 8\n0x6d6010\n0x6d601b"]
    BB9["Block 9\n0x6d601c\n0x6d603b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d5f04 | 0x6d5f3f | 15 |
| 1 | 0x6d5f40 | 0x6d5f57 | 6 |
| 2 | 0x6d5f58 | 0x6d5f73 | 7 |
| 3 | 0x6d5f74 | 0x6d5f87 | 5 |
| 4 | 0x6d5f88 | 0x6d5f9f | 6 |
| 5 | 0x6d5fa0 | 0x6d5fcf | 12 |
| 6 | 0x6d5fd0 | 0x6d5fe7 | 6 |
| 7 | 0x6d5fe8 | 0x6d600f | 10 |
| 8 | 0x6d6010 | 0x6d601b | 3 |
| 9 | 0x6d601c | 0x6d603b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuilding | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x6d5c44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoverPointsForThisBuilding["FindCoverPointsForThisBuilding"]
    Update_caller["Update"]
    Update_caller --> FindCoverPointsForThisBuilding
    Get2dEffect_callee["Get2dEffect"]
    FindCoverPointsForThisBuilding -->|"call"| Get2dEffect_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindCoverPointsForThisBuilding -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindCoverPointsForThisBuilding -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    FindCoverPointsForThisBuilding -->|"call"| Multiply3x3_callee
    atan2f_callee["atan2f"]
    FindCoverPointsForThisBuilding -->|"call"| atan2f_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindCoverPointsForThisBuilding -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindCoverPointsForThisBuilding -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    FindCoverPointsForThisBuilding -->|"call"| operator__callee
    AddCoverPoint_callee["AddCoverPoint"]
    FindCoverPointsForThisBuilding -->|"call"| AddCoverPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCover` | `0x6d5610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x6d5f60` | No | Yes | Get2dEffect |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6d5f8c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6d5f98` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x6d5fa4` | No | Yes | Multiply3x3 |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d5fac` | No | Yes | atan2f |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6d5fd4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6d5fe0` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6d5fec` | No | Yes | operator* |
| `AddCoverPoint` | `CCover` | `0x6d5c44` | `0x6d600c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e958` | — | — | INDIRECTION | No | Yes |
| `0x8e9dd8` | — | — | DATA | No | Yes |
| `0x6d5bf4` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

