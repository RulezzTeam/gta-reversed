# Function: `FindPedToAttack`

> **Qualified Name:** `CPlayerPed::FindPedToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7b60` |
| **Signature** | `CPed * FindPedToAttack(CPlayerPed * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x6c7b60` .. `0x6c7d6b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4793
DWARF DIE: e1df5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * FindPedToAttack(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7b60
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CPed * FindPedToAttack(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CPedPool * | CPedPool
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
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
 * TYPE: CPlayerPed * | CPlayerPed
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4793
   DWARF DIE: e1df5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * FindPedToAttack(CPlayerPed * this) */

CPed * __thiscall CPlayerPed::FindPedToAttack(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  CPed *pCVar2;
  long lVar3;
  CPedPool *pCVar4;
  bool bVar5;
  long lVar6;
  CMatrix *pCVar7;
  CPed *pCVar8;
  int iVar9;
  StorageType *pauVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector local_d0;
  CVector local_c0;
  RwV3d local_b0;
  
  pCVar4 = CPools::ms_pPedPool;
                    /* Unresolved local var: float TargetDist@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVector CoorsPoint@[???]
                       Unresolved local var: CVector Point2@[???]
                       Unresolved local var: CVector Point1@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar9 = CPools::ms_pPedPool->m_nSize;
  CVar16 = FindPlayerCoors(-1);
  local_c0.super_RwV3d.y = CVar16.super_RwV3d.y;
  local_c0.super_RwV3d.x = CVar16.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_d0.super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_d0.super_RwV3d.x = local_c0.super_RwV3d.x + TheCamera.m_cameraMatrix.xy * 100.0;
  local_d0.super_RwV3d.y = local_c0.super_RwV3d.y + TheCamera.m_cameraMatrix.yy * 100.0;
  local_c0.super_RwV3d.z = 0.0;
  if (iVar9 == 0) {
    return (CPed *)0x0;
  }
  fVar15 = 99999.9;
  pCVar8 = (CPed *)0x0;
LAB_006c7c20:
  lVar6 = (long)iVar9;
  iVar11 = 1 - iVar9;
  lVar3 = (long)iVar9 * 0x9c8;
  do {
    lVar6 = lVar6 + -1;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)pCVar4->m_aFlags[lVar6]) {
      pauVar10 = pCVar4->m_aStorage;
      pCVar2 = (CPed *)(pauVar10[-1] + lVar3);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
                    /* Begin: inline int32 GetPedType(CPed * this) */
      if ((((pCVar2 != (CPed *)0x0) && (bVar5 = CPed::IsPlayer(pCVar2), !bVar5)) &&
          (bVar5 = CPed::IsAlive(pCVar2), bVar5)) &&
         ((bVar5 = CPedGroupMembership::IsMember
                             (&CPedGroups::ms_groups
                               [((this->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,
                              pCVar2), !bVar5 &&
          (pCVar2 = (CPed *)(pauVar10[-1] + lVar3), pCVar2->m_nPedType != 8)))) break;
    }
    iVar11 = iVar11 + 1;
    lVar3 = lVar3 + -0x9c8;
    if (iVar11 == 1) {
      return pCVar8;
    }
  } while( true );
                    /* Begin: lexical_block_4_4
                       Unresolved local var: float RealDist@[???]
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  local_b0.x = (pCVar1->m_translate).super_RwV3d.x;
  local_b0.y = (pCVar1->m_translate).super_RwV3d.y;
  local_b0.z = 0.0;
  fVar12 = CCollision::DistToLine(&local_c0,&local_d0,(CVector *)&local_b0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar13 = local_b0.x - local_c0.super_RwV3d.x;
  fVar14 = local_b0.y - local_c0.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar13 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
  if (20.0 < fVar13) {
    fVar12 = fVar12 + (fVar13 + -20.0) * 0.2;
  }
  iVar9 = -iVar11;
  if ((pCVar2->m_nPedType - 7U < 10) && (fVar12 = fVar12 * 0.5 + -2.0, fVar12 <= 0.0)) {
    fVar12 = 0.0;
  }
  bVar5 = fVar15 <= fVar12;
  fVar15 = (float)NEON_fminnm(fVar12,fVar15);
  if (bVar5) {
    pCVar2 = pCVar8;
  }
  pCVar8 = pCVar2;
  if (iVar11 == 0) {
    return pCVar2;
  }
  goto LAB_006c7c20;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c7b60` | **COPY** | `(unique, 0x10000222, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c7ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6c7ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c7ba8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x6c7ba8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6c7ba8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6c7ba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c7ba8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c7ba8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c7ba8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c7ba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c7bc8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6c7bcc` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6c7bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 15 | `0x6c7bd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 16 | `0x6c7bd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 17 | `0x6c7bd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x6c7bdc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6c7be0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6c7be0` | **CBRANCH** | `` | `(ram, 0x6c7d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c7bf4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 22 | `0x6c7c1c` | **COPY** | `(unique, 0x1000024a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6c7c20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6c7c20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000024a, 8), (unique, 0x10000252, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6c7c20` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6c7c20` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6c7c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6c7c20` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6c7c20` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6c7c20` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6c7c24` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x6c7c24` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 40 | `0x6c7c24` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000008a, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 41 | `0x6c7c28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 42 | `0x6c7c2c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000092, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 43 | `0x6c7c2c` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 44 | `0x6c7c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6c7c30` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6c7c30` | **MULTIEQUAL** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6c7c30` | **MULTIEQUAL** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6c7c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6c7c30` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6c7c30` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6c7c30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6c7c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c7c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6c7c34` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6c7c38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000026a, 1)` | Signed integer less-than (<) |
| 63 | `0x6c7c38` | **CBRANCH** | `` | `(ram, 0x6c7c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6c7c38` | **CAST** | `(unique, 0x1000026a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 65 | `0x6c7c3c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 66 | `0x6c7c3c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c7c40` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6c7c40` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c7c40` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000016a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c7c40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 71 | `0x6c7c44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6c7c44` | **CBRANCH** | `` | `(ram, 0x6c7c90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6c7c4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 74 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c7c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6c7c4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6c7c4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c7c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c7c50` | **CBRANCH** | `` | `(ram, 0x6c7c90, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6c7c50` | **BOOL_NEGATE** | `(unique, 0x100000a4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 87 | `0x6c7c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x24100, 8)` | Direct function call |
| 88 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6c7c58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c7c58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6c7c58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c7c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c7c5c` | **CBRANCH** | `` | `(ram, 0x6c7c90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6c7c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6c7c60` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c7c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c7c68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x6c7c68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x6c7c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c7c74` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c7c74` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6c7c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c7c78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 110 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c7c78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c7c78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c7c78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6c7c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c7c7c` | **CBRANCH** | `` | `(ram, 0x6c7c90, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6c7c7c` | **BOOL_NEGATE** | `(unique, 0x100000a6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 123 | `0x6c7c80` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6c7c80` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c7c80` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000018a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6c7c80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 127 | `0x6c7c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6c7c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c7c88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 130 | `0x6c7c8c` | **CBRANCH** | `` | `(ram, 0x6c7ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6c7c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6c7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6c7c90` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6c7c90` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6c7c90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6c7c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 144 | `0x6c7ca0` | **CBRANCH** | `` | `(ram, 0x6c7c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6c7ca0` | **COPY** | `(unique, 0x10000262, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 146 | `0x6c7ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6c7ca8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6c7ca8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c7ca8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6c7ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6c7cac` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c7cac` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c7cac` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6c7cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6c7cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6c7cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6c7cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6c7cc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6c7cc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6c7cc0` | **COPY** | `(unique, 0x1000023a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x6c7cc0` | **COPY** | `(unique, 0x10000242, 8)` | `(unique, 0x1000027b, 8)` | Direct copy/assignment of a value |
| 162 | `0x6c7cc0` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c7cc4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c7cc4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 170 | `0x6c7cc4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 171 | `0x6c7cc4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 172 | `0x6c7cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6c7ccc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x6c7cd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 175 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6c7cd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6c7cd4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6c7cd4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6c7cd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c7cd4` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 187 | `0x6c7ce0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 188 | `0x6c7ce0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 189 | `0x6c7ce0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x6c7ce0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x6c7ce4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 192 | `0x6c7ce4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 193 | `0x6c7ce8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 194 | `0x6c7cec` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 195 | `0x6c7cf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 196 | `0x6c7cf4` | **CBRANCH** | `` | `(ram, 0x6c7d00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6c7cf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 198 | `0x6c7cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 199 | `0x6c7cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x6c7d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x6c7d00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6c7d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6c7d04` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40e0, 4)` | Two's complement negation (unary minus) |
| 204 | `0x6c7d08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 205 | `0x6c7d10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 206 | `0x6c7d10` | **CBRANCH** | `` | `(ram, 0x6c7d1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6c7d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 208 | `0x6c7d14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 209 | `0x6c7d18` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 210 | `0x6c7d18` | **CBRANCH** | `` | `(ram, 0x6c7d1c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6c7d18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x6c7d1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6c7d1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 214 | `0x6c7d2c` | **CALLOTHER** | `(unique, 0x1000028b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x51c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 215 | `0x6c7d2c` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| 216 | `0x6c7d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6c7d30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022a, 8), (unique, 0x10000232, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6c7d30` | **COPY** | `(unique, 0x1000022a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 219 | `0x6c7d30` | **COPY** | `(unique, 0x10000232, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 220 | `0x6c7d34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x6c7d34` | **CBRANCH** | `` | `(ram, 0x6c7c20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6c7d34` | **COPY** | `(unique, 0x10000252, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 223 | `0x6c7d38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x6c7d38` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 225 | `0x6c7d38` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 226 | `0x6c7d38` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 227 | `0x6c7d38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 228 | `0x6c7d38` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 229 | `0x6c7d68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 230 | `0x6c7d68` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 231 | `0x6c7d68` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 232 | `0x6c7d68` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 233 | `0x6c7d68` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 234 | `0x6c7d68` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 235 | `0x6c7d68` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 236 | `0x6c7d68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 237 | `0x6c7d68` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 238 | `0x6c7d68` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 239 | `0x6c7d68` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 240 | `0x6c7d68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x10000222, 8) | ? | — | 1761 | 1824 | 63 |
| bVar5 | (register, 0x100, 1) | ? | — | 513 | 1459 | 946 |
| bVar5 | (register, 0x4000, 1) | ? | — | 194 | 1713 | 1519 |
| bVar5 | (register, 0x4000, 1) | ? | — | 202 | 207 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 224 | 1715 | 1491 |
| lVar6 | (unique, 0x10000092, 8) | ? | — | 167 | 1464 | 1297 |
| lVar6 | (register, 0x4040, 8) | ? | — | 160 | 1464 | 1304 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 167 | 1464 | 1297 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 356 | 1773 | 1417 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 634 | 1818 | 1184 |
| pCVar1 | (unique, 0x1000023a, 8) | ? | — | 634 | 1827 | 1193 |
| pCVar1 | (unique, 0x10000242, 8) | ? | — | 634 | 1828 | 1194 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 190 | 1834 | 1644 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 1767 | 1835 | 68 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 631 | 1830 | 1199 |
| pCVar2 | (unique, 0x1000022a, 8) | ? | — | 631 | 1825 | 1194 |
| pCVar2 | (unique, 0x10000232, 8) | ? | — | 631 | 1826 | 1195 |
| lVar3 | (unique, 0x1000008a, 8) | ? | — | 164 | 1785 | 1621 |
| lVar3 | (unique, 0x1000025a, 8) | ? | — | 1463 | 1831 | 368 |
| lVar3 | (unique, 0x10000262, 8) | ? | — | 1463 | 1832 | 369 |
| fVar12 | (register, 0x5000, 4) | ? | — | 510 | 1459 | 949 |
| fVar12 | (register, 0x5000, 4) | ? | — | 481 | 901 | 420 |
| fVar12 | (register, 0x5000, 4) | ? | — | 482 | 898 | 416 |
| fVar12 | (register, 0x5000, 4) | ? | — | 490 | 898 | 408 |
| fVar12 | (register, 0x5000, 4) | ? | — | 408 | 901 | 493 |
| fVar12 | (register, 0x5000, 4) | ? | — | 460 | 901 | 441 |
| fVar13 | (register, 0x5020, 4) | ? | — | 419 | 424 | 5 |
| fVar13 | (register, 0x5020, 4) | ? | — | 434 | 454 | 20 |
| fVar14 | (register, 0x5024, 4) | ? | — | 420 | 425 | 5 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 510 | 1459 | 949 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 119 | 1413 | 1294 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 1413 | 1838 | 425 |
| pCVar8 | (unique, 0x1000024a, 8) | ? | — | 858 | 1829 | 971 |
| pCVar8 | (unique, 0x10000252, 8) | ? | — | 858 | 1830 | 972 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 858 | 1826 | 968 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 66 | 1405 | 1339 |
| iVar9 | (unique, 0x56900, 4) | ? | — | 464 | 1405 | 941 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 160 | 1405 | 1245 |
| pauVar10 | (register, 0x40c8, 8) | ? | — | 182 | 1783 | 1601 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 255 | 1426 | 1171 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 165 | 1426 | 1261 |
| iVar11 | (register, 0x40e0, 4) | ? | — | 255 | 1426 | 1171 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 69 | 534 | 465 |
| this | (register, 0x4000, 8) | ? | — | 1763 | 1763 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 101 | 1501 | 1400 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1501 | 1503 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1496 | 1503 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1496 | 1502 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1497 | 1502 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1498 | 1502 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1502 | 1503 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 419 | 1501 | 1082 |
| local_d0 | (register, 0x5000, 4) | ? | — | 101 | 1473 | 1372 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1473 | 1475 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1468 | 1475 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1468 | 1474 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1469 | 1474 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1470 | 1474 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1474 | 1475 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1471 | 1473 | 2 |
| local_b0 | (register, 0x4040, 8) | ? | — | 1526 | 1821 | 295 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1522 | 1522 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1522 | 1528 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1528 | 1530 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1523 | 1530 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1523 | 1529 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1524 | 1529 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1525 | 1529 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1529 | 1530 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 947 | 1528 | 581 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (unique, 0x10000092, 8) | 0x6c7c30 | INT_ADD@0x6c7c2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c7cc0 | PTRSUB@0x6c7cc4, PTRSUB@0x6c7cc4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c7d30 | COPY@0x6c7d34, COPY@0x6c7d38 |
| lVar3 | (unique, 0x1000008a, 8) | 0x6c7c30 | INT_ADD@0x6c7c24, PTRADD@0x6c7c40, PTRADD@0x6c7c80 |
| fVar12 | (register, 0x5000, 4) | 0x6c7d1c | FLOAT_LESSEQUAL@0x6c7d1c, CALLOTHER@0x6c7d2c |
| fVar12 | (register, 0x5000, 4) | 0x6c7d00 | FLOAT_MULT@0x6c7d14, MULTIEQUAL@0x6c7d1c |
| fVar15 | (register, 0x51c0, 4) | 0x6c7c20 | FLOAT_LESSEQUAL@0x6c7d1c, CALLOTHER@0x6c7d2c |
| pCVar8 | (register, 0x40a0, 8) | 0x6c7c20 | COPY@0x6c7d30, COPY@0x6c7d38 |
| iVar9 | (register, 0x40a8, 4) | 0x6c7c20 | INT_SEXT@0x6c7c20, INT_SEXT@0x6c7c24, INT_SUB@0x6c7c28 |
| iVar11 | (register, 0x40e0, 4) | 0x6c7c30 | INT_2COMP@0x6c7d04, INT_EQUAL@0x6c7d34, INT_ADD@0x6c7c90 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6c7c20 | MULTIEQUAL@0x6c7c30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6c7c30 | INDIRECT@0x6c7c4c, MULTIEQUAL@0x6c7c90, MULTIEQUAL@0x6c7c90 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6c7c90 | MULTIEQUAL@0x6c7c30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6c7c20 | MULTIEQUAL@0x6c7c30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6c7c30 | INDIRECT@0x6c7c4c, MULTIEQUAL@0x6c7c90, MULTIEQUAL@0x6c7c90 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6c7c90 | MULTIEQUAL@0x6c7c30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c7c20 | MULTIEQUAL@0x6c7c30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c7c30 | INDIRECT@0x6c7c4c, MULTIEQUAL@0x6c7c90, MULTIEQUAL@0x6c7c90 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c7c90 | MULTIEQUAL@0x6c7c30 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 190

## Decompiler AST

Nodes: 506 | Edges: 505

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7b60 | — |
| block_1 | BlockNode | B1 | 0x6c7d38 | — |
| block_2 | BlockNode | B2 | 0x6c7be4 | — |
| block_3 | BlockNode | B3 | 0x6c7c20 | — |
| block_4 | BlockNode | B4 | 0x6c7c30 | — |
| block_5 | BlockNode | B5 | 0x6c7c3c | — |
| block_6 | BlockNode | B6 | 0x6c7c48 | — |
| block_7 | BlockNode | B7 | 0x6c7c54 | — |
| block_8 | BlockNode | B8 | 0x6c7c60 | — |
| block_9 | BlockNode | B9 | 0x6c7c80 | — |
| block_10 | BlockNode | B10 | 0x6c7ca8 | — |
| block_11 | BlockNode | B11 | 0x6c7cc0 | — |
| block_12 | BlockNode | B12 | 0x6c7cc0 | — |
| block_13 | BlockNode | B13 | 0x6c7cf8 | — |
| block_14 | BlockNode | B14 | 0x6c7d00 | — |
| block_15 | BlockNode | B15 | 0x6c7d14 | — |
| block_16 | BlockNode | B16 | 0x6c7d18 | — |
| block_17 | BlockNode | B17 | 0x6c7d1c | — |
| block_18 | BlockNode | B18 | 0x6c7d30 | — |
| block_19 | BlockNode | B19 | 0x6c7d30 | — |
| block_20 | BlockNode | B20 | 0x6c7d38 | — |
| block_21 | BlockNode | B21 | 0x6c7c90 | — |
| block_22 | BlockNode | B22 | 0x6c7d38 | — |
| stmt_0 | StmtNode | assignment | 0x6c7b60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7b60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000222, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c7ba4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7ba4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6c7ba8 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7ba8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7ba8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7ba8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7ba8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7ba8 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7ba8 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7ba8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7bc8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c7bcc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c7bd0 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb250, 4), (const, 0x42c80000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c7bd0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7bd4 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb254, 4), (const, 0x42c80000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c7bd4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7bdc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c7be0 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6c7be0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6c7d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c7bf4 | 21 |
| expr_43 | ExprNode | (register, 0x51c0, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c7c1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000024a, 8) (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c7c20 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c7c20 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c7c20 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c7c20 | 26 |
| expr_53 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c7c20 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x6c7c20 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x6c7c20 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6c7c20 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6c7c20 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6c7c20 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6c7c20 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6c7c20 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x6c7c20 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c7c20 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c7c20 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c7c24 | 38 |
| expr_77 | ExprNode | (unique, 0x6db00, 8) (register, 0x40a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c7c24 | 39 |
| expr_79 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c7c24 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000008a, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c7c28 | 41 |
| expr_83 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x40a8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c7c2c | 42 |
| expr_85 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000092, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c7c2c | 43 |
| expr_87 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x6df00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6c7c30 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c7c30 | 45 |
| expr_91 | ExprNode | (register, 0x40e0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c7c30 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c7c30 | 47 |
| expr_95 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c7c30 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6c7c30 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6c7c30 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6c7c30 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6c7c30 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6c7c30 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6c7c30 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6c7c30 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6c7c30 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c7c30 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c7c30 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c7c30 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c7c34 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | load | 0x6c7c34 | 61 |
| expr_123 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c7c38 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000026a, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6c7c38 | 63 |
| expr_127 | ExprNode | None (ram, 0x6c7c90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c7c38 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6c7c3c | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c7c3c | 66 |
| expr_133 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c7c40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000162, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x6c7c40 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c7c40 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000016a, 8), (unique, 0x1000008a, 8), (co... | — | — |
| stmt_140 | StmtNode | assignment | 0x6c7c40 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c7c44 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6c7c44 | 72 |
| expr_145 | ExprNode | None (ram, 0x6c7c90, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6c7c4c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c7c4c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c7c4c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c7c4c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c7c4c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c7c4c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c7c4c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c7c4c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c7c4c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c7c4c | 82 |
| expr_165 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c7c4c | 83 |
| expr_167 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c7c4c | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6c7c50 | 85 |
| expr_171 | ExprNode | None (ram, 0x6c7c90, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c7c50 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a4, 1) (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6c7c58 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c7c58 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xca, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c7c58 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xca, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c7c58 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c7c58 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xca, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c7c58 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xca, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c7c58 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xca, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c7c58 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xca, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c7c58 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xca, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c7c58 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xca, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c7c58 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xca, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c7c58 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xca, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6c7c5c | 99 |
| expr_199 | ExprNode | None (ram, 0x6c7c90, 1), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6c7c60 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c7c60 | 101 |
| expr_203 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c7c60 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x540, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6c7c68 | 103 |
| expr_207 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c7c68 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c7c68 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c7c74 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c7c74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x6c7c74 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6c7c78 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (unique, 0x24... | — | — |
| stmt_220 | StmtNode | assignment | 0x6c7c78 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c7c78 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c7c78 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c7c78 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xe0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c7c78 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c7c78 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c7c78 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c7c78 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c7c78 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xe0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c7c78 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xe0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c7c78 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6c7c7c | 121 |
| expr_243 | ExprNode | None (ram, 0x6c7c90, 1), (unique, 0x100000a6, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c7c7c | 122 |
| expr_245 | ExprNode | (unique, 0x100000a6, 1) (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c7c80 | 123 |
| expr_247 | ExprNode | (unique, 0x10000182, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x6c7c80 | 124 |
| expr_249 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c7c80 | 125 |
| expr_251 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000018a, 8), (unique, 0x1000008a, 8), (co... | — | — |
| stmt_252 | StmtNode | assignment | 0x6c7c80 | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000273, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6c7c84 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c7c84 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c7c88 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6c7c8c | 130 |
| expr_261 | ExprNode | None (ram, 0x6c7ca8, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c7c90 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c7c90 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x6c7c90 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6c7c90 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x6c7c90 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x6c7c90 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x6c7c90 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x6c7c90 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x6c7c90 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6c7c90 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)... | — | — |
| stmt_282 | StmtNode | assignment | 0x6c7c90 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)... | — | — |
| stmt_284 | StmtNode | assignment | 0x6c7c90 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_286 | StmtNode | assignment | 0x6c7c98 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6c7ca0 | 144 |
| expr_289 | ExprNode | None (ram, 0x6c7c30, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c7ca0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000262, 8) (register, 0x40b8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6c7ca8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c7ca8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c7ca8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c7ca8 | 149 |
| expr_299 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c7ca8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c7cac | 151 |
| expr_303 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c7cac | 152 |
| expr_305 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c7cac | 153 |
| expr_307 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c7cac | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c7cb0 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c7cb8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c7cbc | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6c7cc0 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c7cc0 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c7cc0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c7cc0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c7cc0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c7cc4 | 163 |
| expr_327 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c7cc4 | 164 |
| expr_329 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c7cc4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c7cc4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c7cc4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c7cc4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c7cc4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | load | 0x6c7cc4 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6c7cc4 | 171 |
| expr_343 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c7cc8 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c7ccc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x6c7cd4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x6c7cd4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x198, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c7cd4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x198, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c7cd4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x198, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c7cd4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x198, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c7cd4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x198, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c7cd4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x198, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c7cd4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x198, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c7cd4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x198, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c7cd4 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x198, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c7cd4 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x198, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c7cd4 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x198, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c7cd4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000283, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c7ce0 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c7ce0 | 188 |
| expr_377 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c7ce0 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c7ce0 | 190 |
| expr_381 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c7ce4 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c7ce4 | 192 |
| expr_385 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c7ce8 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c7cec | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c7cf4 | 195 |
| expr_391 | ExprNode | (unique, 0x2b00, 1) (const, 0x41a00000, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x6c7cf4 | 196 |
| expr_393 | ExprNode | None (ram, 0x6c7d00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c7cf8 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c7cfc | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c7cfc | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | load | 0x6c7d00 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c7d00 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c7d00 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c7d04 | 203 |
| expr_407 | ExprNode | (unique, 0x56900, 4) (register, 0x40e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c7d08 | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c7d10 | 205 |
| expr_411 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6c7d10 | 206 |
| expr_413 | ExprNode | None (ram, 0x6c7d1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c7d14 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c7d14 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c7d18 | 209 |
| expr_419 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6c7d18 | 210 |
| expr_421 | ExprNode | None (ram, 0x6c7d1c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c7d18 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c7d1c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x6c7d1c | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | call | 0x6c7d2c | 214 |
| expr_429 | ExprNode | (unique, 0x1000028b, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x6c7d2c | 215 |
| expr_431 | ExprNode | (register, 0x51c0, 4) (unique, 0x1000028b, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x6c7d30 | 216 |
| expr_433 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c7d30 | 217 |
| expr_435 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c7d30 | 218 |
| expr_437 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c7d30 | 219 |
| expr_439 | ExprNode | (unique, 0x10000232, 8) (register, 0x40a0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c7d34 | 220 |
| expr_441 | ExprNode | (unique, 0x31300, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6c7d34 | 221 |
| expr_443 | ExprNode | None (ram, 0x6c7c20, 1), (unique, 0x31300, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c7d34 | 222 |
| expr_445 | ExprNode | (unique, 0x10000252, 8) (unique, 0x3b500, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6c7d38 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c7d38 | 224 |
| expr_449 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c7d38 | 225 |
| expr_451 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c7d38 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6c7d38 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6c7d38 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_458 | StmtNode | return | 0x6c7d68 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6c7d68 | 230 |
| expr_461 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6c7d68 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6c7d68 | 232 |
| expr_465 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6c7d68 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6c7d68 | 234 |
| expr_469 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6c7d68 | 235 |
| expr_471 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_472 | StmtNode | return | 0x6c7d68 | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6c7d68 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x6c7b60 | (unique, 0x10000222, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000222, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 2 | 0x6c7ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6c7ba4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6c7ba8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x6c7ba8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 6 | 0x6c7ba8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x6c7ba8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x45, 4) | inferred |
| 8 | 0x6c7ba8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | inferred |
| 9 | 0x6c7ba8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x45, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x45, 4) | inferred |
| 10 | 0x6c7ba8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x45, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x45, 4) | inferred |
| 11 | 0x6c7ba8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45, 4) | inferred |
| 12 | 0x6c7bc8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6c7bcc | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6c7bd0 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb250, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb250, 4), (const, 0x42c80000, 4) | inferred |
| 15 | 0x6c7bd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 16 | 0x6c7bd4 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb254, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb254, 4), (const, 0x42c80000, 4) | inferred |
| 17 | 0x6c7bd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x6c7bdc | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x6c7be0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6c7be0 | if ((unique, 0x31500, 1)) goto (ram, 0x6c7d38, 1) |  | (ram, 0x6c7d38, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x6c7bf4 | (register, 0x51c0, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x51c0, 4) | (const, 0x47c34ff3, 4) | inferred |
| 22 | 0x6c7c1c | (unique, 0x1000024a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000024a, 8) | (register, 0x40a0, 8) | inferred |
| 23 | 0x6c7c20 | (register, 0x4040, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4040, 8) | (register, 0x40a8, 4) | inferred |
| 24 | 0x6c7c20 | (register, 0x40a0, 8) = phi((unique, 0x1000024a, 8), (unique, 0x10000252, 8)) | (register, 0x40a0, 8) | (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | inferred |
| 25 | 0x6c7c20 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 26 | 0x6c7c20 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 27 | 0x6c7c20 | (stack, 0xffffffffffffff30, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 28 | 0x6c7c20 | (stack, 0xffffffffffffff34, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 29 | 0x6c7c20 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 30 | 0x6c7c20 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 31 | 0x6c7c20 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 32 | 0x6c7c20 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 33 | 0x6c7c20 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 34 | 0x6c7c20 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 35 | 0x6c7c20 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 36 | 0x6c7c20 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 37 | 0x6c7c20 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 38 | 0x6c7c24 | (unique, 0x6db00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6db00, 8) | (register, 0x40a8, 4) | inferred |
| 39 | 0x6c7c24 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 40 | 0x6c7c24 | (register, 0x40b8, 8) = (unique, 0x1000008a, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40b8, 8) | (unique, 0x1000008a, 8), (const, 0xfffffffffffff638, 8) | exact |
| 41 | 0x6c7c28 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x40a8, 4) | exact |
| 42 | 0x6c7c2c | (register, 0x40c0, 8) = (unique, 0x10000092, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x10000092, 8), (const, 0xffffffffffffffff, 8) | exact |
| 43 | 0x6c7c2c | (unique, 0x1000025a, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x1000025a, 8) | (unique, 0x6df00, 8) | inferred |
| 44 | 0x6c7c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6c7c30 | (register, 0x40e0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x6c7c30 | (unique, 0x1000008a, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 47 | 0x6c7c30 | (unique, 0x10000092, 8) = phi((register, 0x4040, 8), (register, 0x40c0, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 48 | 0x6c7c30 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 49 | 0x6c7c30 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 50 | 0x6c7c30 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 51 | 0x6c7c30 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 52 | 0x6c7c30 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 53 | 0x6c7c30 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 54 | 0x6c7c30 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 55 | 0x6c7c30 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 56 | 0x6c7c30 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 57 | 0x6c7c30 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 58 | 0x6c7c30 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 59 | 0x6c7c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6c7c34 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6c7c34 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6c7c38 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000026a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000026a, 1) | inferred |
| 63 | 0x6c7c38 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7c90, 1) |  | (ram, 0x6c7c90, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x6c7c38 | (unique, 0x1000026a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000026a, 1) | (unique, 0x4b700, 1) | inferred |
| 65 | 0x6c7c3c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 66 | 0x6c7c3c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c7c40 | (unique, 0x10000162, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000162, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 68 | 0x6c7c40 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6c7c40 | (unique, 0x1000026b, 8) = ptradd((unique, 0x1000016a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000016a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6c7c40 | (unique, 0x24100, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026b, 8) | inferred |
| 71 | 0x6c7c44 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c7c44 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7c90, 1) |  | (ram, 0x6c7c90, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6c7c4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 74 | 0x6c7c4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc2, 4) | inferred |
| 75 | 0x6c7c4c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc2, 4) | inferred |
| 76 | 0x6c7c4c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc2, 4) | inferred |
| 77 | 0x6c7c4c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc2, 4) | inferred |
| 78 | 0x6c7c4c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc2, 4) | inferred |
| 79 | 0x6c7c4c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc2, 4) | inferred |
| 80 | 0x6c7c4c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | inferred |
| 81 | 0x6c7c4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc2, 4) | inferred |
| 82 | 0x6c7c4c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc2, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc2, 4) | inferred |
| 83 | 0x6c7c4c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc2, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc2, 4) | inferred |
| 84 | 0x6c7c4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc2, 4) | inferred |
| 85 | 0x6c7c50 | if ((unique, 0x100000a4, 1)) goto (ram, 0x6c7c90, 1) |  | (ram, 0x6c7c90, 1), (unique, 0x100000a4, 1) | inferred |
| 86 | 0x6c7c50 | (unique, 0x100000a4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a4, 1) | (register, 0x4000, 1) | inferred |
| 87 | 0x6c7c58 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x24100, 8) | inferred |
| 88 | 0x6c7c58 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xca, 4) | inferred |
| 89 | 0x6c7c58 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xca, 4) | inferred |
| 90 | 0x6c7c58 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xca, 4) | inferred |
| 91 | 0x6c7c58 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xca, 4) | inferred |
| 92 | 0x6c7c58 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xca, 4) | inferred |
| 93 | 0x6c7c58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xca, 4) | inferred |
| 94 | 0x6c7c58 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xca, 4) | inferred |
| 95 | 0x6c7c58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xca, 4) | inferred |
| 96 | 0x6c7c58 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xca, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xca, 4) | inferred |
| 97 | 0x6c7c58 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xca, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xca, 4) | inferred |
| 98 | 0x6c7c58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xca, 4) | inferred |
| 99 | 0x6c7c5c | if ((register, 0x4000, 1)) goto (ram, 0x6c7c90, 1) |  | (ram, 0x6c7c90, 1), (register, 0x4000, 1) | inferred |
| 100 | 0x6c7c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6c7c60 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6c7c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x540, 8) | inferred |
| 103 | 0x6c7c68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x6c7c68 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 105 | 0x6c7c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 106 | 0x6c7c74 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 107 | 0x6c7c74 | (unique, 0x10000152, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 108 | 0x6c7c74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6c7c78 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 110 | 0x6c7c78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe0, 4) | inferred |
| 111 | 0x6c7c78 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe0, 4) | inferred |
| 112 | 0x6c7c78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe0, 4) | inferred |
| 113 | 0x6c7c78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe0, 4) | inferred |
| 114 | 0x6c7c78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe0, 4) | inferred |
| 115 | 0x6c7c78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | inferred |
| 116 | 0x6c7c78 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe0, 4) | inferred |
| 117 | 0x6c7c78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | inferred |
| 118 | 0x6c7c78 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xe0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xe0, 4) | inferred |
| 119 | 0x6c7c78 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xe0, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xe0, 4) | inferred |
| 120 | 0x6c7c78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | inferred |
| 121 | 0x6c7c7c | if ((unique, 0x100000a6, 1)) goto (ram, 0x6c7c90, 1) |  | (ram, 0x6c7c90, 1), (unique, 0x100000a6, 1) | inferred |
| 122 | 0x6c7c7c | (unique, 0x100000a6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a6, 1) | (register, 0x4000, 1) | inferred |
| 123 | 0x6c7c80 | (unique, 0x10000182, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000182, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 124 | 0x6c7c80 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6c7c80 | (unique, 0x10000273, 8) = ptradd((unique, 0x1000018a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000018a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8) | inferred |
| 126 | 0x6c7c80 | (unique, 0x24100, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x24100, 8) | (unique, 0x10000273, 8) | inferred |
| 127 | 0x6c7c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6c7c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 129 | 0x6c7c88 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 130 | 0x6c7c8c | if ((register, 0x108, 1)) goto (ram, 0x6c7ca8, 1) |  | (ram, 0x6c7ca8, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6c7c90 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 132 | 0x6c7c90 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 133 | 0x6c7c90 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 134 | 0x6c7c90 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 135 | 0x6c7c90 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 136 | 0x6c7c90 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 137 | 0x6c7c90 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 138 | 0x6c7c90 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 139 | 0x6c7c90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 140 | 0x6c7c90 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 141 | 0x6c7c90 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 142 | 0x6c7c90 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 143 | 0x6c7c98 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 144 | 0x6c7ca0 | if ((register, 0x108, 1)) goto (ram, 0x6c7c30, 1) |  | (ram, 0x6c7c30, 1), (register, 0x108, 1) | inferred |
| 145 | 0x6c7ca0 | (unique, 0x10000262, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000262, 8) | (register, 0x40b8, 8) | inferred |
| 146 | 0x6c7ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6c7ca8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6c7ca8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6c7ca8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6c7ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6c7cac | (unique, 0x1000011a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c7cac | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6c7cac | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6c7cac | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6c7cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 156 | 0x6c7cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x6c7cbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c7cc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6c7cc0 | (unique, 0x3b500, 8) = phi((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 160 | 0x6c7cc0 | (unique, 0x1000023a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023a, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6c7cc0 | (unique, 0x10000242, 8) = copy((unique, 0x1000027b, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000027b, 8) | inferred |
| 162 | 0x6c7cc0 | (unique, 0x1000027b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6c7cc4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6c7cc4 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6c7cc4 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6c7cc4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c7cc4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c7cc4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6c7cc4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 170 | 0x6c7cc4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 171 | 0x6c7cc4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 172 | 0x6c7cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 173 | 0x6c7ccc | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x6c7cd4 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x10000283, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 175 | 0x6c7cd4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x198, 4) | inferred |
| 176 | 0x6c7cd4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x198, 4) | inferred |
| 177 | 0x6c7cd4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x198, 4) | inferred |
| 178 | 0x6c7cd4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x198, 4) | inferred |
| 179 | 0x6c7cd4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x198, 4) | inferred |
| 180 | 0x6c7cd4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x198, 4) | inferred |
| 181 | 0x6c7cd4 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x198, 4) | inferred |
| 182 | 0x6c7cd4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x198, 4) | inferred |
| 183 | 0x6c7cd4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x198, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x198, 4) | inferred |
| 184 | 0x6c7cd4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x198, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x198, 4) | inferred |
| 185 | 0x6c7cd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x198, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x198, 4) | inferred |
| 186 | 0x6c7cd4 | (unique, 0x10000283, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6c7ce0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 188 | 0x6c7ce0 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 189 | 0x6c7ce0 | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 190 | 0x6c7ce0 | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 191 | 0x6c7ce4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x6c7ce4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 193 | 0x6c7ce8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 194 | 0x6c7cec | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x6c7cf4 | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x6c7cf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c7d00, 1) |  | (ram, 0x6c7d00, 1), (unique, 0x2b00, 1) | inferred |
| 197 | 0x6c7cf8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc1a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc1a00000, 4) | inferred |
| 198 | 0x6c7cfc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 199 | 0x6c7cfc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x6c7d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x6c7d00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x6c7d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 203 | 0x6c7d04 | (unique, 0x56900, 4) = int_2comp((register, 0x40e0, 4)) | (unique, 0x56900, 4) | (register, 0x40e0, 4) | inferred |
| 204 | 0x6c7d08 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 205 | 0x6c7d10 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 206 | 0x6c7d10 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c7d1c, 1) |  | (ram, 0x6c7d1c, 1), (unique, 0x1d00, 1) | inferred |
| 207 | 0x6c7d14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 208 | 0x6c7d14 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 209 | 0x6c7d18 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x6c7d18 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c7d1c, 1) |  | (ram, 0x6c7d1c, 1), (unique, 0x177b00, 1) | inferred |
| 211 | 0x6c7d18 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x6c7d1c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x6c7d1c | (register, 0x100, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x6c7d2c | (unique, 0x1000028b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x1000028b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 215 | 0x6c7d2c | (register, 0x51c0, 4) = cast((unique, 0x1000028b, 4)) | (register, 0x51c0, 4) | (unique, 0x1000028b, 4) | inferred |
| 216 | 0x6c7d30 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 217 | 0x6c7d30 | (unique, 0x3b500, 8) = phi((unique, 0x1000022a, 8), (unique, 0x10000232, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | inferred |
| 218 | 0x6c7d30 | (unique, 0x1000022a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000022a, 8) | (unique, 0x24100, 8) | inferred |
| 219 | 0x6c7d30 | (unique, 0x10000232, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000232, 8) | (register, 0x40a0, 8) | inferred |
| 220 | 0x6c7d34 | (unique, 0x31300, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 221 | 0x6c7d34 | if ((unique, 0x31300, 1)) goto (ram, 0x6c7c20, 1) |  | (ram, 0x6c7c20, 1), (unique, 0x31300, 1) | inferred |
| 222 | 0x6c7d34 | (unique, 0x10000252, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000252, 8) | (unique, 0x3b500, 8) | inferred |
| 223 | 0x6c7d38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x6c7d38 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 225 | 0x6c7d38 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 226 | 0x6c7d38 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 227 | 0x6c7d38 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 228 | 0x6c7d38 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 229 | 0x6c7d68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x6c7d68 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 231 | 0x6c7d68 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 232 | 0x6c7d68 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 233 | 0x6c7d68 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 234 | 0x6c7d68 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 235 | 0x6c7d68 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 236 | 0x6c7d68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x6c7d68 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 238 | 0x6c7d68 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 239 | 0x6c7d68 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 240 | 0x6c7d68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7b60\n0x6c7be0"]
    BB1["Block 1\n0x6c7d38\n0x6c7d68"]
    BB2["Block 2\n0x6c7be4\n0x6c7c1c"]
    BB3["Block 3\n0x6c7c20\n0x6c7c2c"]
    BB4["Block 4\n0x6c7c30\n0x6c7c38"]
    BB5["Block 5\n0x6c7c3c\n0x6c7c44"]
    BB6["Block 6\n0x6c7c48\n0x6c7c50"]
    BB7["Block 7\n0x6c7c54\n0x6c7c5c"]
    BB8["Block 8\n0x6c7c60\n0x6c7c7c"]
    BB9["Block 9\n0x6c7c80\n0x6c7c8c"]
    BB10["Block 10\n0x6c7ca8\n0x6c7cc0"]
    BB11["Block 11\n0x6c7cc0\n0x6c7cc0"]
    BB12["Block 12\n0x6c7cc0\n0x6c7cf4"]
    BB13["Block 13\n0x6c7cf8\n0x6c7cfc"]
    BB14["Block 14\n0x6c7d00\n0x6c7d10"]
    BB15["Block 15\n0x6c7d14\n0x6c7d18"]
    BB16["Block 16\n0x6c7d18\n0x6c7d18"]
    BB17["Block 17\n0x6c7d1c\n0x6c7d30"]
    BB18["Block 18\n0x6c7d30\n0x6c7d30"]
    BB19["Block 19\n0x6c7d30\n0x6c7d34"]
    BB20["Block 20\n0x6c7d38\n0x6c7d68"]
    BB21["Block 21\n0x6c7c90\n0x6c7ca0"]
    BB22["Block 22\n0x6c7d38\n0x6c7d68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB3
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB4
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7b60 | 0x6c7be0 | 0 | 2 |
| 1 | 0x6c7d38 | 0x6c7d68 | 1 | 0 |
| 2 | 0x6c7be4 | 0x6c7c1c | 1 | 1 |
| 3 | 0x6c7c20 | 0x6c7c2c | 2 | 1 |
| 4 | 0x6c7c30 | 0x6c7c38 | 2 | 2 |
| 5 | 0x6c7c3c | 0x6c7c44 | 1 | 2 |
| 6 | 0x6c7c48 | 0x6c7c50 | 1 | 2 |
| 7 | 0x6c7c54 | 0x6c7c5c | 1 | 2 |
| 8 | 0x6c7c60 | 0x6c7c7c | 1 | 2 |
| 9 | 0x6c7c80 | 0x6c7c8c | 1 | 2 |
| 10 | 0x6c7ca8 | 0x6c7cc0 | 1 | 2 |
| 11 | 0x6c7cc0 | 0x6c7cc0 | 1 | 1 |
| 12 | 0x6c7cc0 | 0x6c7cf4 | 2 | 2 |
| 13 | 0x6c7cf8 | 0x6c7cfc | 1 | 1 |
| 14 | 0x6c7d00 | 0x6c7d10 | 2 | 2 |
| 15 | 0x6c7d14 | 0x6c7d18 | 1 | 2 |
| 16 | 0x6c7d18 | 0x6c7d18 | 1 | 1 |
| 17 | 0x6c7d1c | 0x6c7d30 | 3 | 2 |
| 18 | 0x6c7d30 | 0x6c7d30 | 1 | 1 |
| 19 | 0x6c7d30 | 0x6c7d34 | 2 | 2 |
| 20 | 0x6c7d38 | 0x6c7d68 | 1 | 0 |
| 21 | 0x6c7c90 | 0x6c7ca0 | 6 | 2 |
| 22 | 0x6c7d38 | 0x6c7d68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7b60\n0x6c7be3"]
    BB1["Block 1\n0x6c7be4\n0x6c7c1f"]
    BB2["Block 2\n0x6c7c20\n0x6c7c2f"]
    BB3["Block 3\n0x6c7c30\n0x6c7c3b"]
    BB4["Block 4\n0x6c7c3c\n0x6c7c47"]
    BB5["Block 5\n0x6c7c48\n0x6c7c53"]
    BB6["Block 6\n0x6c7c54\n0x6c7c5f"]
    BB7["Block 7\n0x6c7c60\n0x6c7c7f"]
    BB8["Block 8\n0x6c7c80\n0x6c7c8f"]
    BB9["Block 9\n0x6c7c90\n0x6c7ca3"]
    BB10["Block 10\n0x6c7ca4\n0x6c7ca7"]
    BB11["Block 11\n0x6c7ca8\n0x6c7cf7"]
    BB12["Block 12\n0x6c7cf8\n0x6c7cff"]
    BB13["Block 13\n0x6c7d00\n0x6c7d13"]
    BB14["Block 14\n0x6c7d14\n0x6c7d1b"]
    BB15["Block 15\n0x6c7d1c\n0x6c7d37"]
    BB16["Block 16\n0x6c7d38\n0x6c7d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7b60 | 0x6c7be3 | 33 |
| 1 | 0x6c7be4 | 0x6c7c1f | 15 |
| 2 | 0x6c7c20 | 0x6c7c2f | 4 |
| 3 | 0x6c7c30 | 0x6c7c3b | 3 |
| 4 | 0x6c7c3c | 0x6c7c47 | 3 |
| 5 | 0x6c7c48 | 0x6c7c53 | 3 |
| 6 | 0x6c7c54 | 0x6c7c5f | 3 |
| 7 | 0x6c7c60 | 0x6c7c7f | 8 |
| 8 | 0x6c7c80 | 0x6c7c8f | 4 |
| 9 | 0x6c7c90 | 0x6c7ca3 | 5 |
| 10 | 0x6c7ca4 | 0x6c7ca7 | 1 |
| 11 | 0x6c7ca8 | 0x6c7cf7 | 20 |
| 12 | 0x6c7cf8 | 0x6c7cff | 2 |
| 13 | 0x6c7d00 | 0x6c7d13 | 5 |
| 14 | 0x6c7d14 | 0x6c7d1b | 2 |
| 15 | 0x6c7d1c | 0x6c7d37 | 7 |
| 16 | 0x6c7d38 | 0x6c7d6b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 4 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPedToAttack["FindPedToAttack"]
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> FindPedToAttack
    FindPlayerCoors_callee["FindPlayerCoors"]
    FindPedToAttack -->|"call"| FindPlayerCoors_callee
    IsPlayer_callee["IsPlayer"]
    FindPedToAttack -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    FindPedToAttack -->|"call"| IsAlive_callee
    IsMember_callee["IsMember"]
    FindPedToAttack -->|"call"| IsMember_callee
    DistToLine_callee["DistToLine"]
    FindPedToAttack -->|"call"| DistToLine_callee
    None_callee[""]
    FindPedToAttack -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6c7ba8` | No | Yes | FindPlayerCoors |
| `IsPlayer` | `CPed` | `0x328750` | `0x6c7c4c` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x6c7c58` | No | Yes | IsAlive |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x6c7c78` | No | Yes | IsMember |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x6c7cd4` | No | Yes | DistToLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c7d2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e1a0` | — | — | INDIRECTION | No | Yes |
| `0x8e7e38` | — | — | DATA | No | Yes |
| `0x6c8420` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
