# Function: `WillBulletHitSomething`

> **Qualified Name:** `CPad::WillBulletHitSomething`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de4e0` |
| **Signature** | `bool WillBulletHitSomething(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x5de4e0` .. `0x5de59b` |

## Function Metadata

**Comment:**

Pad.cpp:3276
DWARF DIE: a15470
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de4e0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool WillBulletHitSomething(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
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
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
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
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3276
   DWARF DIE: a15470
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPad::WillBulletHitSomething(CPed *pPed)

{
  CVector vecGunMuzzle;
  bool bVar1;
  CWeaponInfo *pCVar2;
  CColPoint CStack_80;
  RwV3d local_50;
  RwV3d local_40;
  RwV3d local_30;
  CEntity *local_18;
  
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CVector vecBarrelPos@[???]
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: CVector vecSource@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  CPed::GetTransformedBonePosition(pPed,&local_30,0x18,false);
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
  local_50.x = 0.0;
  local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar2 = CWeaponInfo::GetWeaponInfo
                     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  vecGunMuzzle.super_RwV3d.z = local_30.z;
  vecGunMuzzle.super_RwV3d.x = local_30.x;
  vecGunMuzzle.super_RwV3d.y = local_30.y;
  CCamera::Find3rdPersonCamTargetVector
            (&TheCamera,pCVar2->m_fWeaponRange,vecGunMuzzle,(CVector *)&local_40,
             (CVector *)&local_50);
  local_18 = (CEntity *)0x0;
  bVar1 = CWorld::ProcessLineOfSight
                    ((CVector *)&local_40,(CVector *)&local_50,&CStack_80,&local_18,false,true,true,
                     false,false,false,false,false);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de4f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5de500` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 2 | `0x5de500` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5de500` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5de504` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5de508` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6 | `0x5de508` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5de508` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5de50c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 9 | `0x5de50c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5de50c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5de510` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5de514` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 13 | `0x5de514` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5de514` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5de518` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5de51c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5de51c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5de51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5de528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 20 | `0x5de528` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5de528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5de528` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5de52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 24 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5de52c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5de530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5de530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5de53c` | **PIECE** | `(unique, 0x1000009b, 12)` | `(unique, 0x100000a3, 4), (unique, 0x1000009b, 8)` | Concatenate two values into a larger one |
| 33 | `0x5de53c` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 34 | `0x5de53c` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5de53c` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5de53c` | **PIECE** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000009f, 4), (unique, 0x1000009b, 4)` | Concatenate two values into a larger one |
| 37 | `0x5de53c` | **COPY** | `(unique, 0x1000009b, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 38 | `0x5de53c` | **COPY** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 39 | `0x5de544` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5de548` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5de54c` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x100000a7, 8), (register, 0x5000, 4), (...` | Direct function call |
| 42 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5de54c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5de54c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5de54c` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x5de54c` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 51 | `0x5de550` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5de554` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5de558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5de55c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5de570` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x5de584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000137, 8), (unique, 0x1000013f, 8),...` | Direct function call |
| 57 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5de584` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5de584` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x5de584` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x5de598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x5de598` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 375 | 426 | 51 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 375 | 376 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 376 | 377 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 377 | 377 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 367 | 429 | 62 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 367 | 368 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 368 | 369 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 369 | 369 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 65 | 414 | 349 |
| bVar1 | (register, 0x4000, 1) | ? | — | 134 | 200 | 66 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 383 | 423 | 40 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 383 | 384 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 384 | 435 | 51 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 385 | 386 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 386 | 386 | 0 |
| vecGunMuzzle | (unique, 0x1000009b, 12) | ? | — | 96 | 382 | 286 |
| pPed | (register, 0x4000, 8) | ? | — | 32 | 412 | 380 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 116 | 398 | 282 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 398 | 398 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 19 | Edges: 37

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de4e0 | — |
| stmt_0 | StmtNode | assignment | 0x5de4f0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de500 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x5de500 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5de500 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5de504 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5de508 | 5 |
| expr_11 | ExprNode | None (ram, 0x328ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x5de508 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5de508 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de50c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x5de50c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5de50c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5de510 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5de514 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x5de514 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5de514 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5de518 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5de51c | 16 |
| expr_33 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5de51c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5de51c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5de528 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5de528 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de528 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x5de528 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5de52c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5de52c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5de52c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5de52c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5de52c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5de52c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5de52c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5de530 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5de530 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5de53c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 12) (unique, 0x100000a3, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5de53c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5de53c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5de53c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5de53c | 36 |
| expr_73 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5de53c | 37 |
| expr_75 | ExprNode | (unique, 0x1000009b, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5de53c | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5de544 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5de548 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5de54c | 41 |
| expr_83 | ExprNode | None (ram, 0x330000, 8), (unique, 0x100000a7, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_84 | StmtNode | assignment | 0x5de54c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5de54c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5de54c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5de54c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5de54c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5de54c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5de54c | 48 |
| expr_97 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5de54c | 49 |
| expr_99 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5de54c | 50 |
| expr_101 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4010, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5de550 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5de554 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5de558 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5de55c | 54 |
| expr_109 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5de570 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5de584 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x10000137, 8), (unique, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x5de584 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5de584 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5de584 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5de584 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5de584 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5de584 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5de584 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5de584 | 64 |
| expr_129 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5de584 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5de598 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5de598 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de4f0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5de500 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 2 | 0x5de500 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5de500 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5de504 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5de508 | (ram, 0x328ad0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x18, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x5de508 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x20, 4) | inferred |
| 7 | 0x5de508 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x20, 4) | inferred |
| 8 | 0x5de50c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 9 | 0x5de50c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5de50c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5de510 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x5de514 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 13 | 0x5de514 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x5de514 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5de518 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5de51c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5de51c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 18 | 0x5de51c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 19 | 0x5de528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 20 | 0x5de528 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 21 | 0x5de528 | (unique, 0xc000, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 22 | 0x5de528 | (unique, 0x1000011f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5de52c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 24 | 0x5de52c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x41, 4) | inferred |
| 25 | 0x5de52c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x41, 4) | inferred |
| 26 | 0x5de52c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | inferred |
| 27 | 0x5de52c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | inferred |
| 28 | 0x5de52c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | inferred |
| 29 | 0x5de52c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | inferred |
| 30 | 0x5de530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5de530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5de53c | (unique, 0x1000009b, 12) = piece((unique, 0x100000a3, 4), (unique, 0x1000009b, 8)) | (unique, 0x1000009b, 12) | (unique, 0x100000a3, 4), (unique, 0x1000009b, 8) | inferred |
| 33 | 0x5de53c | (unique, 0x100000a3, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000a3, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 34 | 0x5de53c | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | inferred |
| 35 | 0x5de53c | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 36 | 0x5de53c | (unique, 0x1000009b, 8) = piece((unique, 0x1000009f, 4), (unique, 0x1000009b, 4)) | (unique, 0x1000009b, 8) | (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | inferred |
| 37 | 0x5de53c | (unique, 0x1000009b, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (unique, 0x1000009b, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 38 | 0x5de53c | (unique, 0x1000009f, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (unique, 0x1000009f, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 39 | 0x5de544 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 40 | 0x5de548 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 41 | 0x5de54c | (ram, 0x330000, 8)((unique, 0x100000a7, 8), (register, 0x5000, 4), (unique, 0x1000009b, 12), (unique, 0x10000127, 8), (unique, 0x1000012f, 8)) |  | (ram, 0x330000, 8), (unique, 0x100000a7, 8), (register, 0x5000, 4),... | inferred |
| 42 | 0x5de54c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x60, 4) | inferred |
| 43 | 0x5de54c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | inferred |
| 44 | 0x5de54c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | inferred |
| 45 | 0x5de54c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 46 | 0x5de54c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 47 | 0x5de54c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 48 | 0x5de54c | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 49 | 0x5de54c | (unique, 0x10000127, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x5de54c | (unique, 0x1000012f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000012f, 8) | (register, 0x4010, 8) | inferred |
| 51 | 0x5de550 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 52 | 0x5de554 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 53 | 0x5de558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 54 | 0x5de55c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 55 | 0x5de570 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x5de584 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x10000137, 8), (unique, 0x1000013f, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x10000137, 8), (unique, 0x1000013f, 8... | inferred |
| 57 | 0x5de584 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x86, 4) | inferred |
| 58 | 0x5de584 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x86, 4) | inferred |
| 59 | 0x5de584 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x86, 4) | inferred |
| 60 | 0x5de584 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | inferred |
| 61 | 0x5de584 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x86, 4) | inferred |
| 62 | 0x5de584 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x86, 4) | inferred |
| 63 | 0x5de584 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x86, 4) | inferred |
| 64 | 0x5de584 | (unique, 0x10000137, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x5de584 | (unique, 0x1000013f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x5de598 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x5de598 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5de4e0\n0x5de598"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de4e0 | 0x5de598 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5de4e0\n0x5de59b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de4e0 | 0x5de59b | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WillBulletHitSomething["WillBulletHitSomething"]
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    WillBulletHitSomething -->|"call"| GetTransformedBonePosition_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    WillBulletHitSomething -->|"call"| GetWeaponInfo_callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    WillBulletHitSomething -->|"call"| Find3rdPersonCamTargetVector_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    WillBulletHitSomething -->|"call"| ProcessLineOfSight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x5de508` | No | Yes | GetTransformedBonePosition |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5de52c` | No | Yes | GetWeaponInfo |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x5de54c` | No | Yes | Find3rdPersonCamTargetVector |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5de584` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878c00` | — | — | INDIRECTION | No | Yes |
| `0x8d1070` | — | — | DATA | No | Yes |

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

