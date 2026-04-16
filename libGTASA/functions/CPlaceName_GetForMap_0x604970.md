# Function: `GetForMap`

> **Qualified Name:** `CPlaceName::GetForMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604970` |
| **Signature** | `GxtChar * GetForMap(CPlaceName * this, float x, float y)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CPlaceName` |
| **Class** | `CPlaceName` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x604970` .. `0x604a3f` |

## Function Metadata

**Comment:**

user.cpp:44
DWARF DIE: ab4a68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetForMap(CPlaceName * this, float x, float y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604970
 * Qualified namespace: CPlaceName
 * Class / struct (namespace): CPlaceName
 * Signature: GxtChar * GetForMap(CPlaceName * this, float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3223a0 | CEntryExitManager
 * CALLEE: FindSmallestZoneForPosition @ 0x32d590 | CTheZones
 * CALLEE: GetTranslatedName @ 0x321a20 | CZone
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
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPlaceName * | CPlaceName
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: float | float
 * TYPE: CZone * | CZone
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:44
   DWARF DIE: ab4a68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetForMap(CPlaceName * this, float x, float y) */

GxtChar * __thiscall CPlaceName::GetForMap(CPlaceName *this,float x,float y)

{
  CSimpleTransform *pCVar1;
  CZone *this_00;
  GxtChar *pGVar2;
  CPlayerPed *pCVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  CVector local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: CVector CursorPos@[???]
                       Unresolved local var: CZone * CurrNavZone@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPed * pPlayerPed@[???] */
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  pCVar3 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  if (pCVar3 != (CPlayerPed *)0x0) {
    if (((pCVar3->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      local_30.z = (pCVar1->m_translate).super_RwV3d.z;
      local_30.x = (pCVar1->m_translate).super_RwV3d.x;
      local_30.y = (pCVar1->m_translate).super_RwV3d.y;
      CEntryExitManager::GetPositionRelativeToOutsideWorld((CVector *)&local_30);
    }
    else {
      pCVar4 = (pCVar3->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      local_30.z = (pCVar1->m_translate).super_RwV3d.z;
      local_30.x = (pCVar1->m_translate).super_RwV3d.x;
      local_30.y = (pCVar1->m_translate).super_RwV3d.y;
    }
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.super_RwV3d.z = local_30.z;
  local_40.super_RwV3d.x = x;
  local_40.super_RwV3d.y = y;
  this_00 = CTheZones::FindSmallestZoneForPosition(&local_40,'\0');
  pGVar2 = CZone::GetTranslatedName(this_00);
  return pGVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604970` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x604994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6049a4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 3 | `0x6049a4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6049a4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6049a8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6049ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 7 | `0x6049ac` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6049ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6049ac` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6049b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6049b0` | **CBRANCH** | `` | `(ram, 0x604a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6049b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6049b4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6049b4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000087, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6049b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6049b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6049b8` | **CBRANCH** | `` | `(ram, 0x6049ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6049b8` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x6049bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6049bc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6049bc` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6049bc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6049bc` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6049bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6049c0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6049c0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6049c0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6049c0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6049c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6049c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6049c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6049cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6049d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6049d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6049d0` | **COPY** | `(unique, 0x100002b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x6049d0` | **COPY** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002d7, 8)` | Direct copy/assignment of a value |
| 37 | `0x6049d0` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6049d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6049d4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6049d4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6049d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6049dc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6049dc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6049dc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6049dc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6049dc` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6049dc` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6049dc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 49 | `0x6049dc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 50 | `0x6049dc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 51 | `0x6049e4` | **CALL** | `` | `(ram, 0x3223a0, 8), (unique, 0x100002df, 8)` | Direct function call |
| 52 | `0x6049e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6049e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6049e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6049e4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x6049e8` | **BRANCH** | `` | `(ram, 0x604a14, 1)` | Unconditional jump to target address |
| 57 | `0x6049ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6049ec` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6049ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6049f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6049f0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6049f0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6049f0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6049f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6049f4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6049f4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6049f4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6049f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6049f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6049fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x604a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x604a00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a7, 8), (unique, 0x100002af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x604a00` | **COPY** | `(unique, 0x100002a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x604a00` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x100002cf, 8)` | Direct copy/assignment of a value |
| 75 | `0x604a00` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x604a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x604a04` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x604a04` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x604a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x604a0c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x604a0c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x604a0c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x604a0c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x604a0c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x604a0c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x604a0c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 87 | `0x604a0c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 88 | `0x604a0c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 89 | `0x604a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x604a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x604a14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x604a24` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 93 | `0x604a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d590, 8), (register, 0x8, 8), (const, 0x0, 1)` | Direct function call |
| 94 | `0x604a28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002c7, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x604a28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002cb, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x604a28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x604a28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x604a28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x604a28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x604a28` | **COPY** | `(unique, 0x100002c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 101 | `0x604a28` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 102 | `0x604a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321a20, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x604a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x604a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x604a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x604a2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x604a2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x604a2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x604a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x604a3c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (unique, 0x100002c7, 4) | ? | — | 336 | 467 | 131 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 336 | 337 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 337 | 337 | 0 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 120 | 145 | 25 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar3 | (register, 0x4040, 8) | ? | — | 45 | 396 | 351 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 147 | 400 | 253 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 149 | 402 | 253 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 57 | 392 | 335 |
| local_30 | (register, 0x4040, 8) | ? | — | 347 | 451 | 104 |
| local_30 | (register, 0x4040, 8) | ? | — | 350 | 460 | 110 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 350 | 442 | 92 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 347 | 350 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 348 | 350 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 348 | 349 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 349 | 349 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 208 | 457 | 249 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 210 | 448 | 238 |
| pCVar1 | (unique, 0x100002a7, 8) | ? | — | 208 | 463 | 255 |
| pCVar1 | (unique, 0x100002af, 8) | ? | — | 208 | 464 | 256 |
| pCVar1 | (unique, 0x100002b7, 8) | ? | — | 210 | 465 | 255 |
| pCVar1 | (unique, 0x100002bf, 8) | ? | — | 210 | 466 | 256 |
| y | (register, 0x5020, 4) | ? | — | 468 | 468 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 118 | 120 | 2 |
| x | (register, 0x5000, 4) | ? | — | 467 | 467 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceName * | 1 |
| y | float | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| this | CPlaceName * | (register, 0x4000, 8) |
| this_00 | CZone * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x604a14 | INDIRECT@0x604a28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x604a00 | PTRSUB@0x604a04, PTRSUB@0x604a0c, PTRSUB@0x604a0c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6049d0 | PTRSUB@0x6049d4, PTRSUB@0x6049dc, PTRSUB@0x6049dc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 55

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604970 | — |
| block_1 | BlockNode | B1 | 0x6049b4 | — |
| block_2 | BlockNode | B2 | 0x6049ec | — |
| block_3 | BlockNode | B3 | 0x604a00 | — |
| block_4 | BlockNode | B4 | 0x604a00 | — |
| block_5 | BlockNode | B5 | 0x6049bc | — |
| block_6 | BlockNode | B6 | 0x6049d0 | — |
| block_7 | BlockNode | B7 | 0x6049d0 | — |
| block_8 | BlockNode | B8 | 0x604a14 | — |
| stmt_0 | StmtNode | assignment | 0x604970 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604994 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6049a4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x6049a4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6049a4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6049a8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6049ac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6049ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6049ac | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x6049ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6049b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6049b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x604a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6049b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6049b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6049b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000087, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6049b4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6049b8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6049b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6049ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6049b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6049bc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6049bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6049bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6049bc | 22 |
| expr_45 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6049bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6049bc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6049c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6049c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6049c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6049c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6049c0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6049c4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6049c8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6049cc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6049d0 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6049d0 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6049d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6049d0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6049d0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6049d4 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6049d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6049d4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6049d4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6049dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000247, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6049dc | 43 |
| expr_87 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6049dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6049dc | 45 |
| expr_91 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6049dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6049dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6049dc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6049dc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6049dc | 50 |
| expr_101 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6049e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3223a0, 8), (unique, 0x100002df, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6049e4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6049e4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6049e4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6049e4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6049e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x604a14, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6049ec | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6049ec | 58 |
| expr_117 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6049ec | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x708, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6049f0 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6049f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6049f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6049f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6049f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6049f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6049f4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6049f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6049f4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6049f8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6049fc | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x604a00 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x604a00 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x604a00 | 73 |
| expr_147 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x604a00 | 74 |
| expr_149 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x604a00 | 75 |
| expr_151 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x604a04 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x604a04 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x604a04 | 78 |
| expr_157 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x604a04 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x604a0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000277, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x604a0c | 81 |
| expr_163 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x604a0c | 82 |
| expr_165 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x604a0c | 83 |
| expr_167 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x604a0c | 84 |
| expr_169 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x604a0c | 85 |
| expr_171 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x604a0c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | load | 0x604a0c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_176 | StmtNode | load | 0x604a0c | 88 |
| expr_177 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x604a14 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x604a14 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x604a14 | 91 |
| expr_183 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x604a24 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_186 | StmtNode | call | 0x604a28 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32d590, 8), (register, 0x8, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x604a28 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100002c7, 4), (const, 0x76, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x604a28 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100002cb, 4), (const, 0x76, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x604a28 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x604a28 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x76, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x604a28 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x604a28 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x76, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x604a28 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c7, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x604a28 | 101 |
| expr_203 | ExprNode | (unique, 0x100002cb, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | call | 0x604a2c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x321a20, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x604a2c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x78, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x604a2c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x78, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x604a2c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x604a2c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x78, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x604a2c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x78, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x604a2c | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | return | 0x604a3c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x604a3c | 110 |
| expr_221 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604970 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x604994 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 2 | 0x6049a4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 3 | 0x6049a4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6049a4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6049a8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6049ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 7 | 0x6049ac | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 8 | 0x6049ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 9 | 0x6049ac | (unique, 0x1000007f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6049b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6049b0 | if ((unique, 0x31600, 1)) goto (ram, 0x604a14, 1) |  | (ram, 0x604a14, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6049b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6049b4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6049b4 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x584, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000087, 8), (const, 0x584, 8) | inferred |
| 15 | 0x6049b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6049b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6049b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6049ec, 1) |  | (ram, 0x6049ec, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6049b8 | (unique, 0x1000004b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6049bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6049bc | (unique, 0x10000097, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6049bc | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6049bc | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6049bc | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6049bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6049c0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6049c0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6049c0 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6049c0 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6049c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6049c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 31 | 0x6049c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6049cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6049d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6049d0 | (unique, 0x3b500, 8) = phi((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 35 | 0x6049d0 | (unique, 0x100002b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b7, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6049d0 | (unique, 0x100002bf, 8) = copy((unique, 0x100002d7, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002d7, 8) | inferred |
| 37 | 0x6049d0 | (unique, 0x100002d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d7, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6049d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6049d4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6049d4 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6049d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6049dc | (unique, 0x10000247, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6049dc | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6049dc | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6049dc | (unique, 0x1000025f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6049dc | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6049dc | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x4, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6049dc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x6049dc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 50 | 0x6049dc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 51 | 0x6049e4 | (ram, 0x3223a0, 8)((unique, 0x100002df, 8)) |  | (ram, 0x3223a0, 8), (unique, 0x100002df, 8) | inferred |
| 52 | 0x6049e4 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x67, 4) | inferred |
| 53 | 0x6049e4 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x67, 4) | inferred |
| 54 | 0x6049e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x67, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x67, 4) | inferred |
| 55 | 0x6049e4 | (unique, 0x100002df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6049e8 | branch((ram, 0x604a14, 1)) |  | (ram, 0x604a14, 1) | inferred |
| 57 | 0x6049ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6049ec | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6049ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x708, 8) | inferred |
| 60 | 0x6049f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6049f0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6049f0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6049f0 | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6049f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6049f4 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6049f4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6049f4 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6049f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6049f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6049fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x604a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x604a00 | (unique, 0x3b500, 8) = phi((unique, 0x100002a7, 8), (unique, 0x100002af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | inferred |
| 73 | 0x604a00 | (unique, 0x100002a7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a7, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x604a00 | (unique, 0x100002af, 8) = copy((unique, 0x100002cf, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002cf, 8) | inferred |
| 75 | 0x604a00 | (unique, 0x100002cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cf, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x604a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x604a04 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x604a04 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x604a04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 80 | 0x604a0c | (unique, 0x10000277, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x604a0c | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 82 | 0x604a0c | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 83 | 0x604a0c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x604a0c | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x604a0c | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x4, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | inferred |
| 86 | 0x604a0c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 87 | 0x604a0c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 88 | 0x604a0c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 89 | 0x604a14 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (re... | inferred |
| 90 | 0x604a14 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (un... | inferred |
| 91 | 0x604a14 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 92 | 0x604a24 | (stack, 0xffffffffffffffc8, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 93 | 0x604a28 | (register, 0x4000, 8) = (ram, 0x32d590, 8)((register, 0x8, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32d590, 8), (register, 0x8, 8), (const, 0x0, 1) | inferred |
| 94 | 0x604a28 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100002c7, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100002c7, 4), (const, 0x76, 4) | inferred |
| 95 | 0x604a28 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x100002cb, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100002cb, 4), (const, 0x76, 4) | inferred |
| 96 | 0x604a28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | inferred |
| 97 | 0x604a28 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x76, 4) | inferred |
| 98 | 0x604a28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | inferred |
| 99 | 0x604a28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x76, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x76, 4) | inferred |
| 100 | 0x604a28 | (unique, 0x100002c7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002c7, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x604a28 | (unique, 0x100002cb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002cb, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x604a2c | (register, 0x4000, 8) = (ram, 0x321a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321a20, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x604a2c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x78, 4) | inferred |
| 104 | 0x604a2c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x78, 4) | inferred |
| 105 | 0x604a2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 106 | 0x604a2c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x78, 4) | inferred |
| 107 | 0x604a2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x78, 4) | inferred |
| 108 | 0x604a2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x78, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x78, 4) | inferred |
| 109 | 0x604a3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x604a3c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x604970\n0x6049b0"]
    BB1["Block 1\n0x6049b4\n0x6049b8"]
    BB2["Block 2\n0x6049ec\n0x604a00"]
    BB3["Block 3\n0x604a00\n0x604a00"]
    BB4["Block 4\n0x604a00\n0x604a10"]
    BB5["Block 5\n0x6049bc\n0x6049d0"]
    BB6["Block 6\n0x6049d0\n0x6049d0"]
    BB7["Block 7\n0x6049d0\n0x6049e8"]
    BB8["Block 8\n0x604a14\n0x604a3c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604970 | 0x6049b0 | 0 | 2 |
| 1 | 0x6049b4 | 0x6049b8 | 1 | 2 |
| 2 | 0x6049ec | 0x604a00 | 1 | 2 |
| 3 | 0x604a00 | 0x604a00 | 1 | 1 |
| 4 | 0x604a00 | 0x604a10 | 2 | 1 |
| 5 | 0x6049bc | 0x6049d0 | 1 | 2 |
| 6 | 0x6049d0 | 0x6049d0 | 1 | 1 |
| 7 | 0x6049d0 | 0x6049e8 | 2 | 1 |
| 8 | 0x604a14 | 0x604a3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x604970\n0x6049b3"]
    BB1["Block 1\n0x6049b4\n0x6049bb"]
    BB2["Block 2\n0x6049bc\n0x6049eb"]
    BB3["Block 3\n0x6049ec\n0x604a13"]
    BB4["Block 4\n0x604a14\n0x604a3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604970 | 0x6049b3 | 17 |
| 1 | 0x6049b4 | 0x6049bb | 2 |
| 2 | 0x6049bc | 0x6049eb | 12 |
| 3 | 0x6049ec | 0x604a13 | 10 |
| 4 | 0x604a14 | 0x604a3f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceName * |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3223a0, 8) |
| call_arg | callee: (ram, 0x32d590, 8) |
| call_arg | callee: (ram, 0x321a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetForMap["GetForMap"]
    GetForMap_caller["GetForMap"]
    GetForMap_caller --> GetForMap
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    GetForMap -->|"call"| GetPositionRelativeToOutsideWorld_callee
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    GetForMap -->|"call"| FindSmallestZoneForPosition_callee
    GetTranslatedName_callee["GetTranslatedName"]
    GetForMap -->|"call"| GetTranslatedName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetForMap` | `CPlaceName` | `0x330a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExitManager` | `0x3223a0` | `0x6049e4` | No | Yes | GetPositionRelativeToOutsideWorld |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x32d590` | `0x604a28` | No | Yes | FindSmallestZoneForPosition |
| `GetTranslatedName` | `CZone` | `0x321a20` | `0x604a2c` | No | Yes | GetTranslatedName |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495c8` | — | — | DATA | No | Yes |
| `0x330a3c` | CPlaceName::GetForMap | CPlaceName | COMPUTED_CALL | Yes | Yes |
| `0x879a40` | — | — | INDIRECTION | No | Yes |
| `0x8d49d8` | — | — | DATA | No | Yes |

## Class Context: `CPlaceName`

```mermaid
classDiagram
    class CPlaceName {
        CZone * pNavZone
        UInt16 Timer
        GetForMap()
        CPlaceName()
        Init()
        GetForMap()
        Process()
    }
    note "No inheritance relations found"
```

