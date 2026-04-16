# Function: `_ProcessEntryCollisionDataSections`

> **Qualified Name:** `CPlantMgr::_ProcessEntryCollisionDataSections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4900e4` |
| **Signature** | `bool8 _ProcessEntryCollisionDataSections(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x4900e4` .. `0x49029b` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:914
DWARF DIE: 46ae48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4900e4
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 _ProcessEntryCollisionDataSections(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: _ProcessEntryCollisionDataSections_RemoveLocTris @ 0x49029c | CPlantMgr
 * CALLEE: _ProcessEntryCollisionDataSections_AddLocTris @ 0x4904c0 | CPlantMgr
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: TransformPoints @ 0x327720 | (global)
 * CALLEE: Set @ 0x31f5c0 | CBox
 * CALLEE: Recalc @ 0x330440 | CBox
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: TestSphereBox @ 0x327bc0 | CCollision
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined8 | undefined8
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
 */

/* PC_PlantsMgr.cpp:914
   DWARF DIE: 46ae48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::_ProcessEntryCollisionDataSections
                (CPlantColEntEntry *pEntry,CVector *camPos,int32 iTriProcessSkipMask)

{
  int colEndIndex;
  bool bVar1;
  bool8 bVar2;
  CColModel *pCVar3;
  CMatrix *m;
  ulong uVar4;
  CEntity *this;
  long lVar5;
  CCollisionData *pCVar6;
  uint *puVar7;
  CBox CStack_c8;
  CSphere CStack_b0;
  RwV3d RStack_a0;
  CVector CStack_94;
  RwV3d local_88;
  ulonglong local_7c;
  uint local_74;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 numEntryColTris@[???] */
  this = pEntry->m_pEntity;
  pCVar3 = CEntity::GetColModel(this);
  pCVar6 = pCVar3->m_pColData;
  if ((pCVar6 == (CCollisionData *)0x0) ||
     ((int)pCVar6->m_nNoOfTriangles != (uint)pEntry->m_nNumTris)) {
    bVar2 = '\0';
  }
  else {
    colEndIndex = (int)pCVar6->m_nNoOfTriangles - 1;
    _ProcessEntryCollisionDataSections_RemoveLocTris
              (pEntry,camPos,iTriProcessSkipMask,0,colEndIndex);
    if (((byte)pCVar6->field_0x7 >> 1 & 1) == 0) {
      _ProcessEntryCollisionDataSections_AddLocTris(pEntry,camPos,iTriProcessSkipMask,0,colEndIndex)
      ;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 numSections@[???]
                       Begin: inline int32 GetNoOfColModelSections(CCollisionData * this) */
      puVar7 = (uint *)pCVar6->m_modelSec;
      uVar4 = (ulong)*puVar7;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 i@[???] */
      if (0 < (int)*puVar7) {
        lVar5 = -4;
        while( true ) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: CVector[2] bb@[DW_OP_breg31(sp): +72]
                       Unresolved local var: CVector[2] tBB@[DW_OP_breg31(sp): +48]
                       Unresolved local var: CBox sectionBBox@[???]
                       Unresolved local var: CSphere rangeCamSphere@[???]
                       Unresolved local var: CColModelSection * section@[???] */
          uVar4 = uVar4 - 1;
          local_88.z = *(RwReal *)((long)puVar7 + lVar5 + -0x10);
          local_88._0_8_ = *(undefined8 *)((long)puVar7 + lVar5 + -0x18);
          local_74 = *(undefined4 *)((long)puVar7 + lVar5 + -4);
          local_7c = *(undefined8 *)((long)puVar7 + lVar5 + -0xc);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          m = (this->super_CPlaceable).m_pMat;
          if (m == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
            m = (this->super_CPlaceable).m_pMat;
          }
          TransformPoints(&RStack_a0,2,m,&local_88);
          CBox::Set(&CStack_c8,(CVector *)&RStack_a0,&CStack_94);
          CBox::Recalc(&CStack_c8);
          CSphere::Set(&CStack_b0,100.0,camPos);
          bVar1 = CCollision::TestSphereBox(&CStack_b0,&CStack_c8);
          if (bVar1) {
            _ProcessEntryCollisionDataSections_AddLocTris
                      (pEntry,camPos,iTriProcessSkipMask,(int)*(short *)((long)puVar7 + lVar5),
                       (int)((short *)((long)puVar7 + lVar5))[1]);
          }
          if (uVar4 == 0) break;
          puVar7 = (uint *)pCVar6->m_modelSec;
          lVar5 = lVar5 + -0x1c;
        }
      }
    }
    bVar2 = '\x01';
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49010c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 1 | `0x49010c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49011c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40b0, 8)` | Direct function call |
| 3 | `0x490120` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x490120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x490124` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x490124` | **CBRANCH** | `` | `(ram, 0x490178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x490128` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x490128` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49012c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x49012c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x490130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 12 | `0x490130` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x490130` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x490134` | **CBRANCH** | `` | `(ram, 0x490178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x490138` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x490150` | **CALL** | `` | `(ram, 0x49029c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x490154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x490154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x490158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x490158` | **CBRANCH** | `` | `(ram, 0x490180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x490158` | **INT_RIGHT** | `(unique, 0x1000008f, 1)` | `(unique, 0x100001a5, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x490158` | **INT_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008f, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x490158` | **CAST** | `(unique, 0x100001a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x490170` | **CALL** | `` | `(ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 25 | `0x490174` | **BRANCH** | `` | `(ram, 0x490274, 1)` | Unconditional jump to target address |
| 26 | `0x490178` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x49017c` | **BRANCH** | `` | `(ram, 0x490278, 1)` | Unconditional jump to target address |
| 28 | `0x490180` | **LOAD** | `(unique, 0x100001a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x490180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x490180` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 31 | `0x490184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 32 | `0x490184` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x49018c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001ae, 4)` | Signed integer less-than (<) |
| 34 | `0x49018c` | **CBRANCH** | `` | `(ram, 0x490274, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x49018c` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x490198` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x490198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4901ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4901b0` | **INT_SUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000091, 8), (const, 0x1, 8)` | Integer subtraction |
| 40 | `0x4901b4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xfffffffffffffffc, 8)` | Direct copy/assignment of a value |
| 41 | `0x4901b8` | **BRANCH** | `` | `(ram, 0x4901c8, 1)` | Unconditional jump to target address |
| 42 | `0x4901bc` | **LOAD** | `(unique, 0x10000212, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4901bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4901bc` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 45 | `0x4901c0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 46 | `0x4901c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4901c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4901c8` | **MULTIEQUAL** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4901cc` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100000ed, 8)` | Integer addition |
| 50 | `0x4901cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 51 | `0x4901cc` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 52 | `0x4901cc` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 53 | `0x4901cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 54 | `0x4901d4` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100000f5, 8)` | Integer addition |
| 55 | `0x4901d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 56 | `0x4901d4` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 57 | `0x4901d4` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 58 | `0x4901d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 59 | `0x4901dc` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (unique, 0x100000fd, 8)` | Integer addition |
| 60 | `0x4901dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 61 | `0x4901dc` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 62 | `0x4901dc` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 63 | `0x4901dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 64 | `0x4901e4` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (unique, 0x10000105, 8)` | Integer addition |
| 65 | `0x4901e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 66 | `0x4901e4` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 67 | `0x4901e4` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 68 | `0x4901e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 69 | `0x4901ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4901ec` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4901ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4901f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x4901f0` | **CBRANCH** | `` | `(ram, 0x49020c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4901f8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100001f2, 8)` | Direct function call |
| 75 | `0x4901f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4901f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x49100, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4901f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x4040, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4901f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x49100, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4901f8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4901fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x4901fc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4901fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x490204` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x490204` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x490204` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x490204` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x490204` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x490208` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x490208` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x490208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49020c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x49020c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x49020c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x49100, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x49020c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x49020c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x49100, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x49020c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x490214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x490218` | **CALL** | `` | `(ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register,...` | Direct function call |
| 99 | `0x490218` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x490218` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x490218` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x490218` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49021c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x490220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x490228` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x23700, 8), (unique, 0x100001fa, 8), (u...` | Direct function call |
| 106 | `0x490228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x490228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x490228` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x490228` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x490228` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x49022c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x490230` | **CALL** | `` | `(ram, 0x330440, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x490230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x490230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x490230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x490230` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x490234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x490240` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x42c80000, 4), (re...` | Direct function call |
| 119 | `0x490240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x490240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x490240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x490240` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x490244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x490248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x49024c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327bc0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x49024c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49024c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49024c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x49024c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x490250` | **CBRANCH** | `` | `(ram, 0x490270, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x490254` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (register, 0x40b8, 8)` | Integer addition |
| 132 | `0x490254` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 133 | `0x490254` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 134 | `0x490258` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x49025c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x49025c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x49026c` | **CALL** | `` | `(ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 138 | `0x49026c` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x49026c` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x49026c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49026c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x49026c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x49026c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x490270` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x490270` | **CBRANCH** | `` | `(ram, 0x4901bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x490274` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x490278` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x490298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 149 | `0x490298` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (unique, 0x49100, 4) | ? | — | 236 | 1027 | 791 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1015 | 1016 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1016 | 1027 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1017 | 1027 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1017 | 1018 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1018 | 1019 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1019 | 1020 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1020 | 1021 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1021 | 1022 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1022 | 1022 | 0 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 811 | 1306 | 495 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 156 | 1294 | 1138 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 811 | 1308 | 497 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 339 | 1273 | 934 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 217 | 806 | 589 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 358 | 806 | 448 |
| pCVar6 | (register, 0x40c8, 8) | ? | — | 55 | 1269 | 1214 |
| uVar4 | (unique, 0x10000091, 8) | ? | — | 215 | 964 | 749 |
| uVar4 | (register, 0x4040, 8) | ? | — | 157 | 964 | 807 |
| uVar4 | (register, 0x40e0, 8) | ? | — | 215 | 964 | 749 |
| this | (register, 0x40b0, 8) | ? | — | 48 | 1304 | 1256 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 53 | 1261 | 1208 |
| m | (register, 0x4010, 8) | ? | — | 275 | 682 | 407 |
| m | (register, 0x4010, 8) | ? | — | 245 | 682 | 437 |
| m | (register, 0x4010, 8) | ? | — | 258 | 682 | 424 |
| bVar1 | (register, 0x4000, 1) | ? | — | 330 | 335 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 626 | 1259 | 633 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1257 | 1259 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1258 | 1259 | 1 |
| camPos | (register, 0x4008, 8) | ? | — | 84 | 353 | 269 |
| colEndIndex | (unique, 0x78c00, 4) | ? | — | 75 | 100 | 25 |
| pEntry | (register, 0x4000, 8) | ? | — | 84 | 1263 | 1179 |
| iTriProcessSkipMask | (register, 0x4010, 4) | ? | — | 84 | 353 | 269 |
| local_7c | (register, 0x4040, 8) | ? | — | 241 | 1011 | 770 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 999 | 1000 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1000 | 1011 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1001 | 1011 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1001 | 1002 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1002 | 1003 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1003 | 1004 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1004 | 1005 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1005 | 1006 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1006 | 1006 | 0 |
| local_88 | (register, 0x4048, 8) | ? | — | 232 | 979 | 747 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 967 | 968 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 968 | 979 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 969 | 979 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 969 | 970 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 970 | 971 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 971 | 972 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 972 | 973 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 973 | 974 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 974 | 974 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |
| pEntry | CPlantColEntEntry * | 1 |
| iTriProcessSkipMask | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x49020c | INDIRECT@0x490218 |
| puVar7 | (register, 0x40d0, 8) | 0x4901c8 | CAST@0x4901cc, CAST@0x4901d4, CAST@0x4901dc, CAST@0x4901e4, CAST@0x490254 |
| lVar5 | (register, 0x40b8, 8) | 0x4901c8 | INT_ADD@0x4901cc, INT_ADD@0x4901d4, INT_ADD@0x4901dc, INT_ADD@0x4901e4, INT_ADD@0x49025... |
| uVar4 | (unique, 0x10000091, 8) | 0x4901c8 | INT_SUB@0x4901b0 |
| m | (register, 0x4010, 8) | 0x49020c | CALL@0x490218 |
| bVar2 | (register, 0x4000, 1) | 0x490278 | COPY@0x490298 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x49020c | INDIRECT@0x490218 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x49020c | INDIRECT@0x490218 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 134

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4900e4 | — |
| block_1 | BlockNode | B1 | 0x490128 | — |
| block_2 | BlockNode | B2 | 0x490178 | — |
| block_3 | BlockNode | B3 | 0x490138 | — |
| block_4 | BlockNode | B4 | 0x490180 | — |
| block_5 | BlockNode | B5 | 0x490190 | — |
| block_6 | BlockNode | B6 | 0x4901c8 | — |
| block_7 | BlockNode | B7 | 0x4901f4 | — |
| block_8 | BlockNode | B8 | 0x49020c | — |
| block_9 | BlockNode | B9 | 0x490254 | — |
| block_10 | BlockNode | B10 | 0x490270 | — |
| block_11 | BlockNode | B11 | 0x4901bc | — |
| block_12 | BlockNode | B12 | 0x49015c | — |
| block_13 | BlockNode | B13 | 0x490274 | — |
| block_14 | BlockNode | B14 | 0x490278 | — |
| stmt_0 | StmtNode | load | 0x49010c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49010c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x49011c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40b0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x490120 | 3 |
| expr_7 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x490120 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x490124 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x490124 | 6 |
| expr_13 | ExprNode | None (ram, 0x490178, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x490128 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x490128 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49012c | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49012c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x490130 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x490130 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x490130 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x490134 | 14 |
| expr_29 | ExprNode | None (ram, 0x490178, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x490138 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | call | 0x490150 | 16 |
| expr_33 | ExprNode | None (ram, 0x49029c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_34 | StmtNode | load | 0x490154 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x490154 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x490158 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x490158 | 20 |
| expr_41 | ExprNode | None (ram, 0x490180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x490158 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x100001a5, 1), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x490158 | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008f, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x490158 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | call | 0x490170 | 24 |
| expr_49 | ExprNode | None (ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_50 | StmtNode | branch | 0x490174 | 25 |
| expr_51 | ExprNode | None (ram, 0x490274, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x490178 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x49017c | 27 |
| expr_55 | ExprNode | None (ram, 0x490278, 1) | — | — |
| stmt_56 | StmtNode | load | 0x490180 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490180 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x490180 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_62 | StmtNode | load | 0x490184 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x490184 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49018c | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001ae, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x49018c | 34 |
| expr_69 | ExprNode | None (ram, 0x490274, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x49018c | 35 |
| expr_71 | ExprNode | (unique, 0x100001ae, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x490198 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490198 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4901ac | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4901b0 | 39 |
| expr_79 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000091, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4901b4 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4901b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4901c8, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4901bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000212, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4901bc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4901bc | 44 |
| expr_89 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000212, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4901c0 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4901c8 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4901c8 | 47 |
| expr_95 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4901c8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4901cc | 49 |
| expr_99 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4901cc | 50 |
| expr_101 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4901cc | 51 |
| expr_103 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4901cc | 52 |
| expr_105 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4901cc | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4901d4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4901d4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4901d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4901d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4901d4 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4901dc | 59 |
| expr_119 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4901dc | 60 |
| expr_121 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4901dc | 61 |
| expr_123 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4901dc | 62 |
| expr_125 | ExprNode | (unique, 0x100001d2, 8) (register, 0x40d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4901dc | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001da, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4901e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (unique, 0x10000105, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4901e4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4901e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000105, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4901e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4901e4 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4901ec | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4901ec | 70 |
| expr_141 | ExprNode | (unique, 0x1000010d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4901ec | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4901f0 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4901f0 | 73 |
| expr_147 | ExprNode | None (ram, 0x49020c, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | call | 0x4901f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4901f8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0xfa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4901f8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x49100, 4), (const, 0xfa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4901f8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff84, 8) (register, 0x4040, 8), (const, 0xfa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4901f8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x49100, 4), (const, 0xfa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4901f8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001f2, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4901fc | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4901fc | 81 |
| expr_163 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4901fc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | call | 0x490204 | 83 |
| expr_167 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x490204 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x490204 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x100, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x490204 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490204 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | — | — |
| stmt_176 | StmtNode | load | 0x490208 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x490208 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x490208 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49020c | 91 |
| expr_183 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49020c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x49020c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x49100, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x49020c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff84, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x49020c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x49100, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x49020c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x490214 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_196 | StmtNode | call | 0x490218 | 98 |
| expr_197 | ExprNode | None (ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x490218 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x490218 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x113, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x490218 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x113, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x490218 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49021c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x490220 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_210 | StmtNode | call | 0x490228 | 105 |
| expr_211 | ExprNode | None (ram, 0x31f5c0, 8), (unique, 0x23700, 8), (unique, 0x100001fa, 8), (uniq... | — | — |
| stmt_212 | StmtNode | assignment | 0x490228 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x124, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x490228 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x124, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x490228 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x124, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x490228 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x490228 | 110 |
| expr_221 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49022c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_224 | StmtNode | call | 0x490230 | 112 |
| expr_225 | ExprNode | None (ram, 0x330440, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x490230 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x490230 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x490230 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x12d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x490230 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x490234 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_236 | StmtNode | call | 0x490240 | 118 |
| expr_237 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x42c80000, 4), (regis... | — | — |
| stmt_238 | StmtNode | assignment | 0x490240 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x13a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x490240 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x13a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x490240 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x13a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x490240 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x490244 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x490248 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_250 | StmtNode | call | 0x49024c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x327bc0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_252 | StmtNode | assignment | 0x49024c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x14a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49024c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49024c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x14a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49024c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x490250 | 130 |
| expr_261 | ExprNode | None (ram, 0x490270, 1), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x490254 | 131 |
| expr_263 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (register, 0x40b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x490254 | 132 |
| expr_265 | ExprNode | (unique, 0x10000202, 8) (register, 0x40d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x490254 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_268 | StmtNode | load | 0x490258 | 134 |
| expr_269 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | load | 0x49025c | 135 |
| expr_271 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49025c | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | call | 0x49026c | 137 |
| expr_275 | ExprNode | None (ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_276 | StmtNode | assignment | 0x49026c | 138 |
| expr_277 | ExprNode | (register, 0x4018, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x49026c | 139 |
| expr_279 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x49026c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x161, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49026c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x161, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49026c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x161, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49026c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x161, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x490270 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x490270 | 145 |
| expr_291 | ExprNode | None (ram, 0x4901bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x490274 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x490278 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | return | 0x490298 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x490298 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49010c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 1 | 0x49010c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49011c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40b0, 8) | inferred |
| 3 | 0x490120 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x490120 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x490124 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x490124 | if ((unique, 0x31600, 1)) goto (ram, 0x490178, 1) |  | (ram, 0x490178, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x490128 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x490128 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 9 | 0x49012c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x49012c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x490130 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x490130 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x490130 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x490134 | if ((register, 0x108, 1)) goto (ram, 0x490178, 1) |  | (ram, 0x490178, 1), (register, 0x108, 1) | inferred |
| 15 | 0x490138 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 16 | 0x490150 | (ram, 0x49029c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x0, 4), (unique, 0x78c00, 4)) |  | (ram, 0x49029c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x490154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x490154 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x7, 8) | inferred |
| 19 | 0x490158 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000090, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 1), (const, 0x0, 1) | inferred |
| 20 | 0x490158 | if ((unique, 0x30c00, 1)) goto (ram, 0x490180, 1) |  | (ram, 0x490180, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x490158 | (unique, 0x1000008f, 1) = int_right((unique, 0x100001a5, 1), (const, 0x1, 4)) | (unique, 0x1000008f, 1) | (unique, 0x100001a5, 1), (const, 0x1, 4) | inferred |
| 22 | 0x490158 | (unique, 0x10000090, 1) = int_and((unique, 0x1000008f, 1), (const, 0x1, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008f, 1), (const, 0x1, 1) | inferred |
| 23 | 0x490158 | (unique, 0x100001a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a5, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x490170 | (ram, 0x4904c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x0, 4), (unique, 0x78c00, 4)) |  | (ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 25 | 0x490174 | branch((ram, 0x490274, 1)) |  | (ram, 0x490274, 1) | inferred |
| 26 | 0x490178 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x49017c | branch((ram, 0x490278, 1)) |  | (ram, 0x490278, 1) | inferred |
| 28 | 0x490180 | (unique, 0x100001a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x490180 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x50, 8) | inferred |
| 30 | 0x490180 | (register, 0x40d0, 8) = cast((unique, 0x100001a6, 8)) | (register, 0x40d0, 8) | (unique, 0x100001a6, 8) | inferred |
| 31 | 0x490184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 32 | 0x490184 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x49018c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001ae, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001ae, 4) | inferred |
| 34 | 0x49018c | if ((unique, 0x2400, 1)) goto (ram, 0x490274, 1) |  | (ram, 0x490274, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x49018c | (unique, 0x100001ae, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001ae, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x490198 | (unique, 0x100000cd, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x490198 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4901ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 39 | 0x4901b0 | (register, 0x40e0, 8) = (unique, 0x10000091, 8) - (const, 0x1, 8) | (register, 0x40e0, 8) | (unique, 0x10000091, 8), (const, 0x1, 8) | exact |
| 40 | 0x4901b4 | (register, 0x40b8, 8) = copy((const, 0xfffffffffffffffc, 8)) | (register, 0x40b8, 8) | (const, 0xfffffffffffffffc, 8) | inferred |
| 41 | 0x4901b8 | branch((ram, 0x4901c8, 1)) |  | (ram, 0x4901c8, 1) | inferred |
| 42 | 0x4901bc | (unique, 0x10000212, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000212, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4901bc | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x50, 8) | inferred |
| 44 | 0x4901bc | (register, 0x40d0, 8) = cast((unique, 0x10000212, 8)) | (register, 0x40d0, 8) | (unique, 0x10000212, 8) | inferred |
| 45 | 0x4901c0 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffe4, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffe4, 8) | exact |
| 46 | 0x4901c8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 47 | 0x4901c8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 48 | 0x4901c8 | (unique, 0x10000091, 8) = phi((register, 0x4040, 8), (register, 0x40e0, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 49 | 0x4901cc | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (unique, 0x100000ed, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (unique, 0x100000ed, 8) | exact |
| 50 | 0x4901cc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 51 | 0x4901cc | (unique, 0x100000ed, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x100000ed, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 52 | 0x4901cc | (unique, 0x100001b2, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001b2, 8) | (register, 0x40d0, 8) | inferred |
| 53 | 0x4901cc | (unique, 0xcb00, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ba, 8) | inferred |
| 54 | 0x4901d4 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (unique, 0x100000f5, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (unique, 0x100000f5, 8) | exact |
| 55 | 0x4901d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 56 | 0x4901d4 | (unique, 0x100000f5, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100000f5, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 57 | 0x4901d4 | (unique, 0x100001c2, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001c2, 8) | (register, 0x40d0, 8) | inferred |
| 58 | 0x4901d4 | (unique, 0xcb00, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ca, 8) | inferred |
| 59 | 0x4901dc | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (unique, 0x100000fd, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (unique, 0x100000fd, 8) | exact |
| 60 | 0x4901dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 61 | 0x4901dc | (unique, 0x100000fd, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000fd, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 62 | 0x4901dc | (unique, 0x100001d2, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001d2, 8) | (register, 0x40d0, 8) | inferred |
| 63 | 0x4901dc | (unique, 0xcb00, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001da, 8) | inferred |
| 64 | 0x4901e4 | (unique, 0x100001ea, 8) = (unique, 0x100001e2, 8) + (unique, 0x10000105, 8) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (unique, 0x10000105, 8) | exact |
| 65 | 0x4901e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 66 | 0x4901e4 | (unique, 0x10000105, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000105, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 67 | 0x4901e4 | (unique, 0x100001e2, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40d0, 8) | inferred |
| 68 | 0x4901e4 | (unique, 0xcb00, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ea, 8) | inferred |
| 69 | 0x4901ec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4901ec | (unique, 0x1000010d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4901ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 72 | 0x4901f0 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4901f0 | if ((unique, 0x31400, 1)) goto (ram, 0x49020c, 1) |  | (ram, 0x49020c, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x4901f8 | (ram, 0x325610, 8)((unique, 0x100001f2, 8)) |  | (ram, 0x325610, 8), (unique, 0x100001f2, 8) | inferred |
| 75 | 0x4901f8 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0xfa, 4) | inferred |
| 76 | 0x4901f8 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x49100, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x49100, 4), (const, 0xfa, 4) | inferred |
| 77 | 0x4901f8 | (stack, 0xffffffffffffff84, 8) = indirect((register, 0x4040, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff84, 8) | (register, 0x4040, 8), (const, 0xfa, 4) | inferred |
| 78 | 0x4901f8 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x49100, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x49100, 4), (const, 0xfa, 4) | inferred |
| 79 | 0x4901f8 | (unique, 0x100001f2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 80 | 0x4901fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x4901fc | (unique, 0x1000011d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4901fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8) | inferred |
| 83 | 0x490204 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x490204 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x100, 4) | inferred |
| 85 | 0x490204 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x100, 4) | inferred |
| 86 | 0x490204 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x100, 4) | inferred |
| 87 | 0x490204 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | inferred |
| 88 | 0x490208 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x490208 | (unique, 0x1000012d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x490208 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x18, 8) | inferred |
| 91 | 0x49020c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 92 | 0x49020c | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 93 | 0x49020c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x49100, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x49100, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 94 | 0x49020c | (stack, 0xffffffffffffff84, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 95 | 0x49020c | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x49100, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x49100, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 96 | 0x49020c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 97 | 0x490214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 98 | 0x490218 | (ram, 0x327720, 8)((unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x2, 4), (registe... | inferred |
| 99 | 0x490218 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | inferred |
| 100 | 0x490218 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x113, 4) | inferred |
| 101 | 0x490218 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x113, 4) | inferred |
| 102 | 0x490218 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | inferred |
| 103 | 0x49021c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 104 | 0x490220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 105 | 0x490228 | (ram, 0x31f5c0, 8)((unique, 0x23700, 8), (unique, 0x100001fa, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x23700, 8), (unique, 0x100001fa, 8), ... | inferred |
| 106 | 0x490228 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x124, 4) | inferred |
| 107 | 0x490228 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x124, 4) | inferred |
| 108 | 0x490228 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x124, 4) | inferred |
| 109 | 0x490228 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | inferred |
| 110 | 0x490228 | (unique, 0x100001fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x49022c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 112 | 0x490230 | (ram, 0x330440, 8)((unique, 0x23700, 8)) |  | (ram, 0x330440, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x490230 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12d, 4) | inferred |
| 114 | 0x490230 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12d, 4) | inferred |
| 115 | 0x490230 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x12d, 4) | inferred |
| 116 | 0x490230 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4) | inferred |
| 117 | 0x490234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 118 | 0x490240 | (ram, 0x319ee0, 8)((unique, 0x23700, 8), (const, 0x42c80000, 4), (register, 0x4008, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x42c80000, 4), (... | inferred |
| 119 | 0x490240 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13a, 4) | inferred |
| 120 | 0x490240 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x13a, 4) | inferred |
| 121 | 0x490240 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x13a, 4) | inferred |
| 122 | 0x490240 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4) | inferred |
| 123 | 0x490244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 124 | 0x490248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 125 | 0x49024c | (register, 0x4000, 1) = (ram, 0x327bc0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x327bc0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x49024c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x14a, 4) | inferred |
| 127 | 0x49024c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14a, 4) | inferred |
| 128 | 0x49024c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x14a, 4) | inferred |
| 129 | 0x49024c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | inferred |
| 130 | 0x490250 | if ((register, 0x4000, 1)) goto (ram, 0x490270, 1) |  | (ram, 0x490270, 1), (register, 0x4000, 1) | inferred |
| 131 | 0x490254 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (register, 0x40b8, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (register, 0x40b8, 8) | exact |
| 132 | 0x490254 | (unique, 0x10000202, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000202, 8) | (register, 0x40d0, 8) | inferred |
| 133 | 0x490254 | (unique, 0x24100, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020a, 8) | inferred |
| 134 | 0x490258 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x49025c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x49025c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 137 | 0x49026c | (ram, 0x4904c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x4904c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 138 | 0x49026c | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x49026c | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 140 | 0x49026c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x161, 4) | inferred |
| 141 | 0x49026c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x161, 4) | inferred |
| 142 | 0x49026c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x161, 4) | inferred |
| 143 | 0x49026c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x161, 4) | inferred |
| 144 | 0x490270 | (unique, 0x31400, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x490270 | if ((unique, 0x31400, 1)) goto (ram, 0x4901bc, 1) |  | (ram, 0x4901bc, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x490274 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x490278 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 148 | 0x490298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 149 | 0x490298 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4900e4\n0x490124"]
    BB1["Block 1\n0x490128\n0x490134"]
    BB2["Block 2\n0x490178\n0x49017c"]
    BB3["Block 3\n0x490138\n0x490158"]
    BB4["Block 4\n0x490180\n0x49018c"]
    BB5["Block 5\n0x490190\n0x4901b8"]
    BB6["Block 6\n0x4901c8\n0x4901f0"]
    BB7["Block 7\n0x4901f4\n0x490208"]
    BB8["Block 8\n0x49020c\n0x490250"]
    BB9["Block 9\n0x490254\n0x49026c"]
    BB10["Block 10\n0x490270\n0x490270"]
    BB11["Block 11\n0x4901bc\n0x4901c4"]
    BB12["Block 12\n0x49015c\n0x490174"]
    BB13["Block 13\n0x490274\n0x490274"]
    BB14["Block 14\n0x490278\n0x490298"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4900e4 | 0x490124 | 0 | 2 |
| 1 | 0x490128 | 0x490134 | 1 | 2 |
| 2 | 0x490178 | 0x49017c | 2 | 1 |
| 3 | 0x490138 | 0x490158 | 1 | 2 |
| 4 | 0x490180 | 0x49018c | 1 | 2 |
| 5 | 0x490190 | 0x4901b8 | 1 | 1 |
| 6 | 0x4901c8 | 0x4901f0 | 2 | 2 |
| 7 | 0x4901f4 | 0x490208 | 1 | 1 |
| 8 | 0x49020c | 0x490250 | 2 | 2 |
| 9 | 0x490254 | 0x49026c | 1 | 1 |
| 10 | 0x490270 | 0x490270 | 2 | 2 |
| 11 | 0x4901bc | 0x4901c4 | 1 | 1 |
| 12 | 0x49015c | 0x490174 | 1 | 1 |
| 13 | 0x490274 | 0x490274 | 3 | 1 |
| 14 | 0x490278 | 0x490298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4900e4\n0x490127"]
    BB1["Block 1\n0x490128\n0x490137"]
    BB2["Block 2\n0x490138\n0x49015b"]
    BB3["Block 3\n0x49015c\n0x490177"]
    BB4["Block 4\n0x490178\n0x49017f"]
    BB5["Block 5\n0x490180\n0x49018f"]
    BB6["Block 6\n0x490190\n0x4901bb"]
    BB7["Block 7\n0x4901bc\n0x4901c7"]
    BB8["Block 8\n0x4901c8\n0x4901f3"]
    BB9["Block 9\n0x4901f4\n0x49020b"]
    BB10["Block 10\n0x49020c\n0x490253"]
    BB11["Block 11\n0x490254\n0x49026f"]
    BB12["Block 12\n0x490270\n0x490273"]
    BB13["Block 13\n0x490274\n0x490277"]
    BB14["Block 14\n0x490278\n0x49029b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4900e4 | 0x490127 | 17 |
| 1 | 0x490128 | 0x490137 | 4 |
| 2 | 0x490138 | 0x49015b | 9 |
| 3 | 0x49015c | 0x490177 | 7 |
| 4 | 0x490178 | 0x49017f | 2 |
| 5 | 0x490180 | 0x49018f | 4 |
| 6 | 0x490190 | 0x4901bb | 11 |
| 7 | 0x4901bc | 0x4901c7 | 3 |
| 8 | 0x4901c8 | 0x4901f3 | 11 |
| 9 | 0x4901f4 | 0x49020b | 6 |
| 10 | 0x49020c | 0x490253 | 18 |
| 11 | 0x490254 | 0x49026f | 7 |
| 12 | 0x490270 | 0x490273 | 1 |
| 13 | 0x490274 | 0x490277 | 1 |
| 14 | 0x490278 | 0x49029b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 3 | 12 |
| 3 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |
| parameter | pEntry | CPlantColEntEntry * |
| parameter | iTriProcessSkipMask | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x49029c, 8) |
| call_arg | callee: (ram, 0x4904c0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x327720, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x330440, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x327bc0, 8) |
| call_arg | callee: (ram, 0x4904c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _ProcessEntryCollisionDataSections["_ProcessEntryCollisionDataSections"]
    _UpdateLocTris_caller["_UpdateLocTris"]
    _UpdateLocTris_caller --> _ProcessEntryCollisionDataSections
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> _ProcessEntryCollisionDataSections
    Update_caller["Update"]
    Update_caller --> _ProcessEntryCollisionDataSections
    GetColModel_callee["GetColModel"]
    _ProcessEntryCollisionDataSections -->|"call"| GetColModel_callee
    _ProcessEntryCollisionDataSections_RemoveLocTris_callee["_ProcessEntryCollisionDataSections_RemoveLocTris"]
    _ProcessEntryCollisionDataSections -->|"call"| _ProcessEntryCollisionDataSections_RemoveLocTris_callee
    _ProcessEntryCollisionDataSections_AddLocTris_callee["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections -->|"call"| _ProcessEntryCollisionDataSections_AddLocTris_callee
    AllocateMatrix_callee["AllocateMatrix"]
    _ProcessEntryCollisionDataSections -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    _ProcessEntryCollisionDataSections -->|"call"| UpdateMatrix_callee
    TransformPoints_callee["TransformPoints"]
    _ProcessEntryCollisionDataSections -->|"call"| TransformPoints_callee
    Set_callee["Set"]
    _ProcessEntryCollisionDataSections -->|"call"| Set_callee
    Recalc_callee["Recalc"]
    _ProcessEntryCollisionDataSections -->|"call"| Recalc_callee
    Set_callee["Set"]
    _ProcessEntryCollisionDataSections -->|"call"| Set_callee
    TestSphereBox_callee["TestSphereBox"]
    _ProcessEntryCollisionDataSections -->|"call"| TestSphereBox_callee
    _ProcessEntryCollisionDataSections_AddLocTris_callee["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections -->|"call"| _ProcessEntryCollisionDataSections_AddLocTris_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_UpdateLocTris` | `CPlantMgr` | `0x48fca0` |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x49011c` | No | Yes | GetColModel |
| `_ProcessEntryCollisionDataSections_RemoveLocTris` | `CPlantMgr` | `0x49029c` | `0x490150` | No | No |  |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` | `0x490170` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4901f8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x490204` | No | Yes | UpdateMatrix |
| `TransformPoints` | `—` | `0x327720` | `0x490218` | No | Yes | TransformPoints |
| `Set` | `CBox` | `0x31f5c0` | `0x490228` | No | Yes | Set |
| `Recalc` | `CBox` | `0x330440` | `0x490230` | No | Yes | Recalc |
| `Set` | `CSphere` | `0x319ee0` | `0x490240` | No | Yes | Set |
| `TestSphereBox` | `CCollision` | `0x327bc0` | `0x49024c` | No | Yes | TestSphereBox |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` | `0x49026c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870838` | — | — | INDIRECTION | No | Yes |
| `0x8af790` | — | — | DATA | No | Yes |
| `0x48f7a0` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fcd4` | CPlantMgr::_UpdateLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fe48` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

