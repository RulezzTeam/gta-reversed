# Function: `IsPlayerAllowedToGoInThisDirection`

> **Qualified Name:** `CGameLogic::IsPlayerAllowedToGoInThisDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cef9c` |
| **Signature** | `bool IsPlayerAllowedToGoInThisDirection(CPlayerPed * pPlayerPed, CVector Dir, float fExtraDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4cef9c` .. `0x4cf137` |

## Function Metadata

**Comment:**

gamelogic.cpp:901
DWARF DIE: 55f4a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cef9c
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsPlayerAllowedToGoInThisDirection(CPlayerPed * pPlayerPed, CVector Dir, float fExtraDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetGameCamPosition @ 0x31c270 | CCamera
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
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
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:901
   DWARF DIE: 55f4a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGameLogic::IsPlayerAllowedToGoInThisDirection
               (CPlayerPed *pPlayerPed,CVector Dir,float fExtraDist)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CVector *vecStart;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  RwV3d local_50;
  
                    /* Unresolved local var: float PlayerDist@[???]
                       Unresolved local var: float DotPr@[???] */
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
  if (CWorld::Players[0].pPed == (CPlayerPed *)0x0) {
    return true;
  }
  if (CWorld::Players[1].pPed == (CPlayerPed *)0x0) {
    return true;
  }
  if (!bLimitPlayerDistance) {
    return true;
  }
  if (n2PlayerPedInFocus < 2) {
    if (CWorld::Players[n2PlayerPedInFocus].pPed == pPlayerPed) {
      return true;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecThisPedsHead@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50.x = 0.0;
    local_50.y = 0.0;
    local_50.z = 0.2;
    CPed::GetTransformedBonePosition(&pPlayerPed->super_CPed,&local_50,5,false);
    bVar3 = CEntity::GetIsOnScreen((CEntity *)pPlayerPed);
    if (!bVar3) {
      return false;
    }
    vecStart = CCamera::GetGameCamPosition(&TheCamera);
    bVar3 = CWorld::GetIsLineOfSightClear
                      (vecStart,(CVector *)&local_50,true,false,false,false,false,true,false);
    if (!bVar3) {
      return false;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar7 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  if (SQRT(fVar7 * fVar7 + fVar6 * fVar6) < MaxPlayerDistance + fExtraDist) {
    return true;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = Dir.super_RwV3d.y * fVar7 + fVar6 * Dir.super_RwV3d.x +
          ((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z) *
          Dir.super_RwV3d.z;
  if (CWorld::Players[0].pPed != pPlayerPed) {
    return fVar6 != 0.0 && fVar6 >= 0.0;
  }
  return fVar6 < 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cef9c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cef9c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cef9c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cefd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x4cefd8` | **CBRANCH** | `` | `(ram, 0x4cf120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cefe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4cefe0` | **CBRANCH** | `` | `(ram, 0x4cf120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4ceff0` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x95f82e, 1)` | Boolean NOT (logical negation) |
| 8 | `0x4ceff0` | **CBRANCH** | `` | `(ram, 0x4cf120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ceffc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0x95f834, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4cf004` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0x95f834, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 11 | `0x4cf004` | **CBRANCH** | `` | `(ram, 0x4cf088, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4cf010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 13 | `0x4cf010` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cf010` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4cf010` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cf014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4cf018` | **CBRANCH** | `` | `(ram, 0x4cf0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4cf024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4cf034` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 20 | `0x4cf034` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x4cf034` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x4cf038` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 23 | `0x4cf03c` | **CALL** | `` | `(ram, 0x328ad0, 8), (unique, 0x100002e6, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 24 | `0x4cf03c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cf03c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cf03c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cf03c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cf03c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cf03c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cf03c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cf03c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cf044` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100002ee, 8)` | Direct function call |
| 33 | `0x4cf044` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cf044` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cf044` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cf044` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cf044` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cf044` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cf044` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cf044` | **CAST** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x4cf048` | **CBRANCH** | `` | `(ram, 0x4cf11c, 1), (unique, 0x100002c1, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4cf048` | **BOOL_NEGATE** | `(unique, 0x100002c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 43 | `0x4cf054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c270, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 44 | `0x4cf054` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cf054` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cf054` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4cf054` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cf054` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cf054` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cf054` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cf054` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cf058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cf078` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x100002f6, 8), (...` | Direct function call |
| 54 | `0x4cf078` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4cf078` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4cf078` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4cf078` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4cf078` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cf078` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4cf078` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4cf078` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x4cf07c` | **CBRANCH** | `` | `(ram, 0x4cf11c, 1), (unique, 0x100002c2, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4cf07c` | **BOOL_NEGATE** | `(unique, 0x100002c2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 64 | `0x4cf088` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4cf088` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4cf088` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4cf088` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4cf088` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4cf088` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4cf088` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cf088` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cf088` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cf088` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4cf088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4cf08c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4cf08c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4cf08c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4cf08c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cf08c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4cf08c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cf090` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4cf090` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4cf090` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4cf090` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4cf090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4cf094` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4cf094` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4cf094` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cf094` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4cf094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4cf098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x4cf09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cf0a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4cf0a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d6, 8), (unique, 0x100002de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4cf0a0` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4cf0a0` | **COPY** | `(unique, 0x100002de, 8)` | `(unique, 0x100002fe, 8)` | Direct copy/assignment of a value |
| 97 | `0x4cf0a0` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x4cf0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4cf0a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x4cf0ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4cf0ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c6, 8), (unique, 0x100002ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4cf0ac` | **COPY** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x4cf0ac` | **COPY** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000306, 8)` | Direct copy/assignment of a value |
| 104 | `0x4cf0ac` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x4cf0b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 106 | `0x4cf0b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4cf0b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4cf0b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 114 | `0x4cf0b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4cf0b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4cf0c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 122 | `0x4cf0c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x4cf0cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 124 | `0x4cf0d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x4cf0d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x4cf0d4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 127 | `0x4cf0d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x95f830, 4), (register, 0x5060, 4)` | Floating-point addition |
| 128 | `0x4cf0dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 129 | `0x4cf0e0` | **CBRANCH** | `` | `(ram, 0x4cf0ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4cf0ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4cf0ec` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4cf0ec` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4cf0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4cf0f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x4cf0f0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4cf0f0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4cf0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4cf0f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x4cf0f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x4cf0f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x4cf0fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 142 | `0x4cf100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x4cf100` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x4cf104` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 145 | `0x4cf104` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 146 | `0x4cf10c` | **BOOL_NEGATE** | `(unique, 0x5800, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 147 | `0x4cf10c` | **BOOL_AND** | `(unique, 0x5a00, 1)` | `(register, 0x101, 1), (unique, 0x5800, 1)` | Boolean AND |
| 148 | `0x4cf110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc738, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 149 | `0x4cf114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4cf120` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 151 | `0x4cf120` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 152 | `0x4cf120` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 153 | `0x4cf120` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 154 | `0x4cf120` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 155 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 156 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 158 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 159 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 160 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 161 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 162 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 163 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 164 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 165 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 166 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 167 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 168 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 169 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 170 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 171 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 172 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 173 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 174 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 175 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 178 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 179 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 180 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 181 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 182 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 183 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 184 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 185 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 186 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 187 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 188 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 189 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 190 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 192 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 193 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 194 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 195 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 196 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 197 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 198 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 199 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 200 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 201 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 202 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 203 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 204 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 205 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 206 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 207 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 208 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 209 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 210 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 211 | `0x4cf134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x4cf134` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 213 | `0x4cf134` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 214 | `0x4cf134` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 215 | `0x4cf134` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 216 | `0x4cf134` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 217 | `0x4cf134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1105 | 1424 | 319 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1105 | 1106 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1106 | 1107 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1107 | 1108 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1108 | 1108 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 513 | 1261 | 748 |
| pCVar1 | (unique, 0x100002d6, 8) | ? | — | 513 | 1429 | 916 |
| pCVar1 | (unique, 0x100002de, 8) | ? | — | 513 | 1430 | 917 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 91 | 1432 | 1341 |
| fExtraDist | (register, 0x5060, 4) | ? | — | 279 | 279 | 0 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 412 | 415 | 3 |
| fVar6 | (register, 0x5000, 4) | ? | — | 251 | 358 | 107 |
| fVar6 | (register, 0x5000, 4) | ? | — | 366 | 1087 | 721 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 167 | 1254 | 1087 |
| fVar7 | (register, 0x5020, 4) | ? | — | 262 | 353 | 91 |
| bVar3 | (register, 0x4000, 1) | ? | — | 121 | 1390 | 1269 |
| bVar3 | (register, 0x4000, 1) | ? | — | 154 | 1391 | 1237 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 510 | 1263 | 753 |
| pCVar2 | (unique, 0x100002c6, 8) | ? | — | 510 | 1427 | 917 |
| pCVar2 | (unique, 0x100002ce, 8) | ? | — | 510 | 1428 | 918 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 165 | 1253 | 1088 |
| vecStart | (register, 0x4000, 8) | ? | — | 131 | 154 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| fExtraDist | float | 1 |
| Dir | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cf0a0 | PTRSUB@0x4cf0b8, PTRSUB@0x4cf0b8, PTRSUB@0x4cf0ec |
| pCVar2 | (unique, 0x3b500, 8) | 0x4cf0ac | PTRSUB@0x4cf0b4, PTRSUB@0x4cf0b4, PTRSUB@0x4cf0f0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 459 | Edges: 458

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cef9c | — |
| block_1 | BlockNode | B1 | 0x4cf120 | — |
| block_2 | BlockNode | B2 | 0x4cefdc | — |
| block_3 | BlockNode | B3 | 0x4cf120 | — |
| block_4 | BlockNode | B4 | 0x4cefe4 | — |
| block_5 | BlockNode | B5 | 0x4cf120 | — |
| block_6 | BlockNode | B6 | 0x4ceff4 | — |
| block_7 | BlockNode | B7 | 0x4cf008 | — |
| block_8 | BlockNode | B8 | 0x4cf0e4 | — |
| block_9 | BlockNode | B9 | 0x4cf01c | — |
| block_10 | BlockNode | B10 | 0x4cf11c | — |
| block_11 | BlockNode | B11 | 0x4cf04c | — |
| block_12 | BlockNode | B12 | 0x4cf11c | — |
| block_13 | BlockNode | B13 | 0x4cf088 | — |
| block_14 | BlockNode | B14 | 0x4cf0a0 | — |
| block_15 | BlockNode | B15 | 0x4cf0a0 | — |
| block_16 | BlockNode | B16 | 0x4cf0ac | — |
| block_17 | BlockNode | B17 | 0x4cf0ac | — |
| block_18 | BlockNode | B18 | 0x4cf0ec | — |
| block_19 | BlockNode | B19 | 0x4cf120 | — |
| block_20 | BlockNode | B20 | 0x4cf114 | — |
| block_21 | BlockNode | B21 | 0x4cf0e4 | — |
| stmt_0 | StmtNode | assignment | 0x4cef9c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cef9c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cef9c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cefd8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4cefd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cf120, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cefe0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4cefe0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4cf120, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ceff0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4ceff0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4cf120, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ceffc | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x95f834, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf004 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (ram, 0x95f834, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4cf004 | 11 |
| expr_23 | ExprNode | None (ram, 0x4cf088, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4cf010 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf010 | 13 |
| expr_27 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf010 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf010 | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf014 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4cf018 | 17 |
| expr_35 | ExprNode | None (ram, 0x4cf0e4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf024 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf034 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf034 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf034 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf038 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4cf03c | 23 |
| expr_47 | ExprNode | None (ram, 0x328ad0, 8), (unique, 0x100002e6, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf03c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x76, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf03c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf03c | 26 |
| expr_53 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1), (const, 0x76, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf03c | 27 |
| expr_55 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf03c | 28 |
| expr_57 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x76, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf03c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x76, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cf03c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x76, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf03c | 31 |
| expr_63 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4cf044 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf044 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf044 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cf044 | 35 |
| expr_71 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cf044 | 36 |
| expr_73 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf044 | 37 |
| expr_75 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cf044 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf044 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf044 | 40 |
| expr_81 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4cf048 | 41 |
| expr_83 | ExprNode | None (ram, 0x4cf11c, 1), (unique, 0x100002c1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf048 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c1, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | call | 0x4cf054 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31c270, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cf054 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf054 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cf054 | 46 |
| expr_93 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf054 | 47 |
| expr_95 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf054 | 48 |
| expr_97 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cf054 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cf054 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cf054 | 51 |
| expr_103 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cf058 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x4cf078 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x4cf078 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cf078 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cf078 | 56 |
| expr_113 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1), (const, 0x9a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cf078 | 57 |
| expr_115 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4), (const, 0x9a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cf078 | 58 |
| expr_117 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cf078 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cf078 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cf078 | 61 |
| expr_123 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4cf07c | 62 |
| expr_125 | ExprNode | None (ram, 0x4cf11c, 1), (unique, 0x100002c2, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cf07c | 63 |
| expr_127 | ExprNode | (unique, 0x100002c2, 1) (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4cf088 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cf088 | 65 |
| expr_131 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1), (ram, 0x95f82e, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cf088 | 66 |
| expr_133 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4), (ram, 0x95f830, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cf088 | 67 |
| expr_135 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cf088 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cf088 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cf088 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b7, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cf088 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cf088 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cf088 | 73 |
| expr_147 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cf088 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4cf08c | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cf08c | 76 |
| expr_153 | ExprNode | (unique, 0x100000c7, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cf08c | 77 |
| expr_155 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cf08c | 78 |
| expr_157 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cf08c | 79 |
| expr_159 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cf08c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cf090 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d7, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cf090 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cf090 | 83 |
| expr_167 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cf090 | 84 |
| expr_169 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cf090 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cf094 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e7, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cf094 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cf094 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cf094 | 89 |
| expr_179 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cf094 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cf098 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cf09c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4cf0a0 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cf0a0 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cf0a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cf0a0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cf0a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cf0a4 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cf0a8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4cf0ac | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cf0ac | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cf0ac | 102 |
| expr_205 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cf0ac | 103 |
| expr_207 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000306, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cf0ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000306, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4cf0b4 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4cf0b4 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cf0b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cf0b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cf0b4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cf0b4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cf0b4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cf0b4 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4cf0b8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4cf0b8 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cf0b8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cf0b8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000127, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cf0b8 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cf0b8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cf0b8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cf0b8 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bf, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cf0c0 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cf0c8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cf0cc | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cf0d0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cf0d0 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cf0d4 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cf0d8 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (ram, 0x95f830, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cf0dc | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4cf0e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x4cf0ec, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | load | 0x4cf0ec | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cf0ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000137, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cf0ec | 132 |
| expr_265 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cf0ec | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4cf0f0 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cf0f0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000147, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cf0f0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cf0f0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cf0f4 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cf0f8 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cf0f8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cf0fc | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cf100 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cf100 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cf104 | 144 |
| expr_289 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cf104 | 145 |
| expr_291 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cf10c | 146 |
| expr_293 | ExprNode | (unique, 0x5800, 1) (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cf10c | 147 |
| expr_295 | ExprNode | (unique, 0x5a00, 1) (register, 0x101, 1), (unique, 0x5800, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cf110 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (ram, 0xcdc738, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x4cf114 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4cf120 | 150 |
| expr_301 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cf120 | 151 |
| expr_303 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cf120 | 152 |
| expr_305 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cf120 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cf120 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_310 | StmtNode | return | 0x4cf134 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cf134 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cf134 | 157 |
| expr_315 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cf134 | 158 |
| expr_317 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cf134 | 159 |
| expr_319 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cf134 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cf134 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cf134 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cf134 | 163 |
| expr_327 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cf134 | 164 |
| expr_329 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cf134 | 165 |
| expr_331 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cf134 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cf134 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_336 | StmtNode | return | 0x4cf134 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cf134 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4cf134 | 170 |
| expr_341 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4cf134 | 171 |
| expr_343 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cf134 | 172 |
| expr_345 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cf134 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cf134 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_350 | StmtNode | return | 0x4cf134 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cf134 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cf134 | 177 |
| expr_355 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cf134 | 178 |
| expr_357 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cf134 | 179 |
| expr_359 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cf134 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cf134 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_364 | StmtNode | return | 0x4cf134 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cf134 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cf134 | 184 |
| expr_369 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cf134 | 185 |
| expr_371 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4cf134 | 186 |
| expr_373 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cf134 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cf134 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_378 | StmtNode | return | 0x4cf134 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cf134 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cf134 | 191 |
| expr_383 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4cf134 | 192 |
| expr_385 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4cf134 | 193 |
| expr_387 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cf134 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cf134 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_392 | StmtNode | return | 0x4cf134 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cf134 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cf134 | 198 |
| expr_397 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cf134 | 199 |
| expr_399 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cf134 | 200 |
| expr_401 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4cf134 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cf134 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_406 | StmtNode | return | 0x4cf134 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4cf134 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cf134 | 205 |
| expr_411 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cf134 | 206 |
| expr_413 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cf134 | 207 |
| expr_415 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cf134 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4cf134 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_420 | StmtNode | return | 0x4cf134 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cf134 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4cf134 | 212 |
| expr_425 | ExprNode | (ram, 0x95f82e, 1) (ram, 0x95f82e, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4cf134 | 213 |
| expr_427 | ExprNode | (ram, 0x95f830, 4) (ram, 0x95f830, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cf134 | 214 |
| expr_429 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cf134 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cf134 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_434 | StmtNode | return | 0x4cf134 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cef9c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4cef9c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4cef9c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4cefd8 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cefd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf120, 1) |  | (ram, 0x4cf120, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4cefe0 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4cefe0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cf120, 1) |  | (ram, 0x4cf120, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4ceff0 | (unique, 0x31500, 1) = bool_negate((ram, 0x95f82e, 1)) | (unique, 0x31500, 1) | (ram, 0x95f82e, 1) | inferred |
| 8 | 0x4ceff0 | if ((unique, 0x31500, 1)) goto (ram, 0x4cf120, 1) |  | (ram, 0x4cf120, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4ceffc | (register, 0x4050, 8) = int_zext((ram, 0x95f834, 4)) | (register, 0x4050, 8) | (ram, 0x95f834, 4) | inferred |
| 10 | 0x4cf004 | (unique, 0x1d00, 1) = int_less((ram, 0x95f834, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (ram, 0x95f834, 4), (const, 0x2, 4) | inferred |
| 11 | 0x4cf004 | if ((unique, 0x1d00, 1)) goto (ram, 0x4cf088, 1) |  | (ram, 0x4cf088, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x4cf010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 13 | 0x4cf010 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 14 | 0x4cf010 | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 15 | 0x4cf010 | (unique, 0x10000157, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4cf014 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4cf018 | if ((register, 0x108, 1)) goto (ram, 0x4cf0e4, 1) |  | (ram, 0x4cf0e4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4cf024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 19 | 0x4cf034 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 20 | 0x4cf034 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x4cf034 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x4cf038 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 23 | 0x4cf03c | (ram, 0x328ad0, 8)((unique, 0x100002e6, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (unique, 0x100002e6, 8), (unique, 0x23700, 8), ... | inferred |
| 24 | 0x4cf03c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x76, 4) | inferred |
| 25 | 0x4cf03c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | inferred |
| 26 | 0x4cf03c | (ram, 0x95f82e, 1) = indirect((ram, 0x95f82e, 1), (const, 0x76, 4)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1), (const, 0x76, 4) | inferred |
| 27 | 0x4cf03c | (ram, 0x95f830, 4) = indirect((ram, 0x95f830, 4), (const, 0x76, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4), (const, 0x76, 4) | inferred |
| 28 | 0x4cf03c | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x76, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x76, 4) | inferred |
| 29 | 0x4cf03c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x76, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x76, 4) | inferred |
| 30 | 0x4cf03c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x76, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x76, 4) | inferred |
| 31 | 0x4cf03c | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4cf044 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100002ee, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100002ee, 8) | inferred |
| 33 | 0x4cf044 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | inferred |
| 34 | 0x4cf044 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | inferred |
| 35 | 0x4cf044 | (ram, 0x95f82e, 1) = indirect((ram, 0x95f82e, 1), (const, 0x79, 4)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1), (const, 0x79, 4) | inferred |
| 36 | 0x4cf044 | (ram, 0x95f830, 4) = indirect((ram, 0x95f830, 4), (const, 0x79, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4), (const, 0x79, 4) | inferred |
| 37 | 0x4cf044 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x79, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x79, 4) | inferred |
| 38 | 0x4cf044 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x79, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x79, 4) | inferred |
| 39 | 0x4cf044 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x79, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x79, 4) | inferred |
| 40 | 0x4cf044 | (unique, 0x100002ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x4cf048 | if ((unique, 0x100002c1, 1)) goto (ram, 0x4cf11c, 1) |  | (ram, 0x4cf11c, 1), (unique, 0x100002c1, 1) | inferred |
| 42 | 0x4cf048 | (unique, 0x100002c1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002c1, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x4cf054 | (register, 0x4000, 8) = (ram, 0x31c270, 8)((unique, 0x1000008f, 8)) | (register, 0x4000, 8) | (ram, 0x31c270, 8), (unique, 0x1000008f, 8) | inferred |
| 44 | 0x4cf054 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 45 | 0x4cf054 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | inferred |
| 46 | 0x4cf054 | (ram, 0x95f82e, 1) = indirect((ram, 0x95f82e, 1), (const, 0x83, 4)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1), (const, 0x83, 4) | inferred |
| 47 | 0x4cf054 | (ram, 0x95f830, 4) = indirect((ram, 0x95f830, 4), (const, 0x83, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4), (const, 0x83, 4) | inferred |
| 48 | 0x4cf054 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x83, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x83, 4) | inferred |
| 49 | 0x4cf054 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x83, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x83, 4) | inferred |
| 50 | 0x4cf054 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x83, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x83, 4) | inferred |
| 51 | 0x4cf054 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 52 | 0x4cf058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 53 | 0x4cf078 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4000, 8), (unique, 0x100002f6, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x100002f6, 8),... | inferred |
| 54 | 0x4cf078 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | inferred |
| 55 | 0x4cf078 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | inferred |
| 56 | 0x4cf078 | (ram, 0x95f82e, 1) = indirect((ram, 0x95f82e, 1), (const, 0x9a, 4)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1), (const, 0x9a, 4) | inferred |
| 57 | 0x4cf078 | (ram, 0x95f830, 4) = indirect((ram, 0x95f830, 4), (const, 0x9a, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4), (const, 0x9a, 4) | inferred |
| 58 | 0x4cf078 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x9a, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x9a, 4) | inferred |
| 59 | 0x4cf078 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9a, 4) | inferred |
| 60 | 0x4cf078 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9a, 4) | inferred |
| 61 | 0x4cf078 | (unique, 0x100002f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f6, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x4cf07c | if ((unique, 0x100002c2, 1)) goto (ram, 0x4cf11c, 1) |  | (ram, 0x4cf11c, 1), (unique, 0x100002c2, 1) | inferred |
| 63 | 0x4cf07c | (unique, 0x100002c2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002c2, 1) | (register, 0x4000, 1) | inferred |
| 64 | 0x4cf088 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4cf088 | (ram, 0x95f82e, 1) = phi((ram, 0x95f82e, 1), (ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1), (ram, 0x95f82e, 1) | inferred |
| 66 | 0x4cf088 | (ram, 0x95f830, 4) = phi((ram, 0x95f830, 4), (ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4), (ram, 0x95f830, 4) | inferred |
| 67 | 0x4cf088 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 68 | 0x4cf088 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 69 | 0x4cf088 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 70 | 0x4cf088 | (unique, 0x100000b7, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4cf088 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4cf088 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4cf088 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4cf088 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x18, 8) | inferred |
| 75 | 0x4cf08c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4cf08c | (unique, 0x100000c7, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4cf08c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4cf08c | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4cf08c | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4cf08c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x18, 8) | inferred |
| 81 | 0x4cf090 | (unique, 0x100000d7, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4cf090 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4cf090 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4cf090 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4cf090 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4cf094 | (unique, 0x100000e7, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4cf094 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4cf094 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4cf094 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4cf094 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4cf098 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4cf09c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 93 | 0x4cf0a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4cf0a0 | (unique, 0x3b500, 8) = phi((unique, 0x100002d6, 8), (unique, 0x100002de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | inferred |
| 95 | 0x4cf0a0 | (unique, 0x100002d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d6, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4cf0a0 | (unique, 0x100002de, 8) = copy((unique, 0x100002fe, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002fe, 8) | inferred |
| 97 | 0x4cf0a0 | (unique, 0x100002fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fe, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4cf0a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 99 | 0x4cf0a8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4cf0ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x4cf0ac | (unique, 0x3b500, 8) = phi((unique, 0x100002c6, 8), (unique, 0x100002ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | inferred |
| 102 | 0x4cf0ac | (unique, 0x100002c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x4cf0ac | (unique, 0x100002ce, 8) = copy((unique, 0x10000306, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000306, 8) | inferred |
| 104 | 0x4cf0ac | (unique, 0x10000306, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000306, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x4cf0b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 106 | 0x4cf0b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x4cf0b4 | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4cf0b4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4cf0b4 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4cf0b4 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4cf0b4 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4cf0b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 113 | 0x4cf0b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 114 | 0x4cf0b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4cf0b8 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4cf0b8 | (unique, 0x10000127, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4cf0b8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4cf0b8 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4cf0b8 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4cf0b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bf, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4cf0c0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4cf0c8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x4cf0cc | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x4cf0d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x4cf0d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x4cf0d4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x4cf0d8 | (register, 0x5060, 4) = float_add((ram, 0x95f830, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0x95f830, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x4cf0dc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x4cf0e0 | if ((register, 0x100, 1)) goto (ram, 0x4cf0ec, 1) |  | (ram, 0x4cf0ec, 1), (register, 0x100, 1) | inferred |
| 130 | 0x4cf0ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4cf0ec | (unique, 0x10000137, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4cf0ec | (unique, 0x100001cf, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4cf0ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4cf0f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x4cf0f0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4cf0f0 | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4cf0f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 138 | 0x4cf0f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x4cf0f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x4cf0f8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x4cf0fc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x4cf100 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x4cf100 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x4cf104 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x4cf104 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x4cf10c | (unique, 0x5800, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x5800, 1) | (register, 0x100, 1) | inferred |
| 147 | 0x4cf10c | (unique, 0x5a00, 1) = bool_and((register, 0x101, 1), (unique, 0x5800, 1)) | (unique, 0x5a00, 1) | (register, 0x101, 1), (unique, 0x5800, 1) | inferred |
| 148 | 0x4cf110 | (register, 0x108, 1) = int_notequal((ram, 0xcdc738, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc738, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x4cf114 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x4cf120 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 151 | 0x4cf120 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 152 | 0x4cf120 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 153 | 0x4cf120 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 154 | 0x4cf120 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 155 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 156 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 158 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 159 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 160 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 161 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 162 | 0x4cf134 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 163 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 164 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 165 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 166 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 167 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 168 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 169 | 0x4cf134 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 170 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 171 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 172 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 173 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 174 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 175 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 178 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 179 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 180 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 181 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 182 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 183 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 184 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 185 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 186 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 187 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 188 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 189 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 190 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 192 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 193 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 194 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 195 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 196 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 197 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 198 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 199 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 200 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 201 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 202 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 203 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 204 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 205 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 206 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 207 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 208 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 209 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 210 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 211 | 0x4cf134 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x4cf134 | (ram, 0x95f82e, 1) = copy((ram, 0x95f82e, 1)) | (ram, 0x95f82e, 1) | (ram, 0x95f82e, 1) | inferred |
| 213 | 0x4cf134 | (ram, 0x95f830, 4) = copy((ram, 0x95f830, 4)) | (ram, 0x95f830, 4) | (ram, 0x95f830, 4) | inferred |
| 214 | 0x4cf134 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 215 | 0x4cf134 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 216 | 0x4cf134 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 217 | 0x4cf134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4cef9c\n0x4cefd8"]
    BB1["Block 1\n0x4cf120\n0x4cf134"]
    BB2["Block 2\n0x4cefdc\n0x4cefe0"]
    BB3["Block 3\n0x4cf120\n0x4cf134"]
    BB4["Block 4\n0x4cefe4\n0x4ceff0"]
    BB5["Block 5\n0x4cf120\n0x4cf134"]
    BB6["Block 6\n0x4ceff4\n0x4cf004"]
    BB7["Block 7\n0x4cf008\n0x4cf018"]
    BB8["Block 8\n0x4cf0e4\n0x4cf134"]
    BB9["Block 9\n0x4cf01c\n0x4cf048"]
    BB10["Block 10\n0x4cf11c\n0x4cf134"]
    BB11["Block 11\n0x4cf04c\n0x4cf07c"]
    BB12["Block 12\n0x4cf11c\n0x4cf134"]
    BB13["Block 13\n0x4cf088\n0x4cf0a0"]
    BB14["Block 14\n0x4cf0a0\n0x4cf0a0"]
    BB15["Block 15\n0x4cf0a0\n0x4cf0ac"]
    BB16["Block 16\n0x4cf0ac\n0x4cf0ac"]
    BB17["Block 17\n0x4cf0ac\n0x4cf0e0"]
    BB18["Block 18\n0x4cf0ec\n0x4cf114"]
    BB19["Block 19\n0x4cf120\n0x4cf134"]
    BB20["Block 20\n0x4cf114\n0x4cf134"]
    BB21["Block 21\n0x4cf0e4\n0x4cf134"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cef9c | 0x4cefd8 | 0 | 2 |
| 1 | 0x4cf120 | 0x4cf134 | 1 | 0 |
| 2 | 0x4cefdc | 0x4cefe0 | 1 | 2 |
| 3 | 0x4cf120 | 0x4cf134 | 1 | 0 |
| 4 | 0x4cefe4 | 0x4ceff0 | 1 | 2 |
| 5 | 0x4cf120 | 0x4cf134 | 1 | 0 |
| 6 | 0x4ceff4 | 0x4cf004 | 1 | 2 |
| 7 | 0x4cf008 | 0x4cf018 | 1 | 2 |
| 8 | 0x4cf0e4 | 0x4cf134 | 1 | 0 |
| 9 | 0x4cf01c | 0x4cf048 | 1 | 2 |
| 10 | 0x4cf11c | 0x4cf134 | 1 | 0 |
| 11 | 0x4cf04c | 0x4cf07c | 1 | 2 |
| 12 | 0x4cf11c | 0x4cf134 | 1 | 0 |
| 13 | 0x4cf088 | 0x4cf0a0 | 2 | 2 |
| 14 | 0x4cf0a0 | 0x4cf0a0 | 1 | 1 |
| 15 | 0x4cf0a0 | 0x4cf0ac | 2 | 2 |
| 16 | 0x4cf0ac | 0x4cf0ac | 1 | 1 |
| 17 | 0x4cf0ac | 0x4cf0e0 | 2 | 2 |
| 18 | 0x4cf0ec | 0x4cf114 | 1 | 2 |
| 19 | 0x4cf120 | 0x4cf134 | 1 | 0 |
| 20 | 0x4cf114 | 0x4cf134 | 1 | 0 |
| 21 | 0x4cf0e4 | 0x4cf134 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4cef9c\n0x4cefdb"]
    BB1["Block 1\n0x4cefdc\n0x4cefe3"]
    BB2["Block 2\n0x4cefe4\n0x4ceff3"]
    BB3["Block 3\n0x4ceff4\n0x4cf007"]
    BB4["Block 4\n0x4cf008\n0x4cf01b"]
    BB5["Block 5\n0x4cf01c\n0x4cf04b"]
    BB6["Block 6\n0x4cf04c\n0x4cf07f"]
    BB7["Block 7\n0x4cf080\n0x4cf087"]
    BB8["Block 8\n0x4cf088\n0x4cf0e3"]
    BB9["Block 9\n0x4cf0e4\n0x4cf0eb"]
    BB10["Block 10\n0x4cf0ec\n0x4cf11b"]
    BB11["Block 11\n0x4cf11c\n0x4cf11f"]
    BB12["Block 12\n0x4cf120\n0x4cf137"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cef9c | 0x4cefdb | 16 |
| 1 | 0x4cefdc | 0x4cefe3 | 2 |
| 2 | 0x4cefe4 | 0x4ceff3 | 4 |
| 3 | 0x4ceff4 | 0x4cf007 | 5 |
| 4 | 0x4cf008 | 0x4cf01b | 5 |
| 5 | 0x4cf01c | 0x4cf04b | 12 |
| 6 | 0x4cf04c | 0x4cf07f | 13 |
| 7 | 0x4cf080 | 0x4cf087 | 2 |
| 8 | 0x4cf088 | 0x4cf0e3 | 23 |
| 9 | 0x4cf0e4 | 0x4cf0eb | 2 |
| 10 | 0x4cf0ec | 0x4cf11b | 12 |
| 11 | 0x4cf11c | 0x4cf11f | 1 |
| 12 | 0x4cf120 | 0x4cf137 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 11 |
| 9 | 12 |
| 6 | 13 |
| 17 | 18 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | fExtraDist | float |
| parameter | Dir | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31c270, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerAllowedToGoInThisDirection["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller --> IsPlayerAllowedToGoInThisDirection
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    IsPlayerAllowedToGoInThisDirection -->|"call"| GetTransformedBonePosition_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    IsPlayerAllowedToGoInThisDirection -->|"call"| GetIsOnScreen_callee
    GetGameCamPosition_callee["GetGameCamPosition"]
    IsPlayerAllowedToGoInThisDirection -->|"call"| GetGameCamPosition_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsPlayerAllowedToGoInThisDirection -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x4cf03c` | No | Yes | GetTransformedBonePosition |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4cf044` | No | Yes | GetIsOnScreen |
| `GetGameCamPosition` | `CCamera` | `0x31c270` | `0x4cf054` | No | Yes | GetGameCamPosition |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4cf078` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941190` | — | — | DATA | No | Yes |
| `0x3201cc` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d68` | — | — | INDIRECTION | No | Yes |
| `0x8b54c8` | — | — | DATA | No | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

