# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleArrestPed::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758ee4` |
| **Signature** | `bool ProcessPed(CTaskSimpleArrestPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x758ee4` .. `0x759013` |

## Function Metadata

**Comment:**

TaskPolice.cpp:181
DWARF DIE: 10496a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleArrestPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758ee4
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: bool ProcessPed(CTaskSimpleArrestPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: StartAnim @ 0x758de8 | CTaskSimpleArrestPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: PointGunAtPosition @ 0x32bc30 | CPedIK
 * TYPE: float | float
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
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:181
   DWARF DIE: 10496a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleArrestPed * this, CPed * pPed) */

bool __thiscall CTaskSimpleArrestPed::ProcessPed(CTaskSimpleArrestPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  RwReal in_s0;
  float az;
  RwReal in_s1;
  float fVar4;
  float fVar5;
  float fVar6;
  RwV3d local_50;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar2 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
      if (bVar2) {
        CPed::GiveWeapon(pPed,WEAPONTYPE_PISTOL,10,false);
        CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
      }
      StartAnim(this,pPed);
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector vecArrestedPedTorsoPosn@[???] */
      if (this->m_pArrestedPed != (CPed *)0x0) {
        CPed::GetBonePosition(this->m_pArrestedPed,&local_50,3,false);
        in_s0 = local_50.x;
        in_s1 = local_50.y;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      az = CGeneral::GetRadianAngleBetweenPoints
                     (in_s0,in_s1,(pCVar1->m_translate).super_RwV3d.x,
                      (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pPed->m_fDesiredHeading = az;
      pPed->m_fCurrentHeading = az;
      if (pCVar3 == (CMatrix *)0x0) {
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = az;
      }
      else {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: CVector vec@[???] */
        fVar4 = pCVar3->tx;
        fVar5 = pCVar3->ty;
        fVar6 = pCVar3->tz;
        CMatrix::SetRotate(pCVar3,0.0,0.0,az);
        pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        pCVar3->tx = fVar4 + pCVar3->tx;
        pCVar3->ty = fVar5 + pCVar3->ty;
        pCVar3->tz = fVar6 + pCVar3->tz;
      }
      CPedIK::PointGunAtPosition(&pPed->m_ik,(CVector *)&local_50,this->m_pAnim->m_fBlendAmount);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758ee4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x758ee4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x758f00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x758f00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758f08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x758f08` | **CBRANCH** | `` | `(ram, 0x758ff8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x758f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x758f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x758f10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x758f10` | **CBRANCH** | `` | `(ram, 0x758f34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x758f14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x758f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x758f18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x758f18` | **CBRANCH** | `` | `(ram, 0x758f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x758f28` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 15 | `0x758f28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x758f28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x758f30` | **BRANCH** | `` | `(ram, 0x758f78, 1)` | Unconditional jump to target address |
| 18 | `0x758f30` | **COPY** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 19 | `0x758f30` | **COPY** | `(unique, 0x100002b0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 20 | `0x758f34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x758f34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x758f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x758f3c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x758f3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x758f40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x758f44` | **CBRANCH** | `` | `(ram, 0x758f68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x758f58` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 28 | `0x758f64` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 29 | `0x758f70` | **CALL** | `` | `(ram, 0x758de8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x758f74` | **BRANCH** | `` | `(ram, 0x758ff8, 1)` | Unconditional jump to target address |
| 31 | `0x758f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x758f78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x758f78` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x758f78` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x758f78` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x758f78` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x758f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x758f7c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x758f7c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x758f7c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x758f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x758f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x758f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x758f88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x758f88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x758f88` | **COPY** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x758f88` | **COPY** | `(unique, 0x100002a4, 8)` | `(unique, 0x100002b4, 8)` | Direct copy/assignment of a value |
| 48 | `0x758f88` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x758f8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 50 | `0x758f8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x758f8c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x758f8c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x758f8c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x758f8c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x758f8c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x758f8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x758f90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 58 | `0x758f94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x758f94` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x758f94` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x758f94` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x758f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x758f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x758f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x758fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x758fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x758fa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x758fa4` | **CBRANCH** | `` | `(ram, 0x758fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x758fa8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 70 | `0x758fa8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x758fa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x758fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x758fac` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x758fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x758fb8` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 76 | `0x758fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x758fbc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x758fbc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x758fbc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x758fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x758fc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x758fc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x758fc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x758fc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x758fc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x758fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x758fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 88 | `0x758fcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 89 | `0x758fd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 90 | `0x758fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x758fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 92 | `0x758fd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x758fd4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x758fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 95 | `0x758fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x758fdc` | **BRANCH** | `` | `(ram, 0x758fe4, 1)` | Unconditional jump to target address |
| 97 | `0x758fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x758fe0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x758fe0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x758fe0` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x758fe0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x758fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x758fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x758fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x758fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x758ff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x758ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x758ff4` | **CALL** | `` | `(ram, 0x32bc30, 8), (unique, 0x23700, 8), (unique, 0x100002bc, 8), (r...` | Direct function call |
| 109 | `0x758ff4` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 110 | `0x759010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x759010` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5140, 4) | ? | — | 130 | 179 | 49 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 962 | 962 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 962 | 1145 | 183 |
| pPed | (register, 0x4008, 8) | ? | — | 280 | 1108 | 828 |
| fVar4 | (register, 0x5100, 4) | ? | — | 118 | 169 | 51 |
| fVar5 | (register, 0x5120, 4) | ? | — | 124 | 174 | 50 |
| az | (register, 0x5000, 4) | ? | — | 105 | 248 | 143 |
| in_s1 | (unique, 0x100002b0, 4) | ? | — | 633 | 1146 | 513 |
| in_s1 | (register, 0x5020, 4) | ? | — | 105 | 633 | 528 |
| in_s1 | (register, 0x5020, 4) | ? | — | 633 | 633 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 107 | 1096 | 989 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 63 | 1086 | 1023 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 150 | 1104 | 954 |
| in_s0 | (unique, 0x100002ac, 4) | ? | — | 573 | 1145 | 572 |
| in_s0 | (register, 0x5000, 4) | ? | — | 105 | 573 | 468 |
| in_s0 | (register, 0x5000, 4) | ? | — | 573 | 573 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 337 | 1088 | 751 |
| pCVar1 | (unique, 0x1000029c, 8) | ? | — | 337 | 1143 | 806 |
| pCVar1 | (unique, 0x100002a4, 8) | ? | — | 337 | 1144 | 807 |
| bVar2 | (register, 0x4000, 1) | ? | — | 268 | 273 | 5 |
| this | (register, 0x4000, 8) | ? | — | 288 | 1107 | 819 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleArrestPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s1 | (register, 0x5020, 4) | 0x758f78 | CALL@0x758f90 |
| in_s0 | (register, 0x5000, 4) | 0x758f78 | CALL@0x758f90 |
| pCVar1 | (unique, 0x3b500, 8) | 0x758f88 | PTRSUB@0x758f8c, PTRSUB@0x758f8c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 67

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758ee4 | — |
| block_1 | BlockNode | B1 | 0x758f0c | — |
| block_2 | BlockNode | B2 | 0x758f34 | — |
| block_3 | BlockNode | B3 | 0x758f48 | — |
| block_4 | BlockNode | B4 | 0x758f68 | — |
| block_5 | BlockNode | B5 | 0x758f14 | — |
| block_6 | BlockNode | B6 | 0x758f1c | — |
| block_7 | BlockNode | B7 | 0x758f78 | — |
| block_8 | BlockNode | B8 | 0x758f88 | — |
| block_9 | BlockNode | B9 | 0x758f88 | — |
| block_10 | BlockNode | B10 | 0x758fe0 | — |
| block_11 | BlockNode | B11 | 0x758fa8 | — |
| block_12 | BlockNode | B12 | 0x758fe4 | — |
| block_13 | BlockNode | B13 | 0x758ff8 | — |
| stmt_0 | StmtNode | assignment | 0x758ee4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x758ee4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x758f00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758f00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758f08 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x758f08 | 5 |
| expr_11 | ExprNode | None (ram, 0x758ff8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x758f0c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x758f0c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x758f10 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x758f10 | 9 |
| expr_19 | ExprNode | None (ram, 0x758f34, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x758f14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x758f14 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x758f18 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x758f18 | 13 |
| expr_27 | ExprNode | None (ram, 0x758f78, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x758f28 | 14 |
| expr_29 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x758f28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x758f28 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x758f30 | 17 |
| expr_35 | ExprNode | None (ram, 0x758f78, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x758f30 | 18 |
| expr_37 | ExprNode | (unique, 0x100002ac, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x758f30 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b0, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_40 | StmtNode | load | 0x758f34 | 20 |
| expr_41 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758f34 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x758f34 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x758f3c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758f3c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a4, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_50 | StmtNode | call | 0x758f40 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x758f44 | 26 |
| expr_53 | ExprNode | None (ram, 0x758f68, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x758f58 | 27 |
| expr_55 | ExprNode | None (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, 0xa... | — | — |
| stmt_56 | StmtNode | call | 0x758f64 | 28 |
| expr_57 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | — | — |
| stmt_58 | StmtNode | call | 0x758f70 | 29 |
| expr_59 | ExprNode | None (ram, 0x758de8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x758f74 | 30 |
| expr_61 | ExprNode | None (ram, 0x758ff8, 1) | — | — |
| stmt_62 | StmtNode | load | 0x758f78 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x758f78 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100002ac, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x758f78 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100002b0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x758f78 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x758f78 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758f78 | 36 |
| expr_73 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x758f78 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x758f7c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x758f7c | 39 |
| expr_79 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x758f7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x758f7c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x758f80 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x758f84 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x758f88 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x758f88 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x758f88 | 46 |
| expr_93 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x758f88 | 47 |
| expr_95 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x758f88 | 48 |
| expr_97 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x758f8c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_100 | StmtNode | load | 0x758f8c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x758f8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758f8c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x758f8c | 53 |
| expr_107 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x758f8c | 54 |
| expr_109 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x758f8c | 55 |
| expr_111 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x758f8c | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x758f90 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_116 | StmtNode | load | 0x758f94 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x758f94 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x758f94 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x758f94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x758f94 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x758f9c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x758f9c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x758fa0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x758fa0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x758fa4 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x758fa4 | 68 |
| expr_137 | ExprNode | None (ram, 0x758fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x758fa8 | 69 |
| expr_139 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x758fa8 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x758fa8 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x758fa8 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_146 | StmtNode | load | 0x758fac | 73 |
| expr_147 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x758fac | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | call | 0x758fb8 | 75 |
| expr_151 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_152 | StmtNode | load | 0x758fbc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x758fbc | 77 |
| expr_155 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x758fbc | 78 |
| expr_157 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x758fbc | 79 |
| expr_159 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x758fbc | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x758fc0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x758fc0 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x758fc0 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x758fc0 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | load | 0x758fc4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x758fc4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x758fc8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x758fcc | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x758fd0 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | store | 0x758fd4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x758fd4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x758fd4 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x758fd4 | 93 |
| expr_187 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_188 | StmtNode | store | 0x758fd8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x758fd8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x758fdc | 96 |
| expr_193 | ExprNode | None (ram, 0x758fe4, 1) | — | — |
| stmt_194 | StmtNode | store | 0x758fe0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x758fe0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x758fe0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x758fe0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x758fe0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x758fe0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | load | 0x758fe4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x758fe4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x758fe8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_212 | StmtNode | load | 0x758ff0 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x758ff0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | call | 0x758ff4 | 108 |
| expr_217 | ExprNode | None (ram, 0x32bc30, 8), (unique, 0x23700, 8), (unique, 0x100002bc, 8), (regi... | — | — |
| stmt_218 | StmtNode | assignment | 0x758ff4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002bc, 8) (register, 0x8, 8) | — | — |
| stmt_220 | StmtNode | return | 0x759010 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x759010 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758ee4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x758ee4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x758f00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x758f00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x758f08 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x758f08 | if ((unique, 0x31300, 1)) goto (ram, 0x758ff8, 1) |  | (ram, 0x758ff8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x758f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x758f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x758f10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x758f10 | if ((unique, 0x31600, 1)) goto (ram, 0x758f34, 1) |  | (ram, 0x758f34, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x758f14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x758f14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x758f18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x758f18 | if ((unique, 0x31600, 1)) goto (ram, 0x758f78, 1) |  | (ram, 0x758f78, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x758f28 | (ram, 0x31c100, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 15 | 0x758f28 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x30, 4) | inferred |
| 16 | 0x758f28 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x30, 4) | inferred |
| 17 | 0x758f30 | branch((ram, 0x758f78, 1)) |  | (ram, 0x758f78, 1) | inferred |
| 18 | 0x758f30 | (unique, 0x100002ac, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100002ac, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 19 | 0x758f30 | (unique, 0x100002b0, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100002b0, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 20 | 0x758f34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x758f34 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 22 | 0x758f34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 23 | 0x758f3c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 24 | 0x758f3c | (unique, 0x23700, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x758f40 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x758f44 | if ((register, 0x4000, 1)) goto (ram, 0x758f68, 1) |  | (ram, 0x758f68, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x758f58 | (ram, 0x324800, 8)((register, 0x4008, 8), (const, 0x16, 4), (const, 0xa, 4), (const, 0x0, 1)) |  | (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const... | inferred |
| 28 | 0x758f64 | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 29 | 0x758f70 | (ram, 0x758de8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x758de8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x758f74 | branch((ram, 0x758ff8, 1)) |  | (ram, 0x758ff8, 1) | inferred |
| 31 | 0x758f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x758f78 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x100002ac, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100002ac, 4) | inferred |
| 33 | 0x758f78 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x100002b0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100002b0, 4) | inferred |
| 34 | 0x758f78 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x758f78 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 36 | 0x758f78 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x758f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 38 | 0x758f7c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x758f7c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x758f7c | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 41 | 0x758f7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 42 | 0x758f80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x758f84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x758f88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x758f88 | (unique, 0x3b500, 8) = phi((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 46 | 0x758f88 | (unique, 0x1000029c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x758f88 | (unique, 0x100002a4, 8) = copy((unique, 0x100002b4, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100002b4, 8) | inferred |
| 48 | 0x758f88 | (unique, 0x100002b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b4, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x758f8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 50 | 0x758f8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x758f8c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x758f8c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x758f8c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x758f8c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x758f8c | (unique, 0x10000224, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 56 | 0x758f8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 57 | 0x758f90 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 58 | 0x758f94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x758f94 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x758f94 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 61 | 0x758f94 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x758f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8), (const, 0x18, 8) | inferred |
| 63 | 0x758f9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 64 | 0x758f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 65 | 0x758fa0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x758fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 67 | 0x758fa4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x758fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x758fe0, 1) |  | (ram, 0x758fe0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x758fa8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 70 | 0x758fa8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x758fa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x758fa8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 73 | 0x758fac | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x758fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x758fb8 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5000, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 76 | 0x758fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x758fbc | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x758fbc | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x758fbc | (unique, 0x10000244, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 80 | 0x758fbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8), (const, 0x18, 8) | inferred |
| 81 | 0x758fc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x758fc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x758fc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x758fc0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 85 | 0x758fc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x758fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 87 | 0x758fc8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x758fcc | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x758fd0 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x758fd4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 91 | 0x758fd4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 92 | 0x758fd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 93 | 0x758fd4 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 94 | 0x758fd8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 95 | 0x758fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 96 | 0x758fdc | branch((ram, 0x758fe4, 1)) |  | (ram, 0x758fe4, 1) | inferred |
| 97 | 0x758fe0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 98 | 0x758fe0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x758fe0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x758fe0 | (unique, 0x10000254, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 101 | 0x758fe0 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 102 | 0x758fe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0xc, 8) | inferred |
| 103 | 0x758fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x758fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x758fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 106 | 0x758ff0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x758ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 108 | 0x758ff4 | (ram, 0x32bc30, 8)((unique, 0x23700, 8), (unique, 0x100002bc, 8), (register, 0x5000, 4)) |  | (ram, 0x32bc30, 8), (unique, 0x23700, 8), (unique, 0x100002bc, 8), ... | inferred |
| 109 | 0x758ff4 | (unique, 0x100002bc, 8) = cast((register, 0x8, 8)) | (unique, 0x100002bc, 8) | (register, 0x8, 8) | inferred |
| 110 | 0x759010 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x759010 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x758ee4\n0x758f08"]
    BB1["Block 1\n0x758f0c\n0x758f10"]
    BB2["Block 2\n0x758f34\n0x758f44"]
    BB3["Block 3\n0x758f48\n0x758f64"]
    BB4["Block 4\n0x758f68\n0x758f74"]
    BB5["Block 5\n0x758f14\n0x758f18"]
    BB6["Block 6\n0x758f1c\n0x758f30"]
    BB7["Block 7\n0x758f78\n0x758f88"]
    BB8["Block 8\n0x758f88\n0x758f88"]
    BB9["Block 9\n0x758f88\n0x758fa4"]
    BB10["Block 10\n0x758fe0\n0x758fe0"]
    BB11["Block 11\n0x758fa8\n0x758fdc"]
    BB12["Block 12\n0x758fe4\n0x758ff4"]
    BB13["Block 13\n0x758ff8\n0x759010"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758ee4 | 0x758f08 | 0 | 2 |
| 1 | 0x758f0c | 0x758f10 | 1 | 2 |
| 2 | 0x758f34 | 0x758f44 | 1 | 2 |
| 3 | 0x758f48 | 0x758f64 | 1 | 1 |
| 4 | 0x758f68 | 0x758f74 | 2 | 1 |
| 5 | 0x758f14 | 0x758f18 | 1 | 2 |
| 6 | 0x758f1c | 0x758f30 | 1 | 1 |
| 7 | 0x758f78 | 0x758f88 | 2 | 2 |
| 8 | 0x758f88 | 0x758f88 | 1 | 1 |
| 9 | 0x758f88 | 0x758fa4 | 2 | 2 |
| 10 | 0x758fe0 | 0x758fe0 | 1 | 1 |
| 11 | 0x758fa8 | 0x758fdc | 1 | 1 |
| 12 | 0x758fe4 | 0x758ff4 | 2 | 1 |
| 13 | 0x758ff8 | 0x759010 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x758ee4\n0x758f0b"]
    BB1["Block 1\n0x758f0c\n0x758f13"]
    BB2["Block 2\n0x758f14\n0x758f1b"]
    BB3["Block 3\n0x758f1c\n0x758f33"]
    BB4["Block 4\n0x758f34\n0x758f47"]
    BB5["Block 5\n0x758f48\n0x758f67"]
    BB6["Block 6\n0x758f68\n0x758f77"]
    BB7["Block 7\n0x758f78\n0x758fa7"]
    BB8["Block 8\n0x758fa8\n0x758fdf"]
    BB9["Block 9\n0x758fe0\n0x758fe3"]
    BB10["Block 10\n0x758fe4\n0x758ff7"]
    BB11["Block 11\n0x758ff8\n0x759013"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758ee4 | 0x758f0b | 10 |
| 1 | 0x758f0c | 0x758f13 | 2 |
| 2 | 0x758f14 | 0x758f1b | 2 |
| 3 | 0x758f1c | 0x758f33 | 6 |
| 4 | 0x758f34 | 0x758f47 | 5 |
| 5 | 0x758f48 | 0x758f67 | 8 |
| 6 | 0x758f68 | 0x758f77 | 4 |
| 7 | 0x758f78 | 0x758fa7 | 12 |
| 8 | 0x758fa8 | 0x758fdf | 14 |
| 9 | 0x758fe0 | 0x758fe3 | 1 |
| 10 | 0x758fe4 | 0x758ff7 | 5 |
| 11 | 0x758ff8 | 0x759013 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x758de8, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bc30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetBonePosition_callee["GetBonePosition"]
    ProcessPed -->|"call"| GetBonePosition_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ProcessPed -->|"call"| IsTypeMelee_callee
    GiveWeapon_callee["GiveWeapon"]
    ProcessPed -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ProcessPed -->|"call"| SetCurrentWeapon_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    SetRotate_callee["SetRotate"]
    ProcessPed -->|"call"| SetRotate_callee
    PointGunAtPosition_callee["PointGunAtPosition"]
    ProcessPed -->|"call"| PointGunAtPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x758f28` | No | Yes | GetBonePosition |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x758f40` | No | Yes | IsTypeMelee |
| `GiveWeapon` | `CPed` | `0x324800` | `0x758f58` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x758f64` | No | Yes | SetCurrentWeapon |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` | `0x758f70` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x758f90` | No | Yes | GetRadianAngleBetweenPoints |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x758fb8` | No | Yes | SetRotate |
| `PointGunAtPosition` | `CPedIK` | `0x32bc30` | `0x758ff4` | No | Yes | PointGunAtPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883cf0` | — | — | INDIRECTION | No | Yes |
| `0x8ff580` | — | — | DATA | No | Yes |
| `0x93adc8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
