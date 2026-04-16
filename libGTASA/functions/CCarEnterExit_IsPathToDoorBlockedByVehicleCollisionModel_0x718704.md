# Function: `IsPathToDoorBlockedByVehicleCollisionModel`

> **Qualified Name:** `CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718704` |
| **Signature** | `bool IsPathToDoorBlockedByVehicleCollisionModel(CPed * ped, CVehicle * vehicle, CVector * door_pos)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x718704` .. `0x71887b` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1503
DWARF DIE: f3f181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718704
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsPathToDoorBlockedByVehicleCollisionModel(CPed * ped, CVehicle * vehicle, CVector * door_pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: TestLineSphere @ 0x329520 | CCollision
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12    | /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12   uint32   4   m_pad   ""
   16   CVector   12   m_vecEnd   ""
   28   uint32   4   m_pad2   ""
}
Length: 32 Alignment: 4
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
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1503
   DWARF DIE: f3f181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel
               (CPed *ped,CVehicle *vehicle,CVector *door_pos)

{
  CSimpleTransform *v;
  bool bVar1;
  CColModel *pCVar2;
  int16 iVar3;
  CMatrix *pCVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  CCollisionData *pCVar9;
  CColLine local_d8;
  CColSphere local_b8;
  RwV3d local_a0;
  RwV3d local_90;
  CMatrix CStack_80;
  
                    /* Unresolved local var: CColModel * cm@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CMatrix objspace_mat@[???]
                       Unresolved local var: CVector objspace_pedpos@[???]
                       Unresolved local var: CVector objspace_doorpos@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CColSphere csphere@[???]
                       Unresolved local var: CColLine line@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if ((vehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x241) {
    bVar1 = false;
  }
  else {
    pCVar2 = CEntity::GetColModel((CEntity *)vehicle);
    pCVar9 = pCVar2->m_pColData;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_80.m_pRwMat = (RwMatrix *)0x0;
    CStack_80.m_owner = 0;
    Invert((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&CStack_80);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    v = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      v = (CSimpleTransform *)&pCVar4->tx;
    }
    CVector::FromMultiply((CVector *)&local_90,&CStack_80,&v->m_translate);
    CVector::FromMultiply((CVector *)&local_a0,&CStack_80,door_pos);
    local_d8.m_vecStart.super_RwV3d.x = local_90.x;
    local_d8.m_vecStart.super_RwV3d.y = local_90.y;
    local_d8.m_vecStart.super_RwV3d.z = local_90.z;
    local_d8.m_vecEnd.super_RwV3d.x = local_a0.x;
    local_d8.m_vecEnd.super_RwV3d.y = local_a0.y;
    local_d8.m_vecEnd.super_RwV3d.z = local_90.z;
    iVar3 = pCVar9->m_nNoOfSpheres;
    if (iVar3 < 1) {
      iVar6 = 0;
    }
    else {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: bool isects@[???] */
      local_b8.super_CSphere.m_vecCentre.super_RwV3d.x =
           (pCVar9->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x;
      local_b8.super_CSphere.m_vecCentre.super_RwV3d.y =
           (pCVar9->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.y;
      local_b8.super_CSphere.m_vecCentre.super_RwV3d.z = local_90.z;
      local_b8.super_CSphere.m_fRadius = (pCVar9->m_pSphereArray->super_CSphere).m_fRadius;
      bVar1 = CCollision::TestLineSphere(&local_d8,&local_b8);
      if (bVar1) {
        lVar7 = 0;
      }
      else {
        lVar8 = 0;
        lVar5 = 0;
        do {
          iVar3 = pCVar9->m_nNoOfSpheres;
          lVar7 = lVar5 + 1;
          if (iVar3 <= lVar7) {
            iVar6 = (int)lVar5 + 1;
            goto LAB_00718854;
          }
          local_b8.super_CSphere.m_vecCentre.super_RwV3d._0_8_ =
               *(undefined8 *)
                ((long)&pCVar9->m_pSphereArray[1].super_CSphere.m_vecCentre.super_RwV3d.x + lVar8);
          local_b8.super_CSphere.m_vecCentre.super_RwV3d.z = local_d8.m_vecStart.super_RwV3d.z;
          local_b8.super_CSphere.m_fRadius =
               *(float *)((long)&pCVar9->m_pSphereArray[1].super_CSphere.m_fRadius + lVar8);
          bVar1 = CCollision::TestLineSphere(&local_d8,&local_b8);
          lVar8 = lVar8 + 0x14;
          lVar5 = lVar7;
        } while (!bVar1);
      }
      iVar6 = (int)lVar7;
      iVar3 = pCVar9->m_nNoOfSpheres;
    }
LAB_00718854:
    bVar1 = iVar6 != iVar3;
    CMatrix::~CMatrix(&CStack_80);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71871c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x71871c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71871c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71871c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 5 | `0x71872c` | **CBRANCH** | `` | `(ram, 0x718738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x718730` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x718734` | **BRANCH** | `` | `(ram, 0x718864, 1)` | Unconditional jump to target address |
| 8 | `0x71873c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100002ec, 8)` | Direct function call |
| 9 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x71873c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x71873c` | **CAST** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x718740` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x718740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x718744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x718744` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x718744` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x718744` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x718744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x718748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71874c` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x718750` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x718754` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x718754` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x718758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x718758` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x718758` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x718758` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x718758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71875c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71875c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71875c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71875c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x718760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x718764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x718768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71876c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x718770` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x718770` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x718770` | **COPY** | `(unique, 0x100002cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x718770` | **COPY** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002f4, 8)` | Direct copy/assignment of a value |
| 52 | `0x718770` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x718774` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x100002fc, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 54 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x718774` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x718774` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x718774` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x718778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71877c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x718784` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x1000030c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 67 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x718784` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x718784` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x718794` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x718794` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x718794` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 79 | `0x718794` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 80 | `0x718794` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 81 | `0x718798` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 82 | `0x71879c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x71879c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x71879c` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 85 | `0x71879c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 86 | `0x71879c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 87 | `0x7187a0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 88 | `0x7187a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 89 | `0x7187a4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7187ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 91 | `0x7187ac` | **CBRANCH** | `` | `(ram, 0x7187e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7187b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7187b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7187b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7187b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7187bc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7187bc` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7187bc` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7187bc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7187bc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7187bc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7187bc` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7187bc` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7187bc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 105 | `0x7187bc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 106 | `0x7187bc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 107 | `0x7187c0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 108 | `0x7187c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7187c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7187cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x7187cc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7187cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7187d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7187d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7187d8` | **CBRANCH** | `` | `(ram, 0x7187ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7187dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x7187e0` | **BRANCH** | `` | `(ram, 0x718844, 1)` | Unconditional jump to target address |
| 126 | `0x7187e4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7187e8` | **BRANCH** | `` | `(ram, 0x718854, 1)` | Unconditional jump to target address |
| 128 | `0x7187ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x7187f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x7187f0` | **COPY** | `(unique, 0x100002dc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 131 | `0x7187f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 132 | `0x7187f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x7187f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7187f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7187f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7187f4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7187f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x718800` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 147 | `0x718800` | **CBRANCH** | `` | `(ram, 0x71884c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 148 | `0x718804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x718804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71880c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x718810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x718818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 153 | `0x718818` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x718818` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x718818` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x718818` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x718818` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x718818` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (register, 0x40a0, 8)` | Integer addition |
| 159 | `0x718818` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 160 | `0x718818` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 161 | `0x71881c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 162 | `0x718824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x718824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x71882c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x71882c` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x71882c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x71882c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000017c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x71882c` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (register, 0x40a0, 8)` | Integer addition |
| 169 | `0x71882c` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 170 | `0x71882c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 171 | `0x718834` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x718834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x718838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 182 | `0x718840` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 183 | `0x718840` | **CBRANCH** | `` | `(ram, 0x7187f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x718840` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 185 | `0x718844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 186 | `0x718844` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x718844` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x718844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x718844` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x718848` | **BRANCH** | `` | `(ram, 0x718854, 1)` | Unconditional jump to target address |
| 199 | `0x718850` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x718850` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x718854` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x718854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (unique, 0x9f00, 4)` | Integer inequality comparison (!=) |
| 203 | `0x718854` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x718854` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4c100, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x718854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x718858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x718860` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 216 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x718860` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x718864` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x718878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 227 | `0x718878` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 701 | 970 | 269 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 701 | 705 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 702 | 706 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 702 | 705 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 704 | 706 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 703 | 706 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 703 | 703 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 774 | 774 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 774 | 775 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 775 | 776 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 776 | 777 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 777 | 974 | 197 |
| local_b8 | (register, 0x4040, 8) | ? | — | 307 | 746 | 439 |
| local_b8 | (register, 0x4040, 8) | ? | — | 745 | 986 | 241 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 741 | 741 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 741 | 742 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 742 | 743 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 743 | 744 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 744 | 750 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 745 | 749 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 749 | 750 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 746 | 749 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 748 | 750 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 747 | 750 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 747 | 747 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 98 | 911 | 813 |
| lVar5 | (unique, 0x100002dc, 8) | ? | — | 637 | 991 | 354 |
| lVar5 | (unique, 0x100002e4, 8) | ? | — | 637 | 992 | 355 |
| lVar5 | (register, 0x4048, 8) | ? | — | 265 | 637 | 372 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 346 | 688 | 342 |
| iVar6 | (register, 0x4098, 4) | ? | — | 241 | 688 | 447 |
| iVar6 | (register, 0x4098, 4) | ? | — | 685 | 688 | 3 |
| iVar6 | (register, 0x4098, 4) | ? | — | 687 | 688 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 785 | 785 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 785 | 786 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 786 | 787 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 787 | 788 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 788 | 969 | 181 |
| ped | (register, 0x4000, 8) | ? | — | 905 | 907 | 2 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 265 | 992 | 727 |
| lVar7 | (register, 0x4098, 8) | ? | — | 656 | 685 | 29 |
| lVar7 | (register, 0x4098, 8) | ? | — | 227 | 656 | 429 |
| door_pos | (register, 0x4010, 8) | ? | — | 159 | 159 | 0 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 331 | 660 | 329 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 331 | 967 | 636 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 257 | 660 | 403 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 79 | 936 | 857 |
| vehicle | (register, 0x4008, 8) | ? | — | 899 | 993 | 94 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 91 | 808 | 717 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 808 | 809 | 1 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 809 | 810 | 1 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 810 | 816 | 6 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 811 | 815 | 4 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 812 | 816 | 4 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 812 | 815 | 3 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 814 | 816 | 2 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 813 | 816 | 3 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 813 | 813 | 0 |
| v | (unique, 0x3b500, 8) | ? | — | 445 | 996 | 551 |
| v | (unique, 0x100002cc, 8) | ? | — | 445 | 989 | 544 |
| v | (unique, 0x100002d4, 8) | ? | — | 445 | 990 | 545 |
| bVar1 | (register, 0x108, 1) | ? | — | 241 | 897 | 656 |
| bVar1 | (register, 0x4000, 1) | ? | — | 220 | 225 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 327 | 338 | 11 |
| bVar1 | (register, 0x4098, 1) | ? | — | 561 | 897 | 336 |
| bVar1 | (register, 0x4098, 1) | ? | — | 897 | 898 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 77 | 901 | 824 |
| iVar3 | (unique, 0x4a500, 2) | ? | — | 230 | 693 | 463 |
| iVar3 | (unique, 0x4bb00, 2) | ? | — | 176 | 693 | 517 |
| iVar3 | (unique, 0x4c100, 2) | ? | — | 260 | 693 | 433 |
| iVar3 | (register, 0x4040, 2) | ? | — | 234 | 693 | 459 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| door_pos | CVector * | 1 |
| vehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7187f4 | INDIRECT@0x718834, MULTIEQUAL@0x718854 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x718844 | MULTIEQUAL@0x718854 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x718854 | INDIRECT@0x718860 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7187f4 | MULTIEQUAL@0x718854 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x718844 | MULTIEQUAL@0x718854 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x718854 | INDIRECT@0x718860 |
| lVar5 | (register, 0x4048, 8) | 0x7187f4 | INT_ADD@0x7187f8, SUBPIECE@0x718850 |
| iVar6 | (register, 0x4098, 4) | 0x718854 | INT_NOTEQUAL@0x718854 |
| lVar7 | (register, 0x4098, 8) | 0x718844 | SUBPIECE@0x718844 |
| lVar8 | (register, 0x40a0, 8) | 0x7187f4 | INT_ADD@0x718818, INT_ADD@0x71882c, INT_ADD@0x718838 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | 0x7187f4 | INDIRECT@0x718834, MULTIEQUAL@0x718854 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | 0x718844 | MULTIEQUAL@0x718854 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | 0x718854 | INDIRECT@0x718860 |
| v | (unique, 0x3b500, 8) | 0x718770 | PTRSUB@0x718774 |
| bVar1 | (register, 0x4098, 1) | 0x718864 | COPY@0x718878 |
| iVar3 | (register, 0x4040, 2) | 0x718854 | INT_SEXT@0x718854 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 162

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718704 | — |
| block_1 | BlockNode | B1 | 0x718738 | — |
| block_2 | BlockNode | B2 | 0x718770 | — |
| block_3 | BlockNode | B3 | 0x718770 | — |
| block_4 | BlockNode | B4 | 0x7187e4 | — |
| block_5 | BlockNode | B5 | 0x7187b0 | — |
| block_6 | BlockNode | B6 | 0x7187ec | — |
| block_7 | BlockNode | B7 | 0x7187f4 | — |
| block_8 | BlockNode | B8 | 0x71884c | — |
| block_9 | BlockNode | B9 | 0x718804 | — |
| block_10 | BlockNode | B10 | 0x7187dc | — |
| block_11 | BlockNode | B11 | 0x718844 | — |
| block_12 | BlockNode | B12 | 0x718854 | — |
| block_13 | BlockNode | B13 | 0x718730 | — |
| block_14 | BlockNode | B14 | 0x718864 | — |
| stmt_0 | StmtNode | load | 0x71871c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71871c | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71871c | 2 |
| expr_5 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71871c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019c, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718728 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x241, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x71872c | 5 |
| expr_11 | ExprNode | None (ram, 0x718738, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x718730 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x718734 | 7 |
| expr_15 | ExprNode | None (ram, 0x718864, 1) | — | — |
| stmt_16 | StmtNode | call | 0x71873c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71873c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71873c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71873c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71873c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71873c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71873c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71873c | 15 |
| expr_31 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x718740 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718740 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x718744 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718744 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x718744 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718744 | 21 |
| expr_43 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x718744 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x718748 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71874c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x718750 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x718754 | 26 |
| expr_53 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x718754 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x718754 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x718754 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x718754 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x718754 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x718754 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x718754 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x718754 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | load | 0x718758 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x718758 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x718758 | 37 |
| expr_75 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x718758 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x718758 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71875c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71875c | 41 |
| expr_83 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71875c | 42 |
| expr_85 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71875c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x718760 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x718764 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x718768 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71876c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x718770 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x718770 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x718770 | 50 |
| expr_101 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x718770 | 51 |
| expr_103 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x718770 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | call | 0x718774 | 53 |
| expr_107 | ExprNode | None (ram, 0x328290, 8), (unique, 0x100002fc, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_108 | StmtNode | assignment | 0x718774 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x8e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x718774 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x718774 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x718774 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x718774 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x718774 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x718774 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x718774 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x718774 | 62 |
| expr_125 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x718774 | 63 |
| expr_127 | ExprNode | (unique, 0x10000304, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x718778 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71877c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | call | 0x718784 | 66 |
| expr_133 | ExprNode | None (ram, 0x328290, 8), (unique, 0x1000030c, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_134 | StmtNode | assignment | 0x718784 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x718784 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x718784 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x718784 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x718784 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x718784 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x718784 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x718784 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x718784 | 75 |
| expr_151 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x718794 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x718794 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x718794 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x718794 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x718794 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x718798 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x71879c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71879c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71879c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x71879c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71879c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7187a0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_176 | StmtNode | load | 0x7187a4 | 88 |
| expr_177 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7187a4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7187ac | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x7187ac | 91 |
| expr_183 | ExprNode | None (ram, 0x7187e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7187b0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7187b0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7187b4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7187b8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7187bc | 96 |
| expr_193 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7187bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7187bc | 98 |
| expr_197 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7187bc | 99 |
| expr_199 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7187bc | 100 |
| expr_201 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7187bc | 101 |
| expr_203 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7187bc | 102 |
| expr_205 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7187bc | 103 |
| expr_207 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7187bc | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7187bc | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7187bc | 106 |
| expr_213 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7187c0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7187c8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7187c8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7187cc | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7187cc | 111 |
| expr_223 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7187cc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7187d4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_228 | StmtNode | assignment | 0x7187d4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xdc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7187d4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7187d4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7187d4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xdc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7187d4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x4040, 8), (const, 0xdc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7187d4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7187d4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7187d4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7187d4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7187d8 | 123 |
| expr_247 | ExprNode | None (ram, 0x7187ec, 1), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7187dc | 124 |
| expr_249 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x7187e0 | 125 |
| expr_251 | ExprNode | None (ram, 0x718844, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7187e4 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7187e8 | 127 |
| expr_255 | ExprNode | None (ram, 0x718854, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7187ec | 128 |
| expr_257 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7187f0 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7187f0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7187f4 | 131 |
| expr_263 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7187f4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7187f4 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7187f4 | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7187f4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7187f4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7187f4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7187f4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7187f4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7187f4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7187f4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7187f4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7187f4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7187f4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7187f8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x718800 | 146 |
| expr_293 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x718800 | 147 |
| expr_295 | ExprNode | None (ram, 0x71884c, 1), (unique, 0x2200, 1) | — | — |
| stmt_296 | StmtNode | load | 0x718804 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x718804 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71880c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x718810 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_304 | StmtNode | load | 0x718818 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x718818 | 153 |
| expr_307 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x718818 | 154 |
| expr_309 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x718818 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x718818 | 156 |
| expr_313 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x718818 | 157 |
| expr_315 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x718818 | 158 |
| expr_317 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (register, 0x40a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x718818 | 159 |
| expr_319 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x718818 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71881c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_324 | StmtNode | load | 0x718824 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x718824 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x71882c | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71882c | 165 |
| expr_331 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71882c | 166 |
| expr_333 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71882c | 167 |
| expr_335 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000017c, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x71882c | 168 |
| expr_337 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (register, 0x40a0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71882c | 169 |
| expr_339 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000204, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71882c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x718834 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_344 | StmtNode | assignment | 0x718834 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x147, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x718834 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x147, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x718834 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x147, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x718834 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x147, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x718834 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x4040, 8), (const, 0x147, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x718834 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x718834 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x48f00, 4), (const, 0x147, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x718834 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x147, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x718834 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x147, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x718838 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x718840 | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x718840 | 183 |
| expr_367 | ExprNode | None (ram, 0x7187f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x718840 | 184 |
| expr_369 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | load | 0x718844 | 185 |
| expr_371 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x718844 | 186 |
| expr_373 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x718844 | 187 |
| expr_375 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x718844 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x718844 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x718844 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x718844 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x718844 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x718844 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x718844 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x718844 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x718844 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x718844 | 197 |
| expr_395 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x718848 | 198 |
| expr_397 | ExprNode | None (ram, 0x718854, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x718850 | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x718850 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x718854 | 201 |
| expr_403 | ExprNode | (unique, 0x9f00, 4) (register, 0x4040, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x718854 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (unique, 0x9f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x718854 | 203 |
| expr_407 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_408 | StmtNode | assignment | 0x718854 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4c100, 2), (unique, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x718854 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x718854 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x718854 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x718854 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x718854 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x718854 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x718854 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x718854 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x718854 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x718858 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_430 | StmtNode | call | 0x718860 | 215 |
| expr_431 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x718860 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x100, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x718860 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x100, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x718860 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x100, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x718860 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x100, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x718860 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x100, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x718860 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x100, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x718860 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x100, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x718860 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x718860 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x100, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x718864 | 225 |
| expr_451 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | return | 0x718878 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x718878 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71871c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x71871c | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71871c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71871c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019c, 8), (const, 0x32, 8) | inferred |
| 4 | 0x718728 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x241, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x241, 2) | inferred |
| 5 | 0x71872c | if ((register, 0x108, 1)) goto (ram, 0x718738, 1) |  | (ram, 0x718738, 1), (register, 0x108, 1) | inferred |
| 6 | 0x718730 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x718734 | branch((ram, 0x718864, 1)) |  | (ram, 0x718864, 1) | inferred |
| 8 | 0x71873c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100002ec, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100002ec, 8) | inferred |
| 9 | 0x71873c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4d, 4) | inferred |
| 10 | 0x71873c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | inferred |
| 11 | 0x71873c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4d, 4) | inferred |
| 12 | 0x71873c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x71873c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | inferred |
| 14 | 0x71873c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x71873c | (unique, 0x100002ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x718740 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x718740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x718744 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x718744 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x718744 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x718744 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 22 | 0x718744 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 23 | 0x718748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 24 | 0x71874c | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x718750 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x718754 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x718754 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x60, 4) | inferred |
| 28 | 0x718754 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x60, 4) | inferred |
| 29 | 0x718754 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x60, 4) | inferred |
| 30 | 0x718754 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x60, 4) | inferred |
| 31 | 0x718754 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x60, 4) | inferred |
| 32 | 0x718754 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x60, 4) | inferred |
| 33 | 0x718754 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | inferred |
| 34 | 0x718754 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 35 | 0x718758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x718758 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x718758 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 38 | 0x718758 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 39 | 0x718758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x18, 8) | inferred |
| 40 | 0x71875c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71875c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71875c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71875c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 44 | 0x718760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 45 | 0x718764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 46 | 0x718768 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 47 | 0x71876c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x718770 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x718770 | (unique, 0x3b500, 8) = phi((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 50 | 0x718770 | (unique, 0x100002cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cc, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x718770 | (unique, 0x100002d4, 8) = copy((unique, 0x100002f4, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002f4, 8) | inferred |
| 52 | 0x718770 | (unique, 0x100002f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f4, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x718774 | (ram, 0x328290, 8)((unique, 0x100002fc, 8), (unique, 0x23700, 8), (unique, 0x10000304, 8)) |  | (ram, 0x328290, 8), (unique, 0x100002fc, 8), (unique, 0x23700, 8), ... | inferred |
| 54 | 0x718774 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x8e, 4) | inferred |
| 55 | 0x718774 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8e, 4) | inferred |
| 56 | 0x718774 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8e, 4) | inferred |
| 57 | 0x718774 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | inferred |
| 58 | 0x718774 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | inferred |
| 59 | 0x718774 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8e, 4) | inferred |
| 60 | 0x718774 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 61 | 0x718774 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 62 | 0x718774 | (unique, 0x100002fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fc, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x718774 | (unique, 0x10000304, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000304, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 64 | 0x718778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 65 | 0x71877c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x718784 | (ram, 0x328290, 8)((unique, 0x1000030c, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328290, 8), (unique, 0x1000030c, 8), (unique, 0x23700, 8), ... | inferred |
| 67 | 0x718784 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x9f, 4) | inferred |
| 68 | 0x718784 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9f, 4) | inferred |
| 69 | 0x718784 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9f, 4) | inferred |
| 70 | 0x718784 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9f, 4) | inferred |
| 71 | 0x718784 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | inferred |
| 72 | 0x718784 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x718784 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9f, 4) | inferred |
| 74 | 0x718784 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x718784 | (unique, 0x1000030c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x718794 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 77 | 0x718794 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 78 | 0x718794 | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 79 | 0x718794 | (stack, 0xffffffffffffff28, 4) = copy((stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 80 | 0x718794 | (stack, 0xffffffffffffff2c, 4) = copy((stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 81 | 0x718798 | (stack, 0xffffffffffffff30, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 82 | 0x71879c | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 83 | 0x71879c | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 84 | 0x71879c | (stack, 0xffffffffffffff38, 8) = piece((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 85 | 0x71879c | (stack, 0xffffffffffffff38, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 86 | 0x71879c | (stack, 0xffffffffffffff3c, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 87 | 0x7187a0 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 88 | 0x7187a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 89 | 0x7187a4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7187ac | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 91 | 0x7187ac | if ((unique, 0x2400, 1)) goto (ram, 0x7187e4, 1) |  | (ram, 0x7187e4, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x7187b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7187b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7187b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 95 | 0x7187b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 96 | 0x7187bc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7187bc | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7187bc | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7187bc | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7187bc | (unique, 0x100002ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7187bc | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7187bc | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7187bc | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7187bc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 105 | 0x7187bc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 106 | 0x7187bc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 107 | 0x7187c0 | (stack, 0xffffffffffffff50, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 108 | 0x7187c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7187c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7187cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x7187cc | (unique, 0x1000010c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7187cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0xc, 8) | inferred |
| 113 | 0x7187d4 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x7187d4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xdc, 4) | inferred |
| 115 | 0x7187d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xdc, 4) | inferred |
| 116 | 0x7187d4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xdc, 4) | inferred |
| 117 | 0x7187d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xdc, 4) | inferred |
| 118 | 0x7187d4 | (stack, 0xffffffffffffff48, 8) = indirect((register, 0x4040, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4040, 8), (const, 0xdc, 4) | inferred |
| 119 | 0x7187d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | inferred |
| 120 | 0x7187d4 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 121 | 0x7187d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | inferred |
| 122 | 0x7187d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | inferred |
| 123 | 0x7187d8 | if ((register, 0x4000, 1)) goto (ram, 0x7187ec, 1) |  | (ram, 0x7187ec, 1), (register, 0x4000, 1) | inferred |
| 124 | 0x7187dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x7187e0 | branch((ram, 0x718844, 1)) |  | (ram, 0x718844, 1) | inferred |
| 126 | 0x7187e4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7187e8 | branch((ram, 0x718854, 1)) |  | (ram, 0x718854, 1) | inferred |
| 128 | 0x7187ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x7187f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x7187f0 | (unique, 0x100002dc, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002dc, 8) | (register, 0x4048, 8) | inferred |
| 131 | 0x7187f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 132 | 0x7187f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 133 | 0x7187f4 | (register, 0x4048, 8) = phi((unique, 0x100002dc, 8), (unique, 0x100002e4, 8)) | (register, 0x4048, 8) | (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | inferred |
| 134 | 0x7187f4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x7187f4 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 136 | 0x7187f4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 137 | 0x7187f4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 138 | 0x7187f4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 139 | 0x7187f4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 140 | 0x7187f4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 141 | 0x7187f4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 142 | 0x7187f4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 143 | 0x7187f4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 144 | 0x7187f4 | (unique, 0x1000011c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7187f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 146 | 0x718800 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x718800 | if ((unique, 0x2200, 1)) goto (ram, 0x71884c, 1) |  | (ram, 0x71884c, 1), (unique, 0x2200, 1) | inferred |
| 148 | 0x718804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x718804 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 150 | 0x71880c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 151 | 0x718810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 152 | 0x718818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 153 | 0x718818 | (unique, 0x10000144, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 154 | 0x718818 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 155 | 0x718818 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 156 | 0x718818 | (unique, 0x10000254, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 157 | 0x718818 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 158 | 0x718818 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (register, 0x40a0, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (register, 0x40a0, 8) | exact |
| 159 | 0x718818 | (unique, 0x10000314, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000027c, 8) | inferred |
| 160 | 0x718818 | (unique, 0xcb00, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000031c, 8) | inferred |
| 161 | 0x71881c | (stack, 0xffffffffffffff50, 4) = copy((stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 162 | 0x718824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x718824 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x71882c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x71882c | (unique, 0x10000174, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 166 | 0x71882c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 167 | 0x71882c | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0xc, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000017c, 8), (const, 0xc, 8) | inferred |
| 168 | 0x71882c | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (register, 0x40a0, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (register, 0x40a0, 8) | exact |
| 169 | 0x71882c | (unique, 0x10000324, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000204, 8) | inferred |
| 170 | 0x71882c | (unique, 0xc000, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8) | inferred |
| 171 | 0x718834 | (register, 0x4000, 1) = (ram, 0x329520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x718834 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x147, 4) | inferred |
| 173 | 0x718834 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x147, 4) | inferred |
| 174 | 0x718834 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x147, 4) | inferred |
| 175 | 0x718834 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x147, 4) | inferred |
| 176 | 0x718834 | (stack, 0xffffffffffffff48, 8) = indirect((register, 0x4040, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4040, 8), (const, 0x147, 4) | inferred |
| 177 | 0x718834 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | inferred |
| 178 | 0x718834 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0x147, 4) | inferred |
| 179 | 0x718834 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x147, 4) | inferred |
| 180 | 0x718834 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x147, 4) | inferred |
| 181 | 0x718838 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 182 | 0x718840 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 183 | 0x718840 | if ((unique, 0x30c00, 1)) goto (ram, 0x7187f4, 1) |  | (ram, 0x7187f4, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x718840 | (unique, 0x100002e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e4, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x718844 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 186 | 0x718844 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x718844 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 188 | 0x718844 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 189 | 0x718844 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 190 | 0x718844 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 191 | 0x718844 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 192 | 0x718844 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 193 | 0x718844 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 194 | 0x718844 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 195 | 0x718844 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 196 | 0x718844 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 197 | 0x718844 | (unique, 0x1000018c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 198 | 0x718848 | branch((ram, 0x718854, 1)) |  | (ram, 0x718854, 1) | inferred |
| 199 | 0x718850 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 200 | 0x718850 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 201 | 0x718854 | (unique, 0x9f00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x9f00, 4) | (register, 0x4040, 2) | inferred |
| 202 | 0x718854 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (unique, 0x9f00, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (unique, 0x9f00, 4) | inferred |
| 203 | 0x718854 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 204 | 0x718854 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4c100, 2), (unique, 0x4bb00, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4c100, 2), (unique, 0x4bb00, 2) | inferred |
| 205 | 0x718854 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 206 | 0x718854 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 207 | 0x718854 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 208 | 0x718854 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 209 | 0x718854 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 210 | 0x718854 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 211 | 0x718854 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 212 | 0x718854 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 213 | 0x718854 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 214 | 0x718858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 215 | 0x718860 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x718860 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x100, 4) | inferred |
| 217 | 0x718860 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x100, 4) | inferred |
| 218 | 0x718860 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x100, 4) | inferred |
| 219 | 0x718860 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x100, 4) | inferred |
| 220 | 0x718860 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x100, 4) | inferred |
| 221 | 0x718860 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x100, 4) | inferred |
| 222 | 0x718860 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x100, 4) | inferred |
| 223 | 0x718860 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | inferred |
| 224 | 0x718860 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x100, 4) | inferred |
| 225 | 0x718864 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x108, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x108, 1) | inferred |
| 226 | 0x718878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 227 | 0x718878 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x718704\n0x71872c"]
    BB1["Block 1\n0x718738\n0x718770"]
    BB2["Block 2\n0x718770\n0x718770"]
    BB3["Block 3\n0x718770\n0x7187ac"]
    BB4["Block 4\n0x7187e4\n0x7187e8"]
    BB5["Block 5\n0x7187b0\n0x7187d8"]
    BB6["Block 6\n0x7187ec\n0x7187f0"]
    BB7["Block 7\n0x7187f4\n0x718800"]
    BB8["Block 8\n0x71884c\n0x718850"]
    BB9["Block 9\n0x718804\n0x718840"]
    BB10["Block 10\n0x7187dc\n0x7187e0"]
    BB11["Block 11\n0x718844\n0x718848"]
    BB12["Block 12\n0x718854\n0x718860"]
    BB13["Block 13\n0x718730\n0x718734"]
    BB14["Block 14\n0x718864\n0x718878"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718704 | 0x71872c | 0 | 2 |
| 1 | 0x718738 | 0x718770 | 1 | 2 |
| 2 | 0x718770 | 0x718770 | 1 | 1 |
| 3 | 0x718770 | 0x7187ac | 2 | 2 |
| 4 | 0x7187e4 | 0x7187e8 | 1 | 1 |
| 5 | 0x7187b0 | 0x7187d8 | 1 | 2 |
| 6 | 0x7187ec | 0x7187f0 | 1 | 1 |
| 7 | 0x7187f4 | 0x718800 | 2 | 2 |
| 8 | 0x71884c | 0x718850 | 1 | 1 |
| 9 | 0x718804 | 0x718840 | 1 | 2 |
| 10 | 0x7187dc | 0x7187e0 | 1 | 1 |
| 11 | 0x718844 | 0x718848 | 2 | 1 |
| 12 | 0x718854 | 0x718860 | 3 | 1 |
| 13 | 0x718730 | 0x718734 | 1 | 1 |
| 14 | 0x718864 | 0x718878 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x718704\n0x71872f"]
    BB1["Block 1\n0x718730\n0x718737"]
    BB2["Block 2\n0x718738\n0x7187af"]
    BB3["Block 3\n0x7187b0\n0x7187db"]
    BB4["Block 4\n0x7187dc\n0x7187e3"]
    BB5["Block 5\n0x7187e4\n0x7187eb"]
    BB6["Block 6\n0x7187ec\n0x7187f3"]
    BB7["Block 7\n0x7187f4\n0x718803"]
    BB8["Block 8\n0x718804\n0x718843"]
    BB9["Block 9\n0x718844\n0x71884b"]
    BB10["Block 10\n0x71884c\n0x718853"]
    BB11["Block 11\n0x718854\n0x718863"]
    BB12["Block 12\n0x718864\n0x71887b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718704 | 0x71872f | 11 |
| 1 | 0x718730 | 0x718737 | 2 |
| 2 | 0x718738 | 0x7187af | 30 |
| 3 | 0x7187b0 | 0x7187db | 11 |
| 4 | 0x7187dc | 0x7187e3 | 2 |
| 5 | 0x7187e4 | 0x7187eb | 2 |
| 6 | 0x7187ec | 0x7187f3 | 2 |
| 7 | 0x7187f4 | 0x718803 | 4 |
| 8 | 0x718804 | 0x718843 | 16 |
| 9 | 0x718844 | 0x71884b | 2 |
| 10 | 0x71884c | 0x718853 | 2 |
| 11 | 0x718854 | 0x718863 | 4 |
| 12 | 0x718864 | 0x71887b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 5 | 11 |
| 3 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | door_pos | CVector * |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x329520, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPathToDoorBlockedByVehicleCollisionModel["IsPathToDoorBlockedByVehicleCollisionModel"]
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> IsPathToDoorBlockedByVehicleCollisionModel
    IsPathToDoorBlockedByVehicleCollisionModel_caller["IsPathToDoorBlockedByVehicleCollisionModel"]
    IsPathToDoorBlockedByVehicleCollisionModel_caller --> IsPathToDoorBlockedByVehicleCollisionModel
    GetColModel_callee["GetColModel"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| GetColModel_callee
    Invert_callee["Invert"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| Invert_callee
    FromMultiply_callee["FromMultiply"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| FromMultiply_callee
    FromMultiply_callee["FromMultiply"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| FromMultiply_callee
    TestLineSphere_callee["TestLineSphere"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| TestLineSphere_callee
    TestLineSphere_callee["TestLineSphere"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| TestLineSphere_callee
    _CMatrix_callee["~CMatrix"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x71873c` | No | Yes | GetColModel |
| `Invert` | `—` | `0x328dc0` | `0x718754` | No | Yes | Invert |
| `FromMultiply` | `CVector` | `0x328290` | `0x718774` | No | Yes | FromMultiply |
| `FromMultiply` | `CVector` | `0x328290` | `0x718784` | No | Yes | FromMultiply |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x7187d4` | No | Yes | TestLineSphere |
| `TestLineSphere` | `CCollision` | `0x329520` | `0x718834` | No | Yes | TestLineSphere |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x718860` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b48` | — | — | DATA | No | Yes |
| `0x32953c` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817a8` | — | — | INDIRECTION | No | Yes |
| `0x8f59c8` | — | — | DATA | No | Yes |
| `0x718474` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718498` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

