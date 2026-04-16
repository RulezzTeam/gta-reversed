# Function: `IsApproachable`

> **Qualified Name:** `CPedAttractorManager::IsApproachable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4ac4` |
| **Signature** | `bool IsApproachable(C2dEffect * pEffect, CMatrix * mat, int iSlot, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x6a4ac4` .. `0x6a4c43` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1745
DWARF DIE: d72859
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4ac4
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool IsApproachable(C2dEffect * pEffect, CMatrix * mat, int iSlot, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsWanderPathClear @ 0x31f8a0 | CPedGeometryAnalyser
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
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
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1745
   DWARF DIE: d72859
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedAttractorManager::IsApproachable(C2dEffect *pEffect,CMatrix *mat,int iSlot,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CVector vv@[???]
                       Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector n@[???]
                       Unresolved local var: float d@[???] */
  if ((pEffect->attr).q.m_type == '\x04') {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vAttractorPos@[???]
                       Begin: inline void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vPos) */
    CVector::FromMultiply((CVector *)&local_50,mat,&pEffect->m_posn);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&pCVar1->m_translate,(CVector *)&local_50,true,false,false,false,false,false,
                       false);
  }
  else {
                    /* Begin: inline void ComputeEffectForwardDir(C2dEffect * pEffect, CMatrix *
                       mat, CVector * vForwardDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_50.z = (pEffect->attr).q.m_forwardDir.z;
    local_50._0_8_ = *(undefined8 *)((long)&pEffect->attr + 0x18);
    CVar8 = Multiply3x3(mat,(CVector *)&local_50);
    fVar7 = CVar8.super_RwV3d.z;
    fVar6 = CVar8.super_RwV3d.y;
    fVar5 = CVar8.super_RwV3d.x;
                    /* Begin: inline void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vPos) */
    CVector::FromMultiply((CVector *)&local_50,mat,&pEffect->m_posn);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_60.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    local_60.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
    if (0.0 < (fVar6 * local_60.super_RwV3d.y + local_60.super_RwV3d.x * fVar5 +
              (pCVar1->m_translate).super_RwV3d.z * fVar7) -
              (fVar6 * local_50.y + local_50.x * fVar5 + local_50.z * fVar7)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float fDot@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_60.super_RwV3d.x = local_60.super_RwV3d.x - local_50.x;
      local_60.super_RwV3d.y = local_60.super_RwV3d.y - local_50.y;
      local_60.super_RwV3d.z = 0.0;
      CVector::Normalise(&local_60);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((0.25 < fVar6 * local_60.super_RwV3d.y + local_60.super_RwV3d.x * fVar5 +
                  local_60.super_RwV3d.z * fVar7) &&
         (iVar3 = CPedGeometryAnalyser::IsWanderPathClear
                            (&pCVar1->m_translate,(CVector *)&local_50,2.0,0), iVar3 == 4)) {
        return true;
      }
    }
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6a4ae4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a4ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000259, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a4ae4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a4af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 5 | `0x6a4af4` | **CBRANCH** | `` | `(ram, 0x6a4b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a4af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a4b04` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x100002c1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 8 | `0x6a4b04` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x6a4b04` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a4b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6a4b08` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a4b08` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a4b08` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a4b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a4b0c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a4b0c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a4b0c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a4b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a4b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a4b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a4b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6a4b20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6a4b20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000249, 8), (unique, 0x10000251, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6a4b20` | **COPY** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x6a4b20` | **COPY** | `(unique, 0x10000251, 8)` | `(unique, 0x100002d1, 8)` | Direct copy/assignment of a value |
| 26 | `0x6a4b20` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6a4b3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x100002d9, 8), (unique, 0x100002e1, 8),...` | Direct function call |
| 28 | `0x6a4b3c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a4b3c` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x6a4b40` | **BRANCH** | `` | `(ram, 0x6a4c24, 1)` | Unconditional jump to target address |
| 31 | `0x6a4b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a4b44` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a4b44` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a4b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a4b44` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a4b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a4b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6a4b54` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a4b54` | **INT_ADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Integer addition |
| 40 | `0x6a4b54` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 41 | `0x6a4b54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 42 | `0x6a4b5c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x10000279, 8)` | Direct function call |
| 43 | `0x6a4b5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x6a4b5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x6a4b5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x6a4b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6a4b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6a4b5c` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6a4b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a4b78` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x10000281, 8), (register, 0x4008, 8), (...` | Direct function call |
| 51 | `0x6a4b78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a4b78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a4b78` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x6a4b78` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a4b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6a4b7c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a4b7c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a4b7c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a4b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a4b80` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x6a4b80` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6a4b84` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a4b84` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a4b84` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a4b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a4b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a4b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6a4b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a4b94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6a4b94` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x6a4b94` | **COPY** | `(unique, 0x10000241, 8)` | `(unique, 0x10000291, 8)` | Direct copy/assignment of a value |
| 72 | `0x6a4b94` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x6a4b98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 74 | `0x6a4b98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x6a4b98` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a4b98` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a4b98` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a4b98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a4b98` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a4b98` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a4b9c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 82 | `0x6a4ba0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x6a4ba0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a4ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a4ba0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a4ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x6a4ba4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x6a4ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 89 | `0x6a4ba8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x6a4bac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 91 | `0x6a4bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x6a4bb0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x6a4bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 94 | `0x6a4bb4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x6a4bb8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 96 | `0x6a4bc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 97 | `0x6a4bc0` | **CBRANCH** | `` | `(ram, 0x6a4c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6a4bc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point subtraction |
| 99 | `0x6a4bc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point subtraction |
| 100 | `0x6a4bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a4bd4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x6a4bd8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 103 | `0x6a4bd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6a4bd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6a4bd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6a4bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6a4bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6a4be4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 109 | `0x6a4be8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 110 | `0x6a4be8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x6a4bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 112 | `0x6a4bec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x6a4bf8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 114 | `0x6a4bf8` | **CBRANCH** | `` | `(ram, 0x6a4c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6a4c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a4c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8a0, 8), (unique, 0x100002b1, 8), (unique, 0x100002b9, 8),...` | Direct function call |
| 117 | `0x6a4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6a4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6a4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6a4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6a4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6a4c0c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a4c0c` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x6a4c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 125 | `0x6a4c14` | **CBRANCH** | `` | `(ram, 0x6a4c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6a4c20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x6a4c24` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6a4c40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x6a4c40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 130 | `0x6a4c40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x6a4c40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 553 | 1044 | 491 |
| bVar2 | (register, 0x4000, 1) | ? | — | 110 | 1044 | 934 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1044 | 1048 | 4 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 461 | 1277 | 816 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 463 | 1282 | 819 |
| pCVar1 | (unique, 0x10000239, 8) | ? | — | 461 | 1262 | 801 |
| pCVar1 | (unique, 0x10000241, 8) | ? | — | 461 | 1263 | 802 |
| pCVar1 | (unique, 0x10000249, 8) | ? | — | 463 | 1264 | 801 |
| pCVar1 | (unique, 0x10000251, 8) | ? | — | 463 | 1265 | 802 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 192 | 1224 | 1032 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 58 | 1213 | 1155 |
| iVar3 | (register, 0x4000, 4) | ? | — | 385 | 391 | 6 |
| pEffect | (register, 0x4000, 8) | ? | — | 1205 | 1280 | 75 |
| iSlot | (register, 0x4010, 4) | ? | — | — | — | — |
| mat | (register, 0x4008, 8) | ? | — | 56 | 190 | 134 |
| pPed | (register, 0x4018, 8) | ? | — | 1208 | 1222 | 14 |
| local_50 | (register, 0x4040, 8) | ? | — | 166 | 1118 | 952 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1118 | 1119 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1116 | 1120 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1120 | 1121 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1121 | 1121 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 296 | 1094 | 798 |
| local_60 | (register, 0x5040, 4) | ? | — | 240 | 296 | 56 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 345 | 1095 | 750 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1095 | 1095 | 0 |
| fVar6 | (register, 0x5020, 4) | ? | — | 251 | 419 | 168 |
| fVar5 | (register, 0x5000, 4) | ? | — | 262 | 420 | 158 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 170 | 420 | 250 |
| fVar7 | (register, 0x5040, 4) | ? | — | 264 | 417 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| iSlot | int | 1 |
| mat | CMatrix * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x6a4c24 | COPY@0x6a4c40 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a4b94 | PTRSUB@0x6a4b98, PTRSUB@0x6a4b98, PTRSUB@0x6a4ba0, PTRSUB@0x6a4c0c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a4b20 | PTRSUB@0x6a4b3c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 77

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4ac4 | — |
| block_1 | BlockNode | B1 | 0x6a4b44 | — |
| block_2 | BlockNode | B2 | 0x6a4b94 | — |
| block_3 | BlockNode | B3 | 0x6a4b94 | — |
| block_4 | BlockNode | B4 | 0x6a4bc4 | — |
| block_5 | BlockNode | B5 | 0x6a4bfc | — |
| block_6 | BlockNode | B6 | 0x6a4c18 | — |
| block_7 | BlockNode | B7 | 0x6a4c20 | — |
| block_8 | BlockNode | B8 | 0x6a4af8 | — |
| block_9 | BlockNode | B9 | 0x6a4b20 | — |
| block_10 | BlockNode | B10 | 0x6a4b20 | — |
| block_11 | BlockNode | B11 | 0x6a4c24 | — |
| stmt_0 | StmtNode | load | 0x6a4ae4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4ae4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4ae4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000259, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4ae4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a4af0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6a4af4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6a4b44, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4af8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6a4b04 | 7 |
| expr_15 | ExprNode | None (ram, 0x328290, 8), (unique, 0x100002c1, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4b04 | 8 |
| expr_17 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4b04 | 9 |
| expr_19 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6a4b08 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a4b08 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4b08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a4b08 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4b08 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4b0c | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4b0c | 16 |
| expr_33 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a4b0c | 17 |
| expr_35 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4b0c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a4b10 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a4b18 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4b1c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a4b20 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4b20 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000249, 8), (unique, 0x10000251, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4b20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a4b20 | 25 |
| expr_51 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a4b20 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6a4b3c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x100002d9, 8), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x6a4b3c | 28 |
| expr_57 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a4b3c | 29 |
| expr_59 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a4b40 | 30 |
| expr_61 | ExprNode | None (ram, 0x6a4c24, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a4b44 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a4b44 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a4b44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4b44 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a4b44 | 35 |
| expr_71 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100000d1, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a4b48 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6a4b54 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a4b54 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a4b54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a4b54 | 40 |
| expr_81 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a4b54 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6a4b5c | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x100... | — | — |
| stmt_86 | StmtNode | assignment | 0x6a4b5c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a4b5c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a4b5c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a4b5c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0xaa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a4b5c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xaa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a4b5c | 48 |
| expr_97 | ExprNode | (unique, 0x10000279, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a4b60 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6a4b78 | 50 |
| expr_101 | ExprNode | None (ram, 0x328290, 8), (unique, 0x10000281, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_102 | StmtNode | assignment | 0x6a4b78 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a4b78 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4b78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a4b78 | 54 |
| expr_109 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6a4b7c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a4b7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a4b7c | 57 |
| expr_115 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a4b7c | 58 |
| expr_117 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a4b7c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a4b80 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a4b80 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a4b84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000111, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a4b84 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a4b84 | 64 |
| expr_129 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a4b84 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a4b8c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a4b90 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6a4b94 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a4b94 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a4b94 | 70 |
| expr_141 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a4b94 | 71 |
| expr_143 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000291, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a4b94 | 72 |
| expr_145 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6a4b98 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6a4b98 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a4b98 | 75 |
| expr_151 | ExprNode | (unique, 0x10000299, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a4b98 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a4b98 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a4b98 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a4b98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a4b98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100002a1, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a4b9c | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_164 | StmtNode | load | 0x6a4ba0 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a4ba0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a4ba0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a4ba0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a4ba4 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a4ba4 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a4ba8 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a4ba8 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a4bac | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a4bb0 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a4bb0 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a4bb4 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a4bb4 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a4bb8 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a4bc0 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6a4bc0 | 97 |
| expr_195 | ExprNode | None (ram, 0x6a4c20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a4bc4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a4bc8 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a4bcc | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a4bd4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6a4bd8 | 102 |
| expr_205 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a4bd8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x141, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a4bd8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x141, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a4bd8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x141, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a4bd8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x141, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a4bd8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x141, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a4be4 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a4be8 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a4be8 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a4bec | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a4bec | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a4bf8 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e800000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6a4bf8 | 114 |
| expr_229 | ExprNode | None (ram, 0x6a4c20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a4c00 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6a4c0c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31f8a0, 8), (unique, 0x100002b1, 8), (unique, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x6a4c0c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x181, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a4c0c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x181, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a4c0c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x181, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a4c0c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x181, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a4c0c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x181, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a4c0c | 122 |
| expr_245 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a4c0c | 123 |
| expr_247 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a4c10 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6a4c14 | 125 |
| expr_251 | ExprNode | None (ram, 0x6a4c20, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a4c20 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a4c24 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | return | 0x6a4c40 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a4c40 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a4c40 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | return | 0x6a4c40 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6a4ae4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6a4ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000259, 8), (const, 0x24, 8) | inferred |
| 3 | 0x6a4ae4 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (unique, 0x10000089, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6a4af0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 5 | 0x6a4af4 | if ((register, 0x108, 1)) goto (ram, 0x6a4b44, 1) |  | (ram, 0x6a4b44, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6a4af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x6a4b04 | (ram, 0x328290, 8)((unique, 0x100002c1, 8), (register, 0x4008, 8), (unique, 0x100002c9, 8)) |  | (ram, 0x328290, 8), (unique, 0x100002c1, 8), (register, 0x4008, 8),... | inferred |
| 8 | 0x6a4b04 | (unique, 0x100002c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c1, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x6a4b04 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6a4b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6a4b08 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a4b08 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a4b08 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a4b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6a4b0c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a4b0c | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6a4b0c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6a4b0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6a4b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 20 | 0x6a4b18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6a4b1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a4b20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6a4b20 | (unique, 0x3b500, 8) = phi((unique, 0x10000249, 8), (unique, 0x10000251, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000249, 8), (unique, 0x10000251, 8) | inferred |
| 24 | 0x6a4b20 | (unique, 0x10000249, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6a4b20 | (unique, 0x10000251, 8) = copy((unique, 0x100002d1, 8)) | (unique, 0x10000251, 8) | (unique, 0x100002d1, 8) | inferred |
| 26 | 0x6a4b20 | (unique, 0x100002d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d1, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6a4b3c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x100002d9, 8), (unique, 0x100002e1, 8... | inferred |
| 28 | 0x6a4b3c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6a4b3c | (unique, 0x100002e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6a4b40 | branch((ram, 0x6a4c24, 1)) |  | (ram, 0x6a4c24, 1) | inferred |
| 31 | 0x6a4b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a4b44 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6a4b44 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6a4b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6a4b44 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 4)) | (unique, 0x10000261, 8) | (unique, 0x100000d1, 8), (const, 0x0, 4) | inferred |
| 36 | 0x6a4b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 37 | 0x6a4b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6a4b54 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6a4b54 | (unique, 0x10000271, 8) = (unique, 0x10000269, 8) + (const, 0x18, 8) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | exact |
| 40 | 0x6a4b54 | (unique, 0x10000269, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000269, 8) | (unique, 0x100000e9, 8) | inferred |
| 41 | 0x6a4b54 | (unique, 0xc200, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8) | inferred |
| 42 | 0x6a4b5c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4008, 8), (unique, 0x10000279, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x10000279, 8) | inferred |
| 43 | 0x6a4b5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 44 | 0x6a4b5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 45 | 0x6a4b5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 46 | 0x6a4b5c | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0xaa, 4) | inferred |
| 47 | 0x6a4b5c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xaa, 4) | inferred |
| 48 | 0x6a4b5c | (unique, 0x10000279, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000279, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6a4b60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 50 | 0x6a4b78 | (ram, 0x328290, 8)((unique, 0x10000281, 8), (register, 0x4008, 8), (unique, 0x10000289, 8)) |  | (ram, 0x328290, 8), (unique, 0x10000281, 8), (register, 0x4008, 8),... | inferred |
| 51 | 0x6a4b78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 52 | 0x6a4b78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | inferred |
| 53 | 0x6a4b78 | (unique, 0x10000281, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6a4b78 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6a4b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6a4b7c | (unique, 0x10000101, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a4b7c | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a4b7c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a4b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6a4b80 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6a4b80 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6a4b84 | (unique, 0x10000111, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a4b84 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6a4b84 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a4b84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6a4b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x6a4b90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a4b94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6a4b94 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 70 | 0x6a4b94 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x6a4b94 | (unique, 0x10000241, 8) = copy((unique, 0x10000291, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000291, 8) | inferred |
| 72 | 0x6a4b94 | (unique, 0x10000291, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6a4b98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 74 | 0x6a4b98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x6a4b98 | (unique, 0x10000299, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a4b98 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6a4b98 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6a4b98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6a4b98 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 4)) | (unique, 0x10000129, 8) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6a4b98 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 4)) | (unique, 0x10000131, 8) | (unique, 0x100002a1, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6a4b9c | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 82 | 0x6a4ba0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x6a4ba0 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6a4ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6a4ba0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 4)) | (unique, 0x10000141, 8) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 86 | 0x6a4ba4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6a4ba4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x6a4ba8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x6a4ba8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x6a4bac | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x6a4bb0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x6a4bb0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x6a4bb4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x6a4bb4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x6a4bb8 | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x6a4bc0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x6a4bc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a4c20, 1) |  | (ram, 0x6a4c20, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x6a4bc4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 99 | 0x6a4bc8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 100 | 0x6a4bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 101 | 0x6a4bd4 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x6a4bd8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x6a4bd8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x141, 4) | inferred |
| 104 | 0x6a4bd8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x141, 4) | inferred |
| 105 | 0x6a4bd8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x141, 4) | inferred |
| 106 | 0x6a4bd8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x141, 4) | inferred |
| 107 | 0x6a4bd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x141, 4) | inferred |
| 108 | 0x6a4be4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 109 | 0x6a4be8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x6a4be8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x6a4bec | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x6a4bec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x6a4bf8 | (unique, 0x2b00, 1) = float_less((const, 0x3e800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e800000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6a4bf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a4c20, 1) |  | (ram, 0x6a4c20, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x6a4c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 116 | 0x6a4c0c | (register, 0x4000, 4) = (ram, 0x31f8a0, 8)((unique, 0x100002b1, 8), (unique, 0x100002b9, 8), (const, 0x40000000, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31f8a0, 8), (unique, 0x100002b1, 8), (unique, 0x100002b9, 8... | inferred |
| 117 | 0x6a4c0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x181, 4) | inferred |
| 118 | 0x6a4c0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x181, 4) | inferred |
| 119 | 0x6a4c0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x181, 4) | inferred |
| 120 | 0x6a4c0c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x181, 4) | inferred |
| 121 | 0x6a4c0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x181, 4) | inferred |
| 122 | 0x6a4c0c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6a4c0c | (unique, 0x100002b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b9, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x6a4c10 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 125 | 0x6a4c14 | if ((register, 0x108, 1)) goto (ram, 0x6a4c20, 1) |  | (ram, 0x6a4c20, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6a4c20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x6a4c24 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 128 | 0x6a4c40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x6a4c40 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 130 | 0x6a4c40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x6a4c40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4ac4\n0x6a4af4"]
    BB1["Block 1\n0x6a4b44\n0x6a4b94"]
    BB2["Block 2\n0x6a4b94\n0x6a4b94"]
    BB3["Block 3\n0x6a4b94\n0x6a4bc0"]
    BB4["Block 4\n0x6a4bc4\n0x6a4bf8"]
    BB5["Block 5\n0x6a4bfc\n0x6a4c14"]
    BB6["Block 6\n0x6a4c18\n0x6a4c40"]
    BB7["Block 7\n0x6a4c20\n0x6a4c20"]
    BB8["Block 8\n0x6a4af8\n0x6a4b20"]
    BB9["Block 9\n0x6a4b20\n0x6a4b20"]
    BB10["Block 10\n0x6a4b20\n0x6a4b40"]
    BB11["Block 11\n0x6a4c24\n0x6a4c40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4ac4 | 0x6a4af4 | 0 | 2 |
| 1 | 0x6a4b44 | 0x6a4b94 | 1 | 2 |
| 2 | 0x6a4b94 | 0x6a4b94 | 1 | 1 |
| 3 | 0x6a4b94 | 0x6a4bc0 | 2 | 2 |
| 4 | 0x6a4bc4 | 0x6a4bf8 | 1 | 2 |
| 5 | 0x6a4bfc | 0x6a4c14 | 1 | 2 |
| 6 | 0x6a4c18 | 0x6a4c40 | 1 | 0 |
| 7 | 0x6a4c20 | 0x6a4c20 | 3 | 1 |
| 8 | 0x6a4af8 | 0x6a4b20 | 1 | 2 |
| 9 | 0x6a4b20 | 0x6a4b20 | 1 | 1 |
| 10 | 0x6a4b20 | 0x6a4b40 | 2 | 1 |
| 11 | 0x6a4c24 | 0x6a4c40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4ac4\n0x6a4af7"]
    BB1["Block 1\n0x6a4af8\n0x6a4b43"]
    BB2["Block 2\n0x6a4b44\n0x6a4bc3"]
    BB3["Block 3\n0x6a4bc4\n0x6a4bfb"]
    BB4["Block 4\n0x6a4bfc\n0x6a4c17"]
    BB5["Block 5\n0x6a4c18\n0x6a4c1f"]
    BB6["Block 6\n0x6a4c20\n0x6a4c23"]
    BB7["Block 7\n0x6a4c24\n0x6a4c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4ac4 | 0x6a4af7 | 13 |
| 1 | 0x6a4af8 | 0x6a4b43 | 19 |
| 2 | 0x6a4b44 | 0x6a4bc3 | 32 |
| 3 | 0x6a4bc4 | 0x6a4bfb | 14 |
| 4 | 0x6a4bfc | 0x6a4c17 | 7 |
| 5 | 0x6a4c18 | 0x6a4c1f | 2 |
| 6 | 0x6a4c20 | 0x6a4c23 | 1 |
| 7 | 0x6a4c24 | 0x6a4c43 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | iSlot | int |
| parameter | mat | CMatrix * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsApproachable["IsApproachable"]
    IsApproachable_caller["IsApproachable"]
    IsApproachable_caller --> IsApproachable
    FromMultiply_callee["FromMultiply"]
    IsApproachable -->|"call"| FromMultiply_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsApproachable -->|"call"| GetIsLineOfSightClear_callee
    Multiply3x3_callee["Multiply3x3"]
    IsApproachable -->|"call"| Multiply3x3_callee
    FromMultiply_callee["FromMultiply"]
    IsApproachable -->|"call"| FromMultiply_callee
    Normalise_callee["Normalise"]
    IsApproachable -->|"call"| Normalise_callee
    IsWanderPathClear_callee["IsWanderPathClear"]
    IsApproachable -->|"call"| IsWanderPathClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsApproachable` | `CPedAttractorManager` | `0x31b240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a4b04` | No | Yes | FromMultiply |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6a4b3c` | No | Yes | GetIsLineOfSightClear |
| `Multiply3x3` | `—` | `0x31b400` | `0x6a4b5c` | No | Yes | Multiply3x3 |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a4b78` | No | Yes | FromMultiply |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a4bd8` | No | Yes | Normalise |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x31f8a0` | `0x6a4c0c` | No | Yes | IsWanderPathClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9d0` | — | — | DATA | No | Yes |
| `0x31b24c` | CPedAttractorManager::IsApproachable | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d0a0` | — | — | INDIRECTION | No | Yes |
| `0x8e3808` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

