# Function: `Process`

> **Qualified Name:** `CPlaceName::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604a40` |
| **Signature** | `void Process(CPlaceName * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceName` |
| **Class** | `CPlaceName` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x604a40` .. `0x604b77` |

## Function Metadata

**Comment:**

user.cpp:66
DWARF DIE: ab4c14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPlaceName * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604a40
 * Qualified namespace: CPlaceName
 * Class / struct (namespace): CPlaceName
 * Signature: void Process(CPlaceName * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3223a0 | CEntryExitManager
 * CALLEE: FindSmallestZoneForPosition @ 0x32d590 | CTheZones
 * CALLEE: GetTranslatedName @ 0x321a20 | CZone
 * CALLEE: SetZoneName @ 0x319ac0 | CHud
 * TYPE: CMatrix * | CMatrix
 * TYPE: CZone * | CZone
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CPlaceName * | CPlaceName
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:66
   DWARF DIE: ab4c14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPlaceName * this) */

void __thiscall CPlaceName::Process(CPlaceName *this)

{
  CSimpleTransform *pCVar1;
  CZone *this_00;
  GxtChar *pZoneName;
  CPlayerPed *pCVar2;
  CVehicle *pCVar3;
  CZone *pCVar4;
  CMatrix *pCVar5;
  RwV3d local_30;
  
                    /* Unresolved local var: CPed * pPlayerPed@[???]
                       Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: CZone * CurrNavZone@[???]
                       Unresolved local var: Bool8 bNewZone@[???] */
  pCVar2 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  if (((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    local_30.z = (pCVar1->m_translate).super_RwV3d.z;
    local_30.x = (pCVar1->m_translate).super_RwV3d.x;
    local_30.y = (pCVar1->m_translate).super_RwV3d.y;
    CEntryExitManager::GetPositionRelativeToOutsideWorld((CVector *)&local_30);
  }
  else {
    pCVar3 = (pCVar2->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    local_30.z = (pCVar1->m_translate).super_RwV3d.z;
    local_30.x = (pCVar1->m_translate).super_RwV3d.x;
    local_30.y = (pCVar1->m_translate).super_RwV3d.y;
  }
  this_00 = CTheZones::FindSmallestZoneForPosition((CVector *)&local_30,'\0');
  if (this_00 == (CZone *)0x0) {
    this->pNavZone = (CZone *)0x0;
    this->Timer = 0;
LAB_00604b4c:
    this->pNavZone = this_00;
    this->Timer = 0xfa;
    pZoneName = (GxtChar *)0x0;
    if (this_00 == (CZone *)0x0) goto LAB_00604b60;
  }
  else {
    pCVar4 = this->pNavZone;
    if (((pCVar4 == (CZone *)0x0) || (this_00 != pCVar4 && CGame::currArea == AREA_MAIN_MAP)) &&
       ((this_00 == (CZone *)0x0 ||
        ((pCVar4 == (CZone *)0x0 || (this_00->TextLabel != pCVar4->TextLabel))))))
    goto LAB_00604b4c;
    if (this->Timer != 0) {
      this->Timer = this->Timer - 1;
    }
                    /* Begin: inline void Display(CPlaceName * this)
                       Unresolved local var: GxtChar * DisplayName@[???] */
    this_00 = pCVar4;
    if (pCVar4 == (CZone *)0x0) {
      pZoneName = (GxtChar *)0x0;
      goto LAB_00604b60;
    }
  }
  pZoneName = CZone::GetTranslatedName(this_00);
LAB_00604b60:
  CHud::SetZoneName(pZoneName,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604a40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x604a40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604a60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x604a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 4 | `0x604a70` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x604a70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x604a70` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x604a74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x604a74` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x604a74` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000fe, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x604a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x604a78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x604a78` | **CBRANCH** | `` | `(ram, 0x604aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x604a78` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x604a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x604a7c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x604a7c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x604a7c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x604a7c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x604a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x604a80` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x604a80` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x604a80` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x604a80` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x604a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x604a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x604a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x604a90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x604a90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x604a90` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x604a90` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x1000034e, 8)` | Direct copy/assignment of a value |
| 31 | `0x604a90` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x604a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x604a94` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x604a94` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x604a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x604a9c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x604a9c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 43 | `0x604a9c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 44 | `0x604a9c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 45 | `0x604aa4` | **CALL** | `` | `(ram, 0x3223a0, 8), (unique, 0x10000356, 8)` | Direct function call |
| 46 | `0x604aa4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x604aa4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x604aa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x604aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x604aa4` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 51 | `0x604aa8` | **BRANCH** | `` | `(ram, 0x604ad4, 1)` | Unconditional jump to target address |
| 52 | `0x604aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x604aac` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x604aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x604ab0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x604ab0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x604ab0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x604ab0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x604ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x604ab4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x604ab4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x604ab4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x604ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x604ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x604abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x604ac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x604ac0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000031e, 8), (unique, 0x10000326, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x604ac0` | **COPY** | `(unique, 0x1000031e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x604ac0` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x10000346, 8)` | Direct copy/assignment of a value |
| 70 | `0x604ac0` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x604ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x604ac4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x604ac4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x604ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x604acc` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x604acc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x604acc` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x604acc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x604acc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x604acc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x604acc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 82 | `0x604acc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 83 | `0x604acc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 84 | `0x604ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x604ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x604ad4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x604ad4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x604adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d590, 8), (unique, 0x1000035e, 8), (const, 0x0, 1)` | Direct function call |
| 89 | `0x604adc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x604adc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x604adc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x604adc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x604adc` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 94 | `0x604ae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x604ae0` | **CBRANCH** | `` | `(ram, 0x604b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x604ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 97 | `0x604ae8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x604af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 99 | `0x604afc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x604b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x604b04` | **CBRANCH** | `` | `(ram, 0x604b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x604b0c` | **CBRANCH** | `` | `(ram, 0x604b28, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 103 | `0x604b0c` | **BOOL_AND** | `(unique, 0x10000069, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 104 | `0x604b10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x604b10` | **CBRANCH** | `` | `(ram, 0x604b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x604b14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x604b14` | **CBRANCH** | `` | `(ram, 0x604b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x604b18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x604b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x604b1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x604b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x604b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 113 | `0x604b24` | **CBRANCH** | `` | `(ram, 0x604b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x604b28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x604b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x604b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 117 | `0x604b2c` | **CBRANCH** | `` | `(ram, 0x604b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x604b30` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 119 | `0x604b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 120 | `0x604b34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x604b34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x604b34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x604b38` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x604b38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x604b3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x604b3c` | **CBRANCH** | `` | `(ram, 0x604b5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x604b3c` | **COPY** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 128 | `0x604b40` | **BRANCH** | `` | `(ram, 0x604b60, 1)` | Unconditional jump to target address |
| 129 | `0x604b40` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x604b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x604b44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x604b44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x604b44` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x604b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x604b48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x604b48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x604b48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x604b4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x604b4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x604b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x604b50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x604b50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x604b50` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x604b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2)` | Store value to memory address |
| 145 | `0x604b54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x604b54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x604b54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x604b58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x604b58` | **CBRANCH** | `` | `(ram, 0x604b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x604b58` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x604b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321a20, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x604b5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000033e, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x604b5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x604b5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x604b5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x604b5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x604b60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000076, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x604b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x604b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x604b60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x604b60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x604b64` | **CALL** | `` | `(ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 165 | `0x604b64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x604b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x604b64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x604b64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x604b74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x604b74` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 171 | `0x604b74` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | ? | — | 201 | 590 | 389 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 42 | 580 | 538 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 93 | 652 | 559 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 199 | 588 | 389 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 32 | 584 | 552 |
| pZoneName | (unique, 0x1000006e, 8) | ? | — | 407 | 526 | 119 |
| pZoneName | (unique, 0x10000076, 8) | ? | — | 407 | 527 | 120 |
| pZoneName | (register, 0x4000, 8) | ? | — | 163 | 407 | 244 |
| pZoneName | (register, 0x4000, 8) | ? | — | 182 | 407 | 225 |
| this_00 | (unique, 0x1000033e, 8) | ? | — | 406 | 652 | 246 |
| this_00 | (register, 0x4000, 8) | ? | — | 182 | 406 | 224 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 565 | 477 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 307 | 642 | 335 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 309 | 633 | 324 |
| pCVar1 | (unique, 0x1000031e, 8) | ? | — | 307 | 648 | 341 |
| pCVar1 | (unique, 0x10000326, 8) | ? | — | 307 | 649 | 342 |
| pCVar1 | (unique, 0x1000032e, 8) | ? | — | 309 | 650 | 341 |
| pCVar1 | (unique, 0x10000336, 8) | ? | — | 309 | 651 | 342 |
| local_30 | (register, 0x4040, 8) | ? | — | 487 | 636 | 149 |
| local_30 | (register, 0x4040, 8) | ? | — | 492 | 645 | 153 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 487 | 492 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 488 | 492 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 488 | 491 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 489 | 491 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 490 | 491 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 490 | 490 | 0 |
| this | (register, 0x4000, 8) | ? | — | 564 | 572 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceName * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pZoneName | (register, 0x4000, 8) | 0x604b60 | CALL@0x604b64 |
| this_00 | (register, 0x4000, 8) | 0x604b5c | CALL@0x604b5c |
| pCVar1 | (unique, 0x3b500, 8) | 0x604ac0 | PTRSUB@0x604ac4, PTRSUB@0x604acc, PTRSUB@0x604acc |
| pCVar1 | (unique, 0x3b500, 8) | 0x604a90 | PTRSUB@0x604a94, PTRSUB@0x604a9c, PTRSUB@0x604a9c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x604ad4 | INDIRECT@0x604adc |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x604b60 | INDIRECT@0x604b64 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 81

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604a40 | — |
| block_1 | BlockNode | B1 | 0x604aac | — |
| block_2 | BlockNode | B2 | 0x604ac0 | — |
| block_3 | BlockNode | B3 | 0x604ac0 | — |
| block_4 | BlockNode | B4 | 0x604a7c | — |
| block_5 | BlockNode | B5 | 0x604a90 | — |
| block_6 | BlockNode | B6 | 0x604a90 | — |
| block_7 | BlockNode | B7 | 0x604ad4 | — |
| block_8 | BlockNode | B8 | 0x604b44 | — |
| block_9 | BlockNode | B9 | 0x604ae4 | — |
| block_10 | BlockNode | B10 | 0x604b08 | — |
| block_11 | BlockNode | B11 | 0x604b10 | — |
| block_12 | BlockNode | B12 | 0x604b14 | — |
| block_13 | BlockNode | B13 | 0x604b18 | — |
| block_14 | BlockNode | B14 | 0x604b4c | — |
| block_15 | BlockNode | B15 | 0x604b28 | — |
| block_16 | BlockNode | B16 | 0x604b30 | — |
| block_17 | BlockNode | B17 | 0x604b38 | — |
| block_18 | BlockNode | B18 | 0x604b5c | — |
| block_19 | BlockNode | B19 | 0x604b40 | — |
| block_20 | BlockNode | B20 | 0x604b60 | — |
| stmt_0 | StmtNode | assignment | 0x604a40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604a40 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604a60 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_6 | StmtNode | load | 0x604a70 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x604a70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x604a70 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x604a70 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x604a74 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x604a74 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x604a74 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000fe, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604a74 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019e, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604a78 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x604a78 | 12 |
| expr_25 | ExprNode | None (ram, 0x604aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x604a78 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x604a7c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x604a7c | 15 |
| expr_31 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x604a7c | 16 |
| expr_33 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x604a7c | 17 |
| expr_35 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x604a7c | 18 |
| expr_37 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x604a7c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x604a80 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x604a80 | 21 |
| expr_43 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x604a80 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x604a80 | 23 |
| expr_47 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x604a80 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x604a88 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x604a8c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x604a90 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x604a90 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x604a90 | 29 |
| expr_59 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x604a90 | 30 |
| expr_61 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x604a90 | 31 |
| expr_63 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x604a94 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x604a94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x604a94 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x604a94 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x604a9c | 36 |
| expr_73 | ExprNode | (unique, 0x100002be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x604a9c | 37 |
| expr_75 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x604a9c | 38 |
| expr_77 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x604a9c | 39 |
| expr_79 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x604a9c | 40 |
| expr_81 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x604a9c | 41 |
| expr_83 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x604a9c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | load | 0x604a9c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_88 | StmtNode | load | 0x604a9c | 44 |
| expr_89 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_90 | StmtNode | call | 0x604aa4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3223a0, 8), (unique, 0x10000356, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x604aa4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x604aa4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x604aa4 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x604aa4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x604aa4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000356, 8) (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x604aa8 | 51 |
| expr_103 | ExprNode | None (ram, 0x604ad4, 1) | — | — |
| stmt_104 | StmtNode | load | 0x604aac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x604aac | 53 |
| expr_107 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x604aac | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | load | 0x604ab0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x604ab0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x604ab0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x604ab0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x604ab0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x604ab4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x604ab4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x604ab4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x604ab4 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x604ab8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x604abc | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x604ac0 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x604ac0 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x604ac0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x604ac0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000346, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x604ac0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000346, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x604ac4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x604ac4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x604ac4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x604ac4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x604acc | 75 |
| expr_151 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x604acc | 76 |
| expr_153 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x604acc | 77 |
| expr_155 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x604acc | 78 |
| expr_157 | ExprNode | (unique, 0x10000306, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x604acc | 79 |
| expr_159 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x604acc | 80 |
| expr_161 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x604acc | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | load | 0x604acc | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_166 | StmtNode | load | 0x604acc | 83 |
| expr_167 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x604ad4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (register, 0x4... | — | — |
| stmt_170 | StmtNode | assignment | 0x604ad4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x48f... | — | — |
| stmt_172 | StmtNode | assignment | 0x604ad4 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x604ad4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | call | 0x604adc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32d590, 8), (unique, 0x1000035e, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x604adc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x604adc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x604adc | 91 |
| expr_183 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x604adc | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x604adc | 93 |
| expr_187 | ExprNode | (unique, 0x1000035e, 8) (register, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x604ae0 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x604ae0 | 95 |
| expr_191 | ExprNode | None (ram, 0x604b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x604ae8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x604ae8 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x604af0 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x604afc | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x604b04 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x604b04 | 101 |
| expr_203 | ExprNode | None (ram, 0x604b10, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x604b0c | 102 |
| expr_205 | ExprNode | None (ram, 0x604b28, 1), (unique, 0x10000069, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x604b0c | 103 |
| expr_207 | ExprNode | (unique, 0x10000069, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x604b10 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x604b10 | 105 |
| expr_211 | ExprNode | None (ram, 0x604b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x604b14 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x604b14 | 107 |
| expr_215 | ExprNode | None (ram, 0x604b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x604b18 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x604b18 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x604b1c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x604b1c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x604b20 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x604b24 | 113 |
| expr_227 | ExprNode | None (ram, 0x604b4c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x604b28 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x604b28 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x604b2c | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x604b2c | 117 |
| expr_235 | ExprNode | None (ram, 0x604b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x604b30 | 118 |
| expr_237 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_238 | StmtNode | store | 0x604b34 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x604b34 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x604b34 | 121 |
| expr_243 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x604b34 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x604b38 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x604b38 | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x604b3c | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x604b3c | 126 |
| expr_253 | ExprNode | None (ram, 0x604b5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x604b3c | 127 |
| expr_255 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x604b40 | 128 |
| expr_257 | ExprNode | None (ram, 0x604b60, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x604b40 | 129 |
| expr_259 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x604b44 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x604b44 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x604b44 | 132 |
| expr_265 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x604b44 | 133 |
| expr_267 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x604b48 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x604b48 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x604b48 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x604b48 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x604b4c | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_278 | StmtNode | assignment | 0x604b4c | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_280 | StmtNode | store | 0x604b50 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x604b50 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x604b50 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x604b50 | 143 |
| expr_287 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x604b54 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x604b54 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x604b54 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x604b54 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x604b58 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x604b58 | 149 |
| expr_299 | ExprNode | None (ram, 0x604b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x604b58 | 150 |
| expr_301 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | call | 0x604b5c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x321a20, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x604b5c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x1000033e, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x604b5c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x604b5c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x604b5c | 155 |
| expr_311 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x604b5c | 156 |
| expr_313 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x604b5c | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x604b5c | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x604b60 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x10000076, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_320 | StmtNode | assignment | 0x604b60 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x604b60 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x604b60 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x604b60 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_328 | StmtNode | call | 0x604b64 | 164 |
| expr_329 | ExprNode | None (ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x604b64 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x604b64 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x604b64 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x604b64 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa3, 4) | — | — |
| stmt_338 | StmtNode | return | 0x604b74 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x604b74 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x604b74 | 171 |
| expr_343 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604a40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x604a40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x604a60 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 3 | 0x604a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 4 | 0x604a70 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 5 | 0x604a70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 6 | 0x604a70 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x604a74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x604a74 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x604a74 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x584, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000fe, 8), (const, 0x584, 8) | inferred |
| 10 | 0x604a74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019e, 8), (const, 0x1, 8) | inferred |
| 11 | 0x604a78 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 12 | 0x604a78 | if ((unique, 0x30c00, 1)) goto (ram, 0x604aac, 1) |  | (ram, 0x604aac, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x604a78 | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x604a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x604a7c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x604a7c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x604a7c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 18 | 0x604a7c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x604a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x18, 8) | inferred |
| 20 | 0x604a80 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x604a80 | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x604a80 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 23 | 0x604a80 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x604a80 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 25 | 0x604a88 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 26 | 0x604a8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x604a90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x604a90 | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 29 | 0x604a90 | (unique, 0x1000032e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x604a90 | (unique, 0x10000336, 8) = copy((unique, 0x1000034e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000034e, 8) | inferred |
| 31 | 0x604a90 | (unique, 0x1000034e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034e, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x604a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x604a94 | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x604a94 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 35 | 0x604a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 36 | 0x604a9c | (unique, 0x100002be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x604a9c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 38 | 0x604a9c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x604a9c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x604a9c | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x604a9c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 42 | 0x604a9c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x604a9c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 44 | 0x604a9c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 45 | 0x604aa4 | (ram, 0x3223a0, 8)((unique, 0x10000356, 8)) |  | (ram, 0x3223a0, 8), (unique, 0x10000356, 8) | inferred |
| 46 | 0x604aa4 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 47 | 0x604aa4 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 48 | 0x604aa4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x52, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x52, 4) | inferred |
| 49 | 0x604aa4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52, 4) | inferred |
| 50 | 0x604aa4 | (unique, 0x10000356, 8) = cast((register, 0x8, 8)) | (unique, 0x10000356, 8) | (register, 0x8, 8) | inferred |
| 51 | 0x604aa8 | branch((ram, 0x604ad4, 1)) |  | (ram, 0x604ad4, 1) | inferred |
| 52 | 0x604aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x604aac | (unique, 0x1000014e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x604aac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x708, 8) | inferred |
| 55 | 0x604ab0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x604ab0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x604ab0 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x604ab0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 59 | 0x604ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x18, 8) | inferred |
| 60 | 0x604ab4 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x604ab4 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x604ab4 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 63 | 0x604ab4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 64 | 0x604ab8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x604abc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x604ac0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x604ac0 | (unique, 0x3b500, 8) = phi((unique, 0x1000031e, 8), (unique, 0x10000326, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | inferred |
| 68 | 0x604ac0 | (unique, 0x1000031e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000031e, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x604ac0 | (unique, 0x10000326, 8) = copy((unique, 0x10000346, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000346, 8) | inferred |
| 70 | 0x604ac0 | (unique, 0x10000346, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x604ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x604ac4 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x604ac4 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 74 | 0x604ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 75 | 0x604acc | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x604acc | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 77 | 0x604acc | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x604acc | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x604acc | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 80 | 0x604acc | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x4, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | inferred |
| 81 | 0x604acc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 82 | 0x604acc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 83 | 0x604acc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 84 | 0x604ad4 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x604ad4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x604ad4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 87 | 0x604ad4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x604adc | (register, 0x4000, 8) = (ram, 0x32d590, 8)((unique, 0x1000035e, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32d590, 8), (unique, 0x1000035e, 8), (const, 0x0, 1) | inferred |
| 89 | 0x604adc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | inferred |
| 90 | 0x604adc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | inferred |
| 91 | 0x604adc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 92 | 0x604adc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 93 | 0x604adc | (unique, 0x1000035e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000035e, 8) | (register, 0x8, 8) | inferred |
| 94 | 0x604ae0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x604ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x604b44, 1) |  | (ram, 0x604b44, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x604ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 97 | 0x604ae8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x604af0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 99 | 0x604afc | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 100 | 0x604b04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x604b04 | if ((unique, 0x31600, 1)) goto (ram, 0x604b10, 1) |  | (ram, 0x604b10, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x604b0c | if ((unique, 0x10000069, 1)) goto (ram, 0x604b28, 1) |  | (ram, 0x604b28, 1), (unique, 0x10000069, 1) | inferred |
| 103 | 0x604b0c | (unique, 0x10000069, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000069, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 104 | 0x604b10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x604b10 | if ((unique, 0x31600, 1)) goto (ram, 0x604b4c, 1) |  | (ram, 0x604b4c, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x604b14 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x604b14 | if ((unique, 0x31600, 1)) goto (ram, 0x604b4c, 1) |  | (ram, 0x604b4c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x604b18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x604b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 110 | 0x604b1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x604b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x604b20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 113 | 0x604b24 | if ((register, 0x108, 1)) goto (ram, 0x604b4c, 1) |  | (ram, 0x604b4c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x604b28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x604b28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x604b2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 117 | 0x604b2c | if ((unique, 0x31500, 1)) goto (ram, 0x604b38, 1) |  | (ram, 0x604b38, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x604b30 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 119 | 0x604b34 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 120 | 0x604b34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9b, 4) | inferred |
| 121 | 0x604b34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9b, 4) | inferred |
| 122 | 0x604b34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x604b38 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 124 | 0x604b38 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 125 | 0x604b3c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x604b3c | if ((unique, 0x31400, 1)) goto (ram, 0x604b5c, 1) |  | (ram, 0x604b5c, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x604b3c | (unique, 0x1000033e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8) | inferred |
| 128 | 0x604b40 | branch((ram, 0x604b60, 1)) |  | (ram, 0x604b60, 1) | inferred |
| 129 | 0x604b40 | (unique, 0x10000076, 8) = copy((const, 0x0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x604b44 | *((unique, 0x100000d6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 8) | exact |
| 131 | 0x604b44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc1, 4) | inferred |
| 132 | 0x604b44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc1, 4) | inferred |
| 133 | 0x604b44 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x604b48 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 135 | 0x604b48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc5, 4) | inferred |
| 136 | 0x604b48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc5, 4) | inferred |
| 137 | 0x604b48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x604b4c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 139 | 0x604b4c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 140 | 0x604b50 | *((unique, 0x100000e6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x4000, 8) | exact |
| 141 | 0x604b50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb9, 4) | inferred |
| 142 | 0x604b50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb9, 4) | inferred |
| 143 | 0x604b50 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x604b54 | *((unique, 0xbe00, 8)) = (const, 0xfa, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xfa, 2) | exact |
| 145 | 0x604b54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbc, 4) | inferred |
| 146 | 0x604b54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbc, 4) | inferred |
| 147 | 0x604b54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x604b58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x604b58 | if ((unique, 0x31600, 1)) goto (ram, 0x604b60, 1) |  | (ram, 0x604b60, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x604b58 | (unique, 0x1000006e, 8) = copy((const, 0x0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x604b5c | (register, 0x4000, 8) = (ram, 0x321a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321a20, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x604b5c | (register, 0x4000, 8) = phi((unique, 0x1000033e, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000033e, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x604b5c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb6, 4) | inferred |
| 154 | 0x604b5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | inferred |
| 155 | 0x604b5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb6, 4) | inferred |
| 156 | 0x604b5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 157 | 0x604b5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb6, 4) | inferred |
| 158 | 0x604b5c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 159 | 0x604b60 | (register, 0x4000, 8) = phi((unique, 0x10000076, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8)) | (register, 0x4000, 8) | (unique, 0x10000076, 8), (register, 0x4000, 8), (unique, 0x1000006e... | inferred |
| 160 | 0x604b60 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 161 | 0x604b60 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 162 | 0x604b60 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 163 | 0x604b60 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 164 | 0x604b64 | (ram, 0x319ac0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 165 | 0x604b64 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4) | inferred |
| 166 | 0x604b64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4) | inferred |
| 167 | 0x604b64 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa3, 4) | inferred |
| 168 | 0x604b64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa3, 4) | inferred |
| 169 | 0x604b74 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x604b74 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 171 | 0x604b74 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x604a40\n0x604a78"]
    BB1["Block 1\n0x604aac\n0x604ac0"]
    BB2["Block 2\n0x604ac0\n0x604ac0"]
    BB3["Block 3\n0x604ac0\n0x604ad0"]
    BB4["Block 4\n0x604a7c\n0x604a90"]
    BB5["Block 5\n0x604a90\n0x604a90"]
    BB6["Block 6\n0x604a90\n0x604aa8"]
    BB7["Block 7\n0x604ad4\n0x604ae0"]
    BB8["Block 8\n0x604b44\n0x604b48"]
    BB9["Block 9\n0x604ae4\n0x604b04"]
    BB10["Block 10\n0x604b08\n0x604b0c"]
    BB11["Block 11\n0x604b10\n0x604b10"]
    BB12["Block 12\n0x604b14\n0x604b14"]
    BB13["Block 13\n0x604b18\n0x604b24"]
    BB14["Block 14\n0x604b4c\n0x604b58"]
    BB15["Block 15\n0x604b28\n0x604b2c"]
    BB16["Block 16\n0x604b30\n0x604b34"]
    BB17["Block 17\n0x604b38\n0x604b3c"]
    BB18["Block 18\n0x604b5c\n0x604b5c"]
    BB19["Block 19\n0x604b40\n0x604b40"]
    BB20["Block 20\n0x604b60\n0x604b74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604a40 | 0x604a78 | 0 | 2 |
| 1 | 0x604aac | 0x604ac0 | 1 | 2 |
| 2 | 0x604ac0 | 0x604ac0 | 1 | 1 |
| 3 | 0x604ac0 | 0x604ad0 | 2 | 1 |
| 4 | 0x604a7c | 0x604a90 | 1 | 2 |
| 5 | 0x604a90 | 0x604a90 | 1 | 1 |
| 6 | 0x604a90 | 0x604aa8 | 2 | 1 |
| 7 | 0x604ad4 | 0x604ae0 | 2 | 2 |
| 8 | 0x604b44 | 0x604b48 | 1 | 1 |
| 9 | 0x604ae4 | 0x604b04 | 1 | 2 |
| 10 | 0x604b08 | 0x604b0c | 1 | 2 |
| 11 | 0x604b10 | 0x604b10 | 2 | 2 |
| 12 | 0x604b14 | 0x604b14 | 1 | 2 |
| 13 | 0x604b18 | 0x604b24 | 1 | 2 |
| 14 | 0x604b4c | 0x604b58 | 4 | 2 |
| 15 | 0x604b28 | 0x604b2c | 2 | 2 |
| 16 | 0x604b30 | 0x604b34 | 1 | 1 |
| 17 | 0x604b38 | 0x604b3c | 2 | 2 |
| 18 | 0x604b5c | 0x604b5c | 2 | 1 |
| 19 | 0x604b40 | 0x604b40 | 1 | 1 |
| 20 | 0x604b60 | 0x604b74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x604a40\n0x604a7b"]
    BB1["Block 1\n0x604a7c\n0x604aab"]
    BB2["Block 2\n0x604aac\n0x604ad3"]
    BB3["Block 3\n0x604ad4\n0x604ae3"]
    BB4["Block 4\n0x604ae4\n0x604b07"]
    BB5["Block 5\n0x604b08\n0x604b0f"]
    BB6["Block 6\n0x604b10\n0x604b13"]
    BB7["Block 7\n0x604b14\n0x604b17"]
    BB8["Block 8\n0x604b18\n0x604b27"]
    BB9["Block 9\n0x604b28\n0x604b2f"]
    BB10["Block 10\n0x604b30\n0x604b37"]
    BB11["Block 11\n0x604b38\n0x604b3f"]
    BB12["Block 12\n0x604b40\n0x604b43"]
    BB13["Block 13\n0x604b44\n0x604b4b"]
    BB14["Block 14\n0x604b4c\n0x604b5b"]
    BB15["Block 15\n0x604b5c\n0x604b5f"]
    BB16["Block 16\n0x604b60\n0x604b77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604a40 | 0x604a7b | 15 |
| 1 | 0x604a7c | 0x604aab | 12 |
| 2 | 0x604aac | 0x604ad3 | 10 |
| 3 | 0x604ad4 | 0x604ae3 | 4 |
| 4 | 0x604ae4 | 0x604b07 | 9 |
| 5 | 0x604b08 | 0x604b0f | 2 |
| 6 | 0x604b10 | 0x604b13 | 1 |
| 7 | 0x604b14 | 0x604b17 | 1 |
| 8 | 0x604b18 | 0x604b27 | 4 |
| 9 | 0x604b28 | 0x604b2f | 2 |
| 10 | 0x604b30 | 0x604b37 | 2 |
| 11 | 0x604b38 | 0x604b3f | 2 |
| 12 | 0x604b40 | 0x604b43 | 1 |
| 13 | 0x604b44 | 0x604b4b | 2 |
| 14 | 0x604b4c | 0x604b5b | 4 |
| 15 | 0x604b5c | 0x604b5f | 1 |
| 16 | 0x604b60 | 0x604b77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 7 | 14 |
| 9 | 15 |
| 15 | 16 |
| 15 | 17 |
| 7 | 18 |
| 17 | 19 |
| 7 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceName * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3223a0, 8) |
| call_arg | callee: (ram, 0x32d590, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a20, 8) |
| call_arg | callee: (ram, 0x319ac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    Process -->|"call"| GetPositionRelativeToOutsideWorld_callee
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    Process -->|"call"| FindSmallestZoneForPosition_callee
    GetTranslatedName_callee["GetTranslatedName"]
    Process -->|"call"| GetTranslatedName_callee
    SetZoneName_callee["SetZoneName"]
    Process -->|"call"| SetZoneName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CUserDisplay` | `0x604cb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExitManager` | `0x3223a0` | `0x604aa4` | No | Yes | GetPositionRelativeToOutsideWorld |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x32d590` | `0x604adc` | No | Yes | FindSmallestZoneForPosition |
| `GetTranslatedName` | `CZone` | `0x321a20` | `0x604b5c` | No | Yes | GetTranslatedName |
| `SetZoneName` | `CHud` | `0x319ac0` | `0x604b64` | No | Yes | SetZoneName |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a48` | — | — | INDIRECTION | No | Yes |
| `0x8d49f8` | — | — | DATA | No | Yes |
| `0x604cc8` | CUserDisplay::Process | CUserDisplay | UNCONDITIONAL_CALL | Yes | Yes |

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

