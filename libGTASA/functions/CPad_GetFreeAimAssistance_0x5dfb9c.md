# Function: `GetFreeAimAssistance`

> **Qualified Name:** `CPad::GetFreeAimAssistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dfb9c` |
| **Signature** | `CVector2D GetFreeAimAssistance(CPad * this, CPed * pPlayerPed)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x5dfb9c` .. `0x5dfd77` |

## Function Metadata

**Comment:**

Pad.cpp:4173
DWARF DIE: a16725
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D GetFreeAimAssistance(CPad * this, CPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dfb9c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: CVector2D GetFreeAimAssistance(CPad * this, CPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHeadAndFootPositions @ 0x31b5a0 | CPed
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:4173
   DWARF DIE: a16725
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D GetFreeAimAssistance(CPad * this, CPed * pPlayerPed) */

CVector2D __thiscall CPad::GetFreeAimAssistance(CPad *this,CPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  CPed *this_00;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  CVector2D CVar13;
  RwV3d local_60;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector2D vecReturn@[???] */
  local_50.x = 0.0;
  if (pPlayerPed != (CPed *)0x0) {
                    /* Begin: inline CEntity * GetMagnetizeTarget(CPed * this) */
    this_00 = (CPed *)pPlayerPed->m_pEntMagnetizeTarget;
    fVar6 = 0.0;
    if (this_00 == (CPed *)0x0) goto LAB_005dfd5c;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pTarget@[???]
                       Unresolved local var: CVector vecScreen@[???]
                       Unresolved local var: CVector vecTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar1;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_40.z = (pCVar2->m_translate).super_RwV3d.z;
    local_40.x = (pCVar2->m_translate).super_RwV3d.x;
    local_40.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CVector vecPedFeet@[???]
                       Unresolved local var: CVector vecPedHead@[???] */
      local_50.x = 0.0;
      local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50.z = 0.0;
      local_60.x = 0.0;
      local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_60.z = 0.0;
      CPed::GetHeadAndFootPositions(this_00,(CVector *)&local_50,(CVector *)&local_60,true);
    }
    local_50.x = 0.0;
    local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50.z = 0.0;
    bVar3 = CSprite::CalcScreenCoors(&local_40,&local_50,(float *)0x0,(float *)0x0,true,true);
    if (bVar3) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector * v) */
      vecDebug.x = local_50.x;
      vecDebug.y = local_50.y;
      local_50.x = local_50.x / (float)RsGlobal.screenWidth + -0.5 + -0.025;
      local_50.y = local_50.y / (float)RsGlobal.screenHeight + -0.5 + 0.085;
      if (ABS(local_50.x) < 0.1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = (pPlayerPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        pCVar2 = &(pPlayerPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar5->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar8 = (pCVar1->m_translate).super_RwV3d.y;
        uVar10 = (pCVar1->m_translate).super_RwV3d.z;
        uVar12 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar9 = (float)uVar8 - (float)uVar12;
        fVar11 = (float)uVar10 - (float)((ulong)uVar12 >> 0x20);
        local_50.x = local_50.x * 512.0;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar6 = 0.0;
        if (100.0 < fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11) {
          fVar6 = local_50.y * 512.0;
        }
        goto LAB_005dfd5c;
      }
      CPed::SetWeaponLockOnTarget(pPlayerPed,(CEntity *)0x0);
    }
    else {
      CPed::SetWeaponLockOnTarget(pPlayerPed,(CEntity *)0x0);
    }
  }
  local_50.x = 0.0;
  fVar6 = 0.0;
LAB_005dfd5c:
  CVar13.y = fVar6;
  CVar13.x = local_50.x;
  return CVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dfb9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5dfbb8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5dfbbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5dfbbc` | **CBRANCH** | `` | `(ram, 0x5dfd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dfbc0` | **LOAD** | `(unique, 0x10000357, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5dfbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dfbc0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 7 | `0x5dfbc4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5dfbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5dfbc8` | **CBRANCH** | `` | `(ram, 0x5dfd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5dfbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5dfbcc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dfbcc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dfbcc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dfbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5dfbd0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5dfbd0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dfbd0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dfbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5dfbd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dfbd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5dfbdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5dfbdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000347, 8), (unique, 0x1000034f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5dfbdc` | **COPY** | `(unique, 0x10000347, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x5dfbdc` | **COPY** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000035f, 8)` | Direct copy/assignment of a value |
| 25 | `0x5dfbdc` | **CAST** | `(unique, 0x1000035f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5dfbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5dfbe0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5dfbe0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5dfbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dfbe8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5dfbe8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 37 | `0x5dfbe8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 38 | `0x5dfbe8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 39 | `0x5dfbf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x5dfbf0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5dfbf0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dfbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5dfbf4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000367, 1), (const, 0x7, 1)` | Bitwise AND |
| 44 | `0x5dfbf4` | **CAST** | `(unique, 0x10000367, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x5dfbf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 46 | `0x5dfbfc` | **CBRANCH** | `` | `(ram, 0x5dfc24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5dfc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dfc10` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 49 | `0x5dfc10` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5dfc10` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x5dfc14` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5dfc18` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 53 | `0x5dfc18` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x5dfc18` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5dfc1c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5dfc20` | **CALL** | `` | `(ram, 0x31b5a0, 8), (register, 0x40a0, 8), (unique, 0x10000368, 8), (...` | Direct function call |
| 57 | `0x5dfc20` | **INDIRECT** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5dfc20` | **INDIRECT** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5dfc20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5dfc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5dfc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5dfc20` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x5dfc20` | **CAST** | `(unique, 0x10000370, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 69 | `0x5dfc24` | **MULTIEQUAL** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5dfc24` | **MULTIEQUAL** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dfc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dfc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dfc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5dfc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5dfc24` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5dfc24` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5dfc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5dfc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5dfc3c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 80 | `0x5dfc3c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5dfc3c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x5dfc40` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x5dfc44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 84 | `0x5dfc44` | **INDIRECT** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5dfc44` | **INDIRECT** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5dfc44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5dfc44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5dfc44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5dfc48` | **CBRANCH** | `` | `(ram, 0x5dfd30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5dfc50` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x5dfc50` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5dfc6c` | **COPY** | `(ram, 0xcc2cec, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 98 | `0x5dfc6c` | **COPY** | `(ram, 0xcc2cf0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 99 | `0x5dfc70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 100 | `0x5dfc78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point division |
| 101 | `0x5dfc80` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 102 | `0x5dfc84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point division |
| 103 | `0x5dfc90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 104 | `0x5dfc9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 105 | `0x5dfca0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbccccccd, 4)` | Floating-point addition |
| 106 | `0x5dfca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3dae147b, 4)` | Floating-point addition |
| 107 | `0x5dfcac` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 108 | `0x5dfcb0` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 109 | `0x5dfcb0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x5dfcb0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 111 | `0x5dfcb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 112 | `0x5dfcb8` | **CBRANCH** | `` | `(ram, 0x5dfd44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5dfcbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x5dfcbc` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5dfcbc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5dfcbc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5dfcbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5dfcc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5dfcc0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5dfcc0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5dfcc0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5dfcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5dfcc4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5dfcc4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5dfcc4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5dfcc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5dfcc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x5dfccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5dfcd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5dfcd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000337, 8), (unique, 0x1000033f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5dfcd0` | **COPY** | `(unique, 0x10000337, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x5dfcd0` | **COPY** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000378, 8)` | Direct copy/assignment of a value |
| 133 | `0x5dfcd0` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x5dfcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5dfcd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x5dfcdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5dfcdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000327, 8), (unique, 0x1000032f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5dfcdc` | **COPY** | `(unique, 0x10000327, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x5dfcdc` | **COPY** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000380, 8)` | Direct copy/assignment of a value |
| 140 | `0x5dfcdc` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x5dfce0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 142 | `0x5dfce0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5dfce0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5dfce0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5dfce4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 146 | `0x5dfce4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5dfce4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5dfce4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5dfcec` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5dfcec` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5dfcec` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5dfcec` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5dfcec` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5dfcec` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5dfcec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 156 | `0x5dfcec` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 157 | `0x5dfcf0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 158 | `0x5dfcf0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5dfcf0` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5dfcf0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5dfcf0` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 162 | `0x5dfcf4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 163 | `0x5dfd00` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000390, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 164 | `0x5dfd00` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x1000039c, 4), (register, 0x50a4, 4)` | Floating-point subtraction |
| 165 | `0x5dfd00` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x5dfd00` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000031f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x5dfd00` | **INT_RIGHT** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000394, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x5dfd00` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 169 | `0x5dfd00` | **CAST** | `(unique, 0x10000394, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 170 | `0x5dfd00` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 171 | `0x5dfd08` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 172 | `0x5dfd0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 173 | `0x5dfd0c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 174 | `0x5dfd10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 175 | `0x5dfd10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x5dfd18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5024, 4)` | Floating-point addition |
| 177 | `0x5dfd20` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x5dfd24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 179 | `0x5dfd24` | **CBRANCH** | `` | `(ram, 0x5dfd5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5dfd28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 181 | `0x5dfd2c` | **BRANCH** | `` | `(ram, 0x5dfd5c, 1)` | Unconditional jump to target address |
| 182 | `0x5dfd38` | **CALL** | `` | `(ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 183 | `0x5dfd38` | **INDIRECT** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5dfd38` | **INDIRECT** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5dfd38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5dfd38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5dfd38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5dfd40` | **BRANCH** | `` | `(ram, 0x5dfd58, 1)` | Unconditional jump to target address |
| 194 | `0x5dfd54` | **CALL** | `` | `(ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 195 | `0x5dfd54` | **INDIRECT** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5dfd54` | **INDIRECT** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5dfd54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5dfd54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5dfd58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x5dfd58` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x5dfd58` | **MULTIEQUAL** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5dfd58` | **MULTIEQUAL** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5dfd58` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5dfd58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5dfd5c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5dfd5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5dfd5c` | **MULTIEQUAL** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5dfd5c` | **MULTIEQUAL** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5dfd5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5dfd5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5dfd74` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 218 | `0x5dfd74` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 219 | `0x5dfd74` | **COPY** | `(ram, 0xcc2cec, 4)` | `(ram, 0xcc2cec, 4)` | Direct copy/assignment of a value |
| 220 | `0x5dfd74` | **COPY** | `(ram, 0xcc2cf0, 4)` | `(ram, 0xcc2cf0, 4)` | Direct copy/assignment of a value |
| 221 | `0x5dfd74` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 222 | `0x5dfd74` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 223 | `0x5dfd74` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 224 | `0x5dfd74` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5080, 4) | ? | — | 1341 | 1360 | 19 |
| fVar9 | (register, 0x5080, 4) | ? | — | 378 | 394 | 16 |
| uVar10 | (register, 0x5084, 4) | ? | — | 1342 | 1362 | 20 |
| fVar11 | (register, 0x5084, 4) | ? | — | 379 | 395 | 16 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x40a0, 8) | ? | — | 41 | 1352 | 1311 |
| CVar13 | (VARIABLE, 0x0, 8) | ? | — | 468 | 507 | 39 |
| fVar6 | (register, 0x5020, 4) | ? | — | 832 | 1344 | 512 |
| fVar6 | (register, 0x5020, 4) | ? | — | 36 | 832 | 796 |
| fVar6 | (register, 0x5020, 4) | ? | — | 424 | 832 | 408 |
| fVar6 | (register, 0x5020, 4) | ? | — | 432 | 832 | 400 |
| fVar6 | (register, 0x5020, 4) | ? | — | 482 | 832 | 350 |
| fVar7 | (register, 0x5060, 4) | ? | — | 366 | 399 | 33 |
| uVar12 | (register, 0x50a0, 8) | ? | — | 362 | 1361 | 999 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1126 | 1126 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1120 | 1326 | 206 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1120 | 1126 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1121 | 1126 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1121 | 1123 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1122 | 1122 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1123 | 1123 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 578 | 1317 | 739 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 575 | 1270 | 695 |
| pCVar2 | (unique, 0x10000327, 8) | ? | — | 575 | 1346 | 771 |
| pCVar2 | (unique, 0x1000032f, 8) | ? | — | 575 | 1347 | 772 |
| pCVar2 | (unique, 0x10000347, 8) | ? | — | 578 | 1350 | 772 |
| pCVar2 | (unique, 0x1000034f, 8) | ? | — | 578 | 1351 | 773 |
| bVar3 | (register, 0x4000, 1) | ? | — | 148 | 153 | 5 |
| local_40 | (register, 0x4040, 8) | ? | — | 1154 | 1320 | 166 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1154 | 1160 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1155 | 1160 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1155 | 1157 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1156 | 1156 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1157 | 1157 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 44 | 1249 | 1205 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 291 | 1264 | 973 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1140 | 1323 | 183 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1140 | 1140 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1141 | 1329 | 188 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1134 | 1142 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1139 | 1143 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1142 | 1142 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1143 | 1143 | 0 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 293 | 1265 | 972 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1310 | 1350 | 40 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 577 | 1337 | 760 |
| pCVar1 | (unique, 0x10000337, 8) | ? | — | 577 | 1348 | 771 |
| pCVar1 | (unique, 0x1000033f, 8) | ? | — | 577 | 1349 | 772 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 31 | 1262 | 1231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| pPlayerPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar13 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x5dfd5c | COPY@0x5dfd74 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5dfc24 | INDIRECT@0x5dfc44 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5dfbdc | PTRSUB@0x5dfbe0, PTRSUB@0x5dfbe8, PTRSUB@0x5dfbe8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5dfcdc | PTRSUB@0x5dfce4, PTRSUB@0x5dfcf0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x5dfc24 | INDIRECT@0x5dfc44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5dfcd0 | PTRSUB@0x5dfce0, PTRSUB@0x5dfcec, PTRSUB@0x5dfcec |

### SSA Def-Use Graph

Nodes: 49 | Edges: 115

## Decompiler AST

Nodes: 469 | Edges: 468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dfb9c | — |
| block_1 | BlockNode | B1 | 0x5dfbc0 | — |
| block_2 | BlockNode | B2 | 0x5dfbcc | — |
| block_3 | BlockNode | B3 | 0x5dfbdc | — |
| block_4 | BlockNode | B4 | 0x5dfbdc | — |
| block_5 | BlockNode | B5 | 0x5dfc00 | — |
| block_6 | BlockNode | B6 | 0x5dfc24 | — |
| block_7 | BlockNode | B7 | 0x5dfd30 | — |
| block_8 | BlockNode | B8 | 0x5dfc4c | — |
| block_9 | BlockNode | B9 | 0x5dfcbc | — |
| block_10 | BlockNode | B10 | 0x5dfcd0 | — |
| block_11 | BlockNode | B11 | 0x5dfcd0 | — |
| block_12 | BlockNode | B12 | 0x5dfcdc | — |
| block_13 | BlockNode | B13 | 0x5dfcdc | — |
| block_14 | BlockNode | B14 | 0x5dfd28 | — |
| block_15 | BlockNode | B15 | 0x5dfd44 | — |
| block_16 | BlockNode | B16 | 0x5dfd58 | — |
| block_17 | BlockNode | B17 | 0x5dfd5c | — |
| stmt_0 | StmtNode | assignment | 0x5dfb9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dfbb8 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dfbbc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5dfbbc | 3 |
| expr_7 | ExprNode | None (ram, 0x5dfd58, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dfbc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000357, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dfbc0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dfbc0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000357, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dfbc4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dfbc8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5dfbc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5dfd5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5dfbcc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dfbcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dfbcc | 12 |
| expr_25 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dfbcc | 13 |
| expr_27 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dfbcc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dfbd0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dfbd0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dfbd0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dfbd0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dfbd4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dfbd8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5dfbdc | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dfbdc | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000347, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dfbdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000347, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dfbdc | 24 |
| expr_49 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dfbdc | 25 |
| expr_51 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5dfbe0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dfbe0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dfbe0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dfbe0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dfbe8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dfbe8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dfbe8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dfbe8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dfbe8 | 34 |
| expr_69 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dfbe8 | 35 |
| expr_71 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dfbe8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5dfbe8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5dfbe8 | 38 |
| expr_77 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5dfbf0 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dfbf0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dfbf0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dfbf0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0x5a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dfbf4 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000367, 1), (const, 0x7, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dfbf4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000367, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dfbf8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5dfbfc | 46 |
| expr_93 | ExprNode | None (ram, 0x5dfc24, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dfc00 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dfc10 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x5dfc10 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dfc10 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dfc14 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dfc18 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x5dfc18 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dfc18 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dfc1c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x5dfc20 | 56 |
| expr_113 | ExprNode | None (ram, 0x31b5a0, 8), (register, 0x40a0, 8), (unique, 0x10000368, 8), (uni... | — | — |
| stmt_114 | StmtNode | assignment | 0x5dfc20 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dfc20 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dfc20 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dfc20 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dfc20 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dfc20 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dfc20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dfc20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dfc20 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dfc20 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dfc20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000368, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dfc20 | 68 |
| expr_137 | ExprNode | (unique, 0x10000370, 8) (register, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dfc24 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dfc24 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dfc24 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5dfc24 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5dfc24 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5dfc24 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5dfc24 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dfc24 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dfc24 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dfc28 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dfc3c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5dfc3c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dfc3c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dfc40 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x5dfc44 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_168 | StmtNode | assignment | 0x5dfc44 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dfc44 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dfc44 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dfc44 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x94, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dfc44 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dfc44 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x94, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dfc44 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dfc44 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dfc44 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dfc44 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5dfc48 | 94 |
| expr_189 | ExprNode | None (ram, 0x5dfd30, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dfc50 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dfc50 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dfc6c | 97 |
| expr_195 | ExprNode | (ram, 0xcc2cec, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dfc6c | 98 |
| expr_197 | ExprNode | (ram, 0xcc2cf0, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dfc70 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dfc78 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5dfc80 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dfc84 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dfc90 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dfc9c | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5dfca0 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xbccccccd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dfca8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3dae147b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dfcac | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dfcb0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x5dfcb0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dfcb0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dfcb4 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5dfcb8 | 112 |
| expr_225 | ExprNode | None (ram, 0x5dfd44, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | load | 0x5dfcbc | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dfcbc | 114 |
| expr_229 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dfcbc | 115 |
| expr_231 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5dfcbc | 116 |
| expr_233 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dfcbc | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5dfcc0 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dfcc0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dfcc0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dfcc0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dfcc0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dfcc4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dfcc4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dfcc4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5dfcc4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dfcc8 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5dfccc | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5dfcd0 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dfcd0 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000337, 8), (unique, 0x1000033f, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dfcd0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000337, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dfcd0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000378, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5dfcd0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dfcd4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dfcd8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x5dfcdc | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5dfcdc | 137 |
| expr_275 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000327, 8), (unique, 0x1000032f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dfcdc | 138 |
| expr_277 | ExprNode | (unique, 0x10000327, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dfcdc | 139 |
| expr_279 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000380, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dfcdc | 140 |
| expr_281 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5dfce0 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dfce0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dfce0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dfce0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5dfce4 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5dfce4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000147, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5dfce4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5dfce4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5dfcec | 149 |
| expr_299 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dfcec | 150 |
| expr_301 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dfcec | 151 |
| expr_303 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5dfcec | 152 |
| expr_305 | ExprNode | (unique, 0x10000307, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dfcec | 153 |
| expr_307 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5dfcec | 154 |
| expr_309 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5dfcec | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5dfcec | 156 |
| expr_313 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5dfcf0 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dfcf0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5dfcf0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dfcf0 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5dfcf0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000388, 8) (unique, 0xcb00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5dfcf4 | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dfd00 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (unique, 0x10000390, 4), (register, 0x50a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dfd00 | 164 |
| expr_329 | ExprNode | (register, 0x5084, 4) (unique, 0x1000039c, 4), (register, 0x50a4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dfd00 | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dfd00 | 166 |
| expr_333 | ExprNode | (register, 0x50a4, 4) (unique, 0x1000031f, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5dfd00 | 167 |
| expr_335 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000394, 8), (const, 0x20, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5dfd00 | 168 |
| expr_337 | ExprNode | (unique, 0x10000390, 4) (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dfd00 | 169 |
| expr_339 | ExprNode | (unique, 0x10000394, 8) (register, 0x50a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5dfd00 | 170 |
| expr_341 | ExprNode | (unique, 0x1000039c, 4) (register, 0x5084, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5dfd08 | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x44000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5dfd0c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dfd0c | 173 |
| expr_347 | ExprNode | (register, 0x5024, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5dfd10 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dfd10 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5dfd18 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5024, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dfd20 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5dfd24 | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (const, 0x42c80000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5dfd24 | 179 |
| expr_359 | ExprNode | None (ram, 0x5dfd5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5dfd28 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44000000, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5dfd2c | 181 |
| expr_363 | ExprNode | None (ram, 0x5dfd5c, 1) | — | — |
| stmt_364 | StmtNode | call | 0x5dfd38 | 182 |
| expr_365 | ExprNode | None (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5dfd38 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (const, 0x1ea, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5dfd38 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (const, 0x1ea, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dfd38 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dfd38 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5dfd38 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5dfd38 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5dfd38 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1ea, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5dfd38 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1ea, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5dfd38 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ea, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5dfd38 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ea, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x5dfd40 | 193 |
| expr_387 | ExprNode | None (ram, 0x5dfd58, 1) | — | — |
| stmt_388 | StmtNode | call | 0x5dfd54 | 194 |
| expr_389 | ExprNode | None (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5dfd54 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (const, 0x1e0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5dfd54 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (const, 0x1e0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5dfd54 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1e0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5dfd54 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1e0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5dfd54 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5dfd54 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5dfd54 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dfd54 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5dfd54 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5dfd54 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5dfd58 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5dfd58 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5dfd58 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5dfd58 | 208 |
| expr_417 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5dfd58 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5dfd58 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5dfd5c | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_424 | StmtNode | assignment | 0x5dfd5c | 212 |
| expr_425 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x5dfd5c | 213 |
| expr_427 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x5dfd5c | 214 |
| expr_429 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x5dfd5c | 215 |
| expr_431 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x5dfd5c | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_434 | StmtNode | return | 0x5dfd74 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5dfd74 | 218 |
| expr_437 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5dfd74 | 219 |
| expr_439 | ExprNode | (ram, 0xcc2cec, 4) (ram, 0xcc2cec, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5dfd74 | 220 |
| expr_441 | ExprNode | (ram, 0xcc2cf0, 4) (ram, 0xcc2cf0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5dfd74 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5dfd74 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5dfd74 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5dfd74 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dfb9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5dfbb8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5dfbbc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5dfbbc | if ((unique, 0x31600, 1)) goto (ram, 0x5dfd58, 1) |  | (ram, 0x5dfd58, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5dfbc0 | (unique, 0x10000357, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000357, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5dfbc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8e8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8e8, 8) | inferred |
| 6 | 0x5dfbc0 | (register, 0x40a0, 8) = cast((unique, 0x10000357, 8)) | (register, 0x40a0, 8) | (unique, 0x10000357, 8) | inferred |
| 7 | 0x5dfbc4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5dfbc8 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5dfbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfd5c, 1) |  | (ram, 0x5dfd5c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5dfbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5dfbcc | (unique, 0x10000097, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5dfbcc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5dfbcc | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5dfbcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5dfbd0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5dfbd0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5dfbd0 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5dfbd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5dfbd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5dfbd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5dfbdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5dfbdc | (unique, 0x3b500, 8) = phi((unique, 0x10000347, 8), (unique, 0x1000034f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000347, 8), (unique, 0x1000034f, 8) | inferred |
| 23 | 0x5dfbdc | (unique, 0x10000347, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000347, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5dfbdc | (unique, 0x1000034f, 8) = copy((unique, 0x1000035f, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000035f, 8) | inferred |
| 25 | 0x5dfbdc | (unique, 0x1000035f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035f, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5dfbe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5dfbe0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5dfbe0 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5dfbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5dfbe8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5dfbe8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5dfbe8 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5dfbe8 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5dfbe8 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5dfbe8 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x4, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5dfbe8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x5dfbe8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 38 | 0x5dfbe8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 39 | 0x5dfbf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x5dfbf0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5dfbf0 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5dfbf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0x5a, 8) | inferred |
| 43 | 0x5dfbf4 | (unique, 0x24300, 1) = int_and((unique, 0x10000367, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000367, 1), (const, 0x7, 1) | inferred |
| 44 | 0x5dfbf4 | (unique, 0x10000367, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000367, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x5dfbf8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 46 | 0x5dfbfc | if ((register, 0x108, 1)) goto (ram, 0x5dfc24, 1) |  | (ram, 0x5dfc24, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5dfc00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 48 | 0x5dfc10 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 49 | 0x5dfc10 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x5dfc10 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x5dfc14 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x5dfc18 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 53 | 0x5dfc18 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x5dfc18 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x5dfc1c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x5dfc20 | (ram, 0x31b5a0, 8)((register, 0x40a0, 8), (unique, 0x10000368, 8), (unique, 0x10000370, 8), (const, 0x1, 1)) |  | (ram, 0x31b5a0, 8), (register, 0x40a0, 8), (unique, 0x10000368, 8),... | inferred |
| 57 | 0x5dfc20 | (ram, 0xcc2cec, 4) = indirect((ram, 0xcc2cec, 4), (const, 0x7a, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (const, 0x7a, 4) | inferred |
| 58 | 0x5dfc20 | (ram, 0xcc2cf0, 4) = indirect((ram, 0xcc2cf0, 4), (const, 0x7a, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (const, 0x7a, 4) | inferred |
| 59 | 0x5dfc20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7a, 4) | inferred |
| 60 | 0x5dfc20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4) | inferred |
| 61 | 0x5dfc20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | inferred |
| 62 | 0x5dfc20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x5dfc20 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x7a, 4) | inferred |
| 64 | 0x5dfc20 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x7a, 4) | inferred |
| 65 | 0x5dfc20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x5dfc20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x5dfc20 | (unique, 0x10000368, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000368, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x5dfc20 | (unique, 0x10000370, 8) = cast((register, 0x8, 8)) | (unique, 0x10000370, 8) | (register, 0x8, 8) | inferred |
| 69 | 0x5dfc24 | (ram, 0xcc2cec, 4) = phi((ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4) | inferred |
| 70 | 0x5dfc24 | (ram, 0xcc2cf0, 4) = phi((ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4) | inferred |
| 71 | 0x5dfc24 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 72 | 0x5dfc24 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 73 | 0x5dfc24 | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 74 | 0x5dfc24 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 75 | 0x5dfc24 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 76 | 0x5dfc24 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 77 | 0x5dfc24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 78 | 0x5dfc28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 79 | 0x5dfc3c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 80 | 0x5dfc3c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x5dfc3c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x5dfc40 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x5dfc44 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 84 | 0x5dfc44 | (ram, 0xcc2cec, 4) = indirect((ram, 0xcc2cec, 4), (const, 0x94, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (const, 0x94, 4) | inferred |
| 85 | 0x5dfc44 | (ram, 0xcc2cf0, 4) = indirect((ram, 0xcc2cf0, 4), (const, 0x94, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (const, 0x94, 4) | inferred |
| 86 | 0x5dfc44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | inferred |
| 87 | 0x5dfc44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x94, 4) | inferred |
| 88 | 0x5dfc44 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | inferred |
| 89 | 0x5dfc44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x94, 4) | inferred |
| 90 | 0x5dfc44 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | inferred |
| 91 | 0x5dfc44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x94, 4) | inferred |
| 92 | 0x5dfc44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 93 | 0x5dfc44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 94 | 0x5dfc48 | if ((register, 0x4000, 1)) goto (ram, 0x5dfd30, 1) |  | (ram, 0x5dfd30, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x5dfc50 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5dfc50 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5dfc6c | (ram, 0xcc2cec, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (ram, 0xcc2cec, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 98 | 0x5dfc6c | (ram, 0xcc2cf0, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (ram, 0xcc2cf0, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 99 | 0x5dfc70 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 100 | 0x5dfc78 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x5dfc80 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 102 | 0x5dfc84 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x5dfc90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 104 | 0x5dfc9c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 105 | 0x5dfca0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xbccccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xbccccccd, 4) | inferred |
| 106 | 0x5dfca8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x3dae147b, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3dae147b, 4) | inferred |
| 107 | 0x5dfcac | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x5dfcb0 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 109 | 0x5dfcb0 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x5dfcb0 | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4) | inferred |
| 111 | 0x5dfcb4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 112 | 0x5dfcb8 | if ((register, 0x100, 1)) goto (ram, 0x5dfd44, 1) |  | (ram, 0x5dfd44, 1), (register, 0x100, 1) | inferred |
| 113 | 0x5dfcbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x5dfcbc | (unique, 0x100000ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5dfcbc | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5dfcbc | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5dfcbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x18, 8) | inferred |
| 118 | 0x5dfcc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5dfcc0 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5dfcc0 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5dfcc0 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5dfcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x18, 8) | inferred |
| 123 | 0x5dfcc4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5dfcc4 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5dfcc4 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5dfcc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5dfcc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5dfccc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x5dfcd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5dfcd0 | (unique, 0x3b500, 8) = phi((unique, 0x10000337, 8), (unique, 0x1000033f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000337, 8), (unique, 0x1000033f, 8) | inferred |
| 131 | 0x5dfcd0 | (unique, 0x10000337, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000337, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x5dfcd0 | (unique, 0x1000033f, 8) = copy((unique, 0x10000378, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000378, 8) | inferred |
| 133 | 0x5dfcd0 | (unique, 0x10000378, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x5dfcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 135 | 0x5dfcd8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5dfcdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x5dfcdc | (unique, 0x3b500, 8) = phi((unique, 0x10000327, 8), (unique, 0x1000032f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000327, 8), (unique, 0x1000032f, 8) | inferred |
| 138 | 0x5dfcdc | (unique, 0x10000327, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000327, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x5dfcdc | (unique, 0x1000032f, 8) = copy((unique, 0x10000380, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000380, 8) | inferred |
| 140 | 0x5dfcdc | (unique, 0x10000380, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x5dfce0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 142 | 0x5dfce0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5dfce0 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5dfce0 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5dfce4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 146 | 0x5dfce4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5dfce4 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5dfce4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5dfcec | (unique, 0x100002ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5dfcec | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5dfcec | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5dfcec | (unique, 0x10000307, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5dfcec | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5dfcec | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5dfcec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 156 | 0x5dfcec | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 157 | 0x5dfcf0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 158 | 0x5dfcf0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5dfcf0 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5dfcf0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | inferred |
| 161 | 0x5dfcf0 | (unique, 0x10000388, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000388, 8) | (unique, 0xcb00, 8) | inferred |
| 162 | 0x5dfcf4 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x5dfd00 | (register, 0x5080, 4) = float_sub((unique, 0x10000390, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (unique, 0x10000390, 4), (register, 0x50a0, 4) | inferred |
| 164 | 0x5dfd00 | (register, 0x5084, 4) = float_sub((unique, 0x1000039c, 4), (register, 0x50a4, 4)) | (register, 0x5084, 4) | (unique, 0x1000039c, 4), (register, 0x50a4, 4) | inferred |
| 165 | 0x5dfd00 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5dfd00 | (register, 0x50a4, 4) = subpiece((unique, 0x1000031f, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000031f, 8), (const, 0x0, 4) | inferred |
| 167 | 0x5dfd00 | (unique, 0x1000031f, 8) = int_right((unique, 0x10000394, 8), (const, 0x20, 4)) | (unique, 0x1000031f, 8) | (unique, 0x10000394, 8), (const, 0x20, 4) | inferred |
| 168 | 0x5dfd00 | (unique, 0x10000390, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000390, 4) | (register, 0x5080, 4) | inferred |
| 169 | 0x5dfd00 | (unique, 0x10000394, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000394, 8) | (register, 0x50a0, 8) | inferred |
| 170 | 0x5dfd00 | (unique, 0x1000039c, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000039c, 4) | (register, 0x5084, 4) | inferred |
| 171 | 0x5dfd08 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x44000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x44000000, 4) | inferred |
| 172 | 0x5dfd0c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 173 | 0x5dfd0c | (register, 0x5024, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5024, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 174 | 0x5dfd10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 175 | 0x5dfd10 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x5dfd18 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5024, 4) | inferred |
| 177 | 0x5dfd20 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x5dfd24 | (unique, 0x2b00, 1) = float_less((const, 0x42c80000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x42c80000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x5dfd24 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dfd5c, 1) |  | (ram, 0x5dfd5c, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x5dfd28 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 181 | 0x5dfd2c | branch((ram, 0x5dfd5c, 1)) |  | (ram, 0x5dfd5c, 1) | inferred |
| 182 | 0x5dfd38 | (ram, 0x321e30, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5dfd38 | (ram, 0xcc2cec, 4) = indirect((ram, 0xcc2cec, 4), (const, 0x1ea, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (const, 0x1ea, 4) | inferred |
| 184 | 0x5dfd38 | (ram, 0xcc2cf0, 4) = indirect((ram, 0xcc2cf0, 4), (const, 0x1ea, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (const, 0x1ea, 4) | inferred |
| 185 | 0x5dfd38 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4) | inferred |
| 186 | 0x5dfd38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4) | inferred |
| 187 | 0x5dfd38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4) | inferred |
| 188 | 0x5dfd38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4) | inferred |
| 189 | 0x5dfd38 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ea, 4) | inferred |
| 190 | 0x5dfd38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ea, 4) | inferred |
| 191 | 0x5dfd38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ea, 4) | inferred |
| 192 | 0x5dfd38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ea, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ea, 4) | inferred |
| 193 | 0x5dfd40 | branch((ram, 0x5dfd58, 1)) |  | (ram, 0x5dfd58, 1) | inferred |
| 194 | 0x5dfd54 | (ram, 0x321e30, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5dfd54 | (ram, 0xcc2cec, 4) = indirect((ram, 0xcc2cec, 4), (const, 0x1e0, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (const, 0x1e0, 4) | inferred |
| 196 | 0x5dfd54 | (ram, 0xcc2cf0, 4) = indirect((ram, 0xcc2cf0, 4), (const, 0x1e0, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (const, 0x1e0, 4) | inferred |
| 197 | 0x5dfd54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e0, 4) | inferred |
| 198 | 0x5dfd54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e0, 4) | inferred |
| 199 | 0x5dfd54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e0, 4) | inferred |
| 200 | 0x5dfd54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4) | inferred |
| 201 | 0x5dfd54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4) | inferred |
| 202 | 0x5dfd54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4) | inferred |
| 203 | 0x5dfd54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e0, 4) | inferred |
| 204 | 0x5dfd54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e0, 4) | inferred |
| 205 | 0x5dfd58 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x5dfd58 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x5dfd58 | (ram, 0xcc2cec, 4) = phi((ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4) | inferred |
| 208 | 0x5dfd58 | (ram, 0xcc2cf0, 4) = phi((ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4) | inferred |
| 209 | 0x5dfd58 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 210 | 0x5dfd58 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 211 | 0x5dfd5c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 212 | 0x5dfd5c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 213 | 0x5dfd5c | (ram, 0xcc2cec, 4) = phi((ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0xcc2cec, 4), (ram, 0... | inferred |
| 214 | 0x5dfd5c | (ram, 0xcc2cf0, 4) = phi((ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0xcc2cf0, 4), (ram, 0... | inferred |
| 215 | 0x5dfd5c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 216 | 0x5dfd5c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 217 | 0x5dfd74 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 218 | 0x5dfd74 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x5dfd74 | (ram, 0xcc2cec, 4) = copy((ram, 0xcc2cec, 4)) | (ram, 0xcc2cec, 4) | (ram, 0xcc2cec, 4) | inferred |
| 220 | 0x5dfd74 | (ram, 0xcc2cf0, 4) = copy((ram, 0xcc2cf0, 4)) | (ram, 0xcc2cf0, 4) | (ram, 0xcc2cf0, 4) | inferred |
| 221 | 0x5dfd74 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 222 | 0x5dfd74 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 223 | 0x5dfd74 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 224 | 0x5dfd74 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfb9c\n0x5dfbbc"]
    BB1["Block 1\n0x5dfbc0\n0x5dfbc8"]
    BB2["Block 2\n0x5dfbcc\n0x5dfbdc"]
    BB3["Block 3\n0x5dfbdc\n0x5dfbdc"]
    BB4["Block 4\n0x5dfbdc\n0x5dfbfc"]
    BB5["Block 5\n0x5dfc00\n0x5dfc20"]
    BB6["Block 6\n0x5dfc24\n0x5dfc48"]
    BB7["Block 7\n0x5dfd30\n0x5dfd40"]
    BB8["Block 8\n0x5dfc4c\n0x5dfcb8"]
    BB9["Block 9\n0x5dfcbc\n0x5dfcd0"]
    BB10["Block 10\n0x5dfcd0\n0x5dfcd0"]
    BB11["Block 11\n0x5dfcd0\n0x5dfcdc"]
    BB12["Block 12\n0x5dfcdc\n0x5dfcdc"]
    BB13["Block 13\n0x5dfcdc\n0x5dfd24"]
    BB14["Block 14\n0x5dfd28\n0x5dfd2c"]
    BB15["Block 15\n0x5dfd44\n0x5dfd54"]
    BB16["Block 16\n0x5dfd58\n0x5dfd58"]
    BB17["Block 17\n0x5dfd5c\n0x5dfd74"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dfb9c | 0x5dfbbc | 0 | 2 |
| 1 | 0x5dfbc0 | 0x5dfbc8 | 1 | 2 |
| 2 | 0x5dfbcc | 0x5dfbdc | 1 | 2 |
| 3 | 0x5dfbdc | 0x5dfbdc | 1 | 1 |
| 4 | 0x5dfbdc | 0x5dfbfc | 2 | 2 |
| 5 | 0x5dfc00 | 0x5dfc20 | 1 | 1 |
| 6 | 0x5dfc24 | 0x5dfc48 | 2 | 2 |
| 7 | 0x5dfd30 | 0x5dfd40 | 1 | 1 |
| 8 | 0x5dfc4c | 0x5dfcb8 | 1 | 2 |
| 9 | 0x5dfcbc | 0x5dfcd0 | 1 | 2 |
| 10 | 0x5dfcd0 | 0x5dfcd0 | 1 | 1 |
| 11 | 0x5dfcd0 | 0x5dfcdc | 2 | 2 |
| 12 | 0x5dfcdc | 0x5dfcdc | 1 | 1 |
| 13 | 0x5dfcdc | 0x5dfd24 | 2 | 2 |
| 14 | 0x5dfd28 | 0x5dfd2c | 1 | 1 |
| 15 | 0x5dfd44 | 0x5dfd54 | 1 | 1 |
| 16 | 0x5dfd58 | 0x5dfd58 | 3 | 1 |
| 17 | 0x5dfd5c | 0x5dfd74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfb9c\n0x5dfbbf"]
    BB1["Block 1\n0x5dfbc0\n0x5dfbcb"]
    BB2["Block 2\n0x5dfbcc\n0x5dfbff"]
    BB3["Block 3\n0x5dfc00\n0x5dfc23"]
    BB4["Block 4\n0x5dfc24\n0x5dfc4b"]
    BB5["Block 5\n0x5dfc4c\n0x5dfcbb"]
    BB6["Block 6\n0x5dfcbc\n0x5dfd27"]
    BB7["Block 7\n0x5dfd28\n0x5dfd2f"]
    BB8["Block 8\n0x5dfd30\n0x5dfd43"]
    BB9["Block 9\n0x5dfd44\n0x5dfd4b"]
    BB10["Block 10\n0x5dfd4c\n0x5dfd57"]
    BB11["Block 11\n0x5dfd58\n0x5dfd5b"]
    BB12["Block 12\n0x5dfd5c\n0x5dfd77"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dfb9c | 0x5dfbbf | 9 |
| 1 | 0x5dfbc0 | 0x5dfbcb | 3 |
| 2 | 0x5dfbcc | 0x5dfbff | 13 |
| 3 | 0x5dfc00 | 0x5dfc23 | 9 |
| 4 | 0x5dfc24 | 0x5dfc4b | 10 |
| 5 | 0x5dfc4c | 0x5dfcbb | 28 |
| 6 | 0x5dfcbc | 0x5dfd27 | 27 |
| 7 | 0x5dfd28 | 0x5dfd2f | 2 |
| 8 | 0x5dfd30 | 0x5dfd43 | 5 |
| 9 | 0x5dfd44 | 0x5dfd4b | 2 |
| 10 | 0x5dfd4c | 0x5dfd57 | 3 |
| 11 | 0x5dfd58 | 0x5dfd5b | 1 |
| 12 | 0x5dfd5c | 0x5dfd77 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 13 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | pPlayerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetFreeAimAssistance["GetFreeAimAssistance"]
    AimWeaponUpDown_caller["AimWeaponUpDown"]
    AimWeaponUpDown_caller --> GetFreeAimAssistance
    AimWeaponLeftRight_caller["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller --> GetFreeAimAssistance
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    GetFreeAimAssistance -->|"call"| GetHeadAndFootPositions_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    GetFreeAimAssistance -->|"call"| CalcScreenCoors_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    GetFreeAimAssistance -->|"call"| SetWeaponLockOnTarget_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    GetFreeAimAssistance -->|"call"| SetWeaponLockOnTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AimWeaponUpDown` | `CPad` | `0x5dfd78` |
| `AimWeaponLeftRight` | `CPad` | `0x5df9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` | `0x5dfc20` | No | Yes | GetHeadAndFootPositions |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x5dfc44` | No | Yes | CalcScreenCoors |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x5dfd38` | No | Yes | SetWeaponLockOnTarget |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x5dfd54` | No | Yes | SetWeaponLockOnTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ce8` | — | — | INDIRECTION | No | Yes |
| `0x8d1418` | — | — | DATA | No | Yes |
| `0x5dfb0c` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfee0` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

