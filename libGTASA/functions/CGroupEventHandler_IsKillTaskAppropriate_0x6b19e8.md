# Function: `IsKillTaskAppropriate`

> **Qualified Name:** `CGroupEventHandler::IsKillTaskAppropriate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b19e8` |
| **Signature** | `bool IsKillTaskAppropriate(CPedGroup * pPedGroup, CPed * pOtherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6b19e8` .. `0x6b1b0f` |

## Function Metadata

**Comment:**

PedGroup.cpp:3278
DWARF DIE: db676d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b19e8
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: bool IsKillTaskAppropriate(CPedGroup * pPedGroup, CPed * pOtherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3278
   DWARF DIE: db676d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGroupEventHandler::IsKillTaskAppropriate(CPedGroup *pPedGroup,CPed *pOtherPed)

{
  bool bVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: CWeapon * pWeaponOther@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pMember@[???]
                       Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if ((((((pPedGroup->m_iGroupCreatedBy == '\x01') ||
         (bVar1 = CWeapon::IsTypeMelee(pOtherPed->m_WeaponSlots + pOtherPed->m_nCurrentWeapon),
         bVar1)) ||
        ((pCVar2 = (pPedGroup->m_membership).m_pMembers[0], pCVar2 != (CPed *)0x0 &&
         (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1))))
       || ((pCVar2 = (pPedGroup->m_membership).m_pMembers[1], pCVar2 != (CPed *)0x0 &&
           (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1))
          )) || ((pCVar2 = (pPedGroup->m_membership).m_pMembers[2], pCVar2 != (CPed *)0x0 &&
                 (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon),
                 !bVar1)))) ||
     (((((pCVar2 = (pPedGroup->m_membership).m_pMembers[3], pCVar2 != (CPed *)0x0 &&
         (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1))
        || ((pCVar2 = (pPedGroup->m_membership).m_pMembers[4], pCVar2 != (CPed *)0x0 &&
            (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1)
            ))) ||
       ((pCVar2 = (pPedGroup->m_membership).m_pMembers[5], pCVar2 != (CPed *)0x0 &&
        (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1))))
      || (((pCVar2 = (pPedGroup->m_membership).m_pMembers[6], pCVar2 != (CPed *)0x0 &&
           (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon), !bVar1))
          || ((pCVar2 = (pPedGroup->m_membership).m_pMembers[7], pCVar2 != (CPed *)0x0 &&
              (bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon),
              !bVar1)))))))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b19f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6b19f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b19fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x6b1a00` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b1a04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6b1a04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6b1a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b1a0c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b1a0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b1a10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6b1a14` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6b1a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6b1a18` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b1a1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6b1a1c` | **CBRANCH** | `` | `(ram, 0x6b1a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b1a20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6b1a20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6b1a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b1a28` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b1a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b1a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x6b1a30` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 23 | `0x6b1a30` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b1a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6b1a34` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b1a34` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b1a34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6b1a38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6b1a38` | **CBRANCH** | `` | `(ram, 0x6b1a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6b1a3c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6b1a3c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6b1a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b1a44` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b1a44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6b1a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6b1a4c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 37 | `0x6b1a4c` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b1a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6b1a50` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b1a50` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b1a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b1a54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b1a54` | **CBRANCH** | `` | `(ram, 0x6b1a6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b1a58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6b1a58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6b1a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b1a60` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b1a60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6b1a64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6b1a68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x6b1a68` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b1a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6b1a6c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b1a6c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b1a6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000295, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6b1a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6b1a70` | **CBRANCH** | `` | `(ram, 0x6b1a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6b1a74` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x6b1a74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6b1a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b1a7c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b1a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6b1a80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x6b1a84` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 65 | `0x6b1a84` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6b1a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6b1a88` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b1a88` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b1a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b1a8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6b1a8c` | **CBRANCH** | `` | `(ram, 0x6b1aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6b1a90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6b1a90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x6b1a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b1a98` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b1a98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b1a9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x6b1aa0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 79 | `0x6b1aa0` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6b1aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6b1aa4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b1aa4` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b1aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6b1aa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6b1aa8` | **CBRANCH** | `` | `(ram, 0x6b1ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6b1aac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x6b1aac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 88 | `0x6b1aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b1ab4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b1ab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cd, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6b1ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6b1abc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 93 | `0x6b1abc` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b1ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6b1ac0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b1ac0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b1ac0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6b1ac4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x6b1ac4` | **CBRANCH** | `` | `(ram, 0x6b1adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6b1ac8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6b1ac8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x6b1ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b1ad0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b1ad0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6b1ad4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x6b1ad8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 107 | `0x6b1ad8` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6b1adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6b1adc` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b1adc` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b1adc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6b1ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6b1ae0` | **CBRANCH** | `` | `(ram, 0x6b1af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6b1ae4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x6b1ae4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 116 | `0x6b1ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b1aec` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b1aec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023d, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6b1af0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x6b1af4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x6b1af4` | **CBRANCH** | `` | `(ram, 0x6b1b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6b1af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x6b1afc` | **BRANCH** | `` | `(ram, 0x6b1b04, 1)` | Unconditional jump to target address |
| 124 | `0x6b1b00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 125 | `0x6b1b04` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b1b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 127 | `0x6b1b0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 57 | 825 | 768 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 86 | 832 | 746 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 115 | 839 | 724 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 144 | 846 | 702 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 173 | 853 | 680 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 202 | 860 | 658 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 231 | 867 | 636 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 260 | 874 | 614 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 815 | 818 | 3 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 814 | 869 | 55 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 108 | 111 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 137 | 140 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 166 | 169 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 195 | 198 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 224 | 227 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 253 | 256 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 282 | 285 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 616 | 813 | 197 |
| bVar1 | (register, 0x4000, 1) | ? | — | 811 | 813 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 812 | 813 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOtherPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6b1b04 | COPY@0x6b1b0c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 67

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b19e8 | — |
| block_1 | BlockNode | B1 | 0x6b1a04 | — |
| block_2 | BlockNode | B2 | 0x6b1a18 | — |
| block_3 | BlockNode | B3 | 0x6b1a20 | — |
| block_4 | BlockNode | B4 | 0x6b1a34 | — |
| block_5 | BlockNode | B5 | 0x6b1a3c | — |
| block_6 | BlockNode | B6 | 0x6b1a50 | — |
| block_7 | BlockNode | B7 | 0x6b1a58 | — |
| block_8 | BlockNode | B8 | 0x6b1a6c | — |
| block_9 | BlockNode | B9 | 0x6b1a74 | — |
| block_10 | BlockNode | B10 | 0x6b1a88 | — |
| block_11 | BlockNode | B11 | 0x6b1a90 | — |
| block_12 | BlockNode | B12 | 0x6b1aa4 | — |
| block_13 | BlockNode | B13 | 0x6b1aac | — |
| block_14 | BlockNode | B14 | 0x6b1ac0 | — |
| block_15 | BlockNode | B15 | 0x6b1ac8 | — |
| block_16 | BlockNode | B16 | 0x6b1adc | — |
| block_17 | BlockNode | B17 | 0x6b1ae4 | — |
| block_18 | BlockNode | B18 | 0x6b1b00 | — |
| block_19 | BlockNode | B19 | 0x6b1af8 | — |
| block_20 | BlockNode | B20 | 0x6b1b04 | — |
| stmt_0 | StmtNode | load | 0x6b19f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b19f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b19fc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6b1a00 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b1b00, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b1a04 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1a04 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1a04 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1a0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1a0c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | call | 0x6b1a10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6b1a14 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b1b00, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6b1a18 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1a18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1a18 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1a1c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b1a1c | 15 |
| expr_31 | ExprNode | None (ram, 0x6b1a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6b1a20 | 16 |
| expr_33 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1a20 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b1a20 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1a28 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1a28 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_42 | StmtNode | call | 0x6b1a2c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1a30 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6b1a30 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b1a34 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1a34 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b1a34 | 26 |
| expr_53 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1a34 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1a38 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6b1a38 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b1a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6b1a3c | 30 |
| expr_61 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b1a3c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b1a3c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b1a44 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b1a44 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_70 | StmtNode | call | 0x6b1a48 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b1a4c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6b1a4c | 37 |
| expr_75 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6b1a50 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b1a50 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b1a50 | 40 |
| expr_81 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b1a50 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b1a54 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b1a54 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b1a6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6b1a58 | 44 |
| expr_89 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1a58 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b1a58 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1a60 | 47 |
| expr_95 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b1a60 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_98 | StmtNode | call | 0x6b1a64 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b1a68 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6b1a68 | 51 |
| expr_103 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6b1a6c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b1a6c | 53 |
| expr_107 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b1a6c | 54 |
| expr_109 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b1a6c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000295, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b1a70 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6b1a70 | 57 |
| expr_115 | ExprNode | None (ram, 0x6b1a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6b1a74 | 58 |
| expr_117 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b1a74 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b1a74 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b1a7c | 61 |
| expr_123 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b1a7c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015d, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_126 | StmtNode | call | 0x6b1a80 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b1a84 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6b1a84 | 65 |
| expr_131 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6b1a88 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b1a88 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1a88 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b1a88 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b1a8c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6b1a8c | 71 |
| expr_143 | ExprNode | None (ram, 0x6b1aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6b1a90 | 72 |
| expr_145 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b1a90 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1a90 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b1a98 | 75 |
| expr_151 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b1a98 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_154 | StmtNode | call | 0x6b1a9c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b1aa0 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6b1aa0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6b1aa4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b1aa4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1aa4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1aa4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1aa8 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6b1aa8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6b1ac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6b1aac | 86 |
| expr_173 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b1aac | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b1aac | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b1ab4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b1ab4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cd, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_182 | StmtNode | call | 0x6b1ab8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1abc | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6b1abc | 93 |
| expr_187 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6b1ac0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b1ac0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b1ac0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b1ac0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b1ac4 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6b1ac4 | 99 |
| expr_199 | ExprNode | None (ram, 0x6b1adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6b1ac8 | 100 |
| expr_201 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1ac8 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b1ac8 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b1ad0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1ad0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000205, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_210 | StmtNode | call | 0x6b1ad4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b1ad8 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6b1ad8 | 107 |
| expr_215 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6b1adc | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b1adc | 109 |
| expr_219 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1adc | 110 |
| expr_221 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b1adc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b1ae0 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6b1ae0 | 113 |
| expr_227 | ExprNode | None (ram, 0x6b1af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6b1ae4 | 114 |
| expr_229 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1ae4 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b1ae4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b1aec | 117 |
| expr_235 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1aec | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023d, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_238 | StmtNode | call | 0x6b1af0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b1af4 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6b1af4 | 121 |
| expr_243 | ExprNode | None (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b1af8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6b1afc | 123 |
| expr_247 | ExprNode | None (ram, 0x6b1b04, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b1b00 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b1b04 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | return | 0x6b1b0c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b1b0c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b19f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6b19f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 2 | 0x6b19fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x6b1a00 | if ((register, 0x108, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6b1a04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6b1a04 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x6b1a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x6b1a0c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 8 | 0x6b1a0c | (unique, 0x23700, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6b1a10 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6b1a14 | if ((register, 0x4000, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x6b1a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6b1a18 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6b1a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b1a1c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b1a1c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1a34, 1) |  | (ram, 0x6b1a34, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6b1a20 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6b1a20 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 18 | 0x6b1a20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 19 | 0x6b1a28 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 20 | 0x6b1a28 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6b1a2c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6b1a30 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x6b1a30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6b1a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6b1a34 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6b1a34 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6b1a34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000265, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6b1a38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b1a38 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1a50, 1) |  | (ram, 0x6b1a50, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6b1a3c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6b1a3c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 32 | 0x6b1a3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 33 | 0x6b1a44 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 34 | 0x6b1a44 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6b1a48 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6b1a4c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x6b1a4c | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x6b1a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6b1a50 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6b1a50 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6b1a50 | (unique, 0xc200, 8) = ptradd((unique, 0x1000027d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b1a54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b1a54 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1a6c, 1) |  | (ram, 0x6b1a6c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6b1a58 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6b1a58 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 46 | 0x6b1a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 47 | 0x6b1a60 | (unique, 0x10000125, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000125, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 48 | 0x6b1a60 | (unique, 0x23700, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6b1a64 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6b1a68 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x6b1a68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x6b1a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6b1a6c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6b1a6c | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6b1a6c | (unique, 0xc200, 8) = ptradd((unique, 0x10000295, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000295, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6b1a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b1a70 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1a88, 1) |  | (ram, 0x6b1a88, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6b1a74 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x6b1a74 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 60 | 0x6b1a74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 61 | 0x6b1a7c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 62 | 0x6b1a7c | (unique, 0x23700, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015d, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6b1a80 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6b1a84 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 65 | 0x6b1a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x6b1a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6b1a88 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6b1a88 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6b1a88 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6b1a8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b1a8c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1aa4, 1) |  | (ram, 0x6b1aa4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x6b1a90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6b1a90 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 74 | 0x6b1a90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 75 | 0x6b1a98 | (unique, 0x10000195, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 76 | 0x6b1a98 | (unique, 0x23700, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6b1a9c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x6b1aa0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x6b1aa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x6b1aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6b1aa4 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6b1aa4 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6b1aa4 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c5, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6b1aa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b1aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ac0, 1) |  | (ram, 0x6b1ac0, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6b1aac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x6b1aac | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 88 | 0x6b1aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 89 | 0x6b1ab4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 90 | 0x6b1ab4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cd, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6b1ab8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6b1abc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 93 | 0x6b1abc | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x6b1ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6b1ac0 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6b1ac0 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6b1ac0 | (unique, 0xc200, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6b1ac4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b1ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1adc, 1) |  | (ram, 0x6b1adc, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x6b1ac8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6b1ac8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 102 | 0x6b1ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 103 | 0x6b1ad0 | (unique, 0x10000205, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 104 | 0x6b1ad0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6b1ad4 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x6b1ad8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 107 | 0x6b1ad8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x6b1adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6b1adc | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6b1adc | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6b1adc | (unique, 0xc200, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6b1ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6b1ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1af8, 1) |  | (ram, 0x6b1af8, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x6b1ae4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x6b1ae4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 116 | 0x6b1ae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 117 | 0x6b1aec | (unique, 0x1000023d, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000023d, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 118 | 0x6b1aec | (unique, 0x23700, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023d, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6b1af0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6b1af4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x6b1af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1b00, 1) |  | (ram, 0x6b1b00, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x6b1af8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x6b1afc | branch((ram, 0x6b1b04, 1)) |  | (ram, 0x6b1b04, 1) | inferred |
| 124 | 0x6b1b00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 125 | 0x6b1b04 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x6b1b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 127 | 0x6b1b0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b19e8\n0x6b1a00"]
    BB1["Block 1\n0x6b1a04\n0x6b1a14"]
    BB2["Block 2\n0x6b1a18\n0x6b1a1c"]
    BB3["Block 3\n0x6b1a20\n0x6b1a30"]
    BB4["Block 4\n0x6b1a34\n0x6b1a38"]
    BB5["Block 5\n0x6b1a3c\n0x6b1a4c"]
    BB6["Block 6\n0x6b1a50\n0x6b1a54"]
    BB7["Block 7\n0x6b1a58\n0x6b1a68"]
    BB8["Block 8\n0x6b1a6c\n0x6b1a70"]
    BB9["Block 9\n0x6b1a74\n0x6b1a84"]
    BB10["Block 10\n0x6b1a88\n0x6b1a8c"]
    BB11["Block 11\n0x6b1a90\n0x6b1aa0"]
    BB12["Block 12\n0x6b1aa4\n0x6b1aa8"]
    BB13["Block 13\n0x6b1aac\n0x6b1abc"]
    BB14["Block 14\n0x6b1ac0\n0x6b1ac4"]
    BB15["Block 15\n0x6b1ac8\n0x6b1ad8"]
    BB16["Block 16\n0x6b1adc\n0x6b1ae0"]
    BB17["Block 17\n0x6b1ae4\n0x6b1af4"]
    BB18["Block 18\n0x6b1b00\n0x6b1b00"]
    BB19["Block 19\n0x6b1af8\n0x6b1afc"]
    BB20["Block 20\n0x6b1b04\n0x6b1b0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b19e8 | 0x6b1a00 | 0 | 2 |
| 1 | 0x6b1a04 | 0x6b1a14 | 1 | 2 |
| 2 | 0x6b1a18 | 0x6b1a1c | 1 | 2 |
| 3 | 0x6b1a20 | 0x6b1a30 | 1 | 2 |
| 4 | 0x6b1a34 | 0x6b1a38 | 2 | 2 |
| 5 | 0x6b1a3c | 0x6b1a4c | 1 | 2 |
| 6 | 0x6b1a50 | 0x6b1a54 | 2 | 2 |
| 7 | 0x6b1a58 | 0x6b1a68 | 1 | 2 |
| 8 | 0x6b1a6c | 0x6b1a70 | 2 | 2 |
| 9 | 0x6b1a74 | 0x6b1a84 | 1 | 2 |
| 10 | 0x6b1a88 | 0x6b1a8c | 2 | 2 |
| 11 | 0x6b1a90 | 0x6b1aa0 | 1 | 2 |
| 12 | 0x6b1aa4 | 0x6b1aa8 | 2 | 2 |
| 13 | 0x6b1aac | 0x6b1abc | 1 | 2 |
| 14 | 0x6b1ac0 | 0x6b1ac4 | 2 | 2 |
| 15 | 0x6b1ac8 | 0x6b1ad8 | 1 | 2 |
| 16 | 0x6b1adc | 0x6b1ae0 | 2 | 2 |
| 17 | 0x6b1ae4 | 0x6b1af4 | 1 | 2 |
| 18 | 0x6b1b00 | 0x6b1b00 | 10 | 1 |
| 19 | 0x6b1af8 | 0x6b1afc | 2 | 1 |
| 20 | 0x6b1b04 | 0x6b1b0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b19e8\n0x6b1a03"]
    BB1["Block 1\n0x6b1a04\n0x6b1a17"]
    BB2["Block 2\n0x6b1a18\n0x6b1a1f"]
    BB3["Block 3\n0x6b1a20\n0x6b1a33"]
    BB4["Block 4\n0x6b1a34\n0x6b1a3b"]
    BB5["Block 5\n0x6b1a3c\n0x6b1a4f"]
    BB6["Block 6\n0x6b1a50\n0x6b1a57"]
    BB7["Block 7\n0x6b1a58\n0x6b1a6b"]
    BB8["Block 8\n0x6b1a6c\n0x6b1a73"]
    BB9["Block 9\n0x6b1a74\n0x6b1a87"]
    BB10["Block 10\n0x6b1a88\n0x6b1a8f"]
    BB11["Block 11\n0x6b1a90\n0x6b1aa3"]
    BB12["Block 12\n0x6b1aa4\n0x6b1aab"]
    BB13["Block 13\n0x6b1aac\n0x6b1abf"]
    BB14["Block 14\n0x6b1ac0\n0x6b1ac7"]
    BB15["Block 15\n0x6b1ac8\n0x6b1adb"]
    BB16["Block 16\n0x6b1adc\n0x6b1ae3"]
    BB17["Block 17\n0x6b1ae4\n0x6b1af7"]
    BB18["Block 18\n0x6b1af8\n0x6b1aff"]
    BB19["Block 19\n0x6b1b00\n0x6b1b03"]
    BB20["Block 20\n0x6b1b04\n0x6b1b0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b19e8 | 0x6b1a03 | 7 |
| 1 | 0x6b1a04 | 0x6b1a17 | 5 |
| 2 | 0x6b1a18 | 0x6b1a1f | 2 |
| 3 | 0x6b1a20 | 0x6b1a33 | 5 |
| 4 | 0x6b1a34 | 0x6b1a3b | 2 |
| 5 | 0x6b1a3c | 0x6b1a4f | 5 |
| 6 | 0x6b1a50 | 0x6b1a57 | 2 |
| 7 | 0x6b1a58 | 0x6b1a6b | 5 |
| 8 | 0x6b1a6c | 0x6b1a73 | 2 |
| 9 | 0x6b1a74 | 0x6b1a87 | 5 |
| 10 | 0x6b1a88 | 0x6b1a8f | 2 |
| 11 | 0x6b1a90 | 0x6b1aa3 | 5 |
| 12 | 0x6b1aa4 | 0x6b1aab | 2 |
| 13 | 0x6b1aac | 0x6b1abf | 5 |
| 14 | 0x6b1ac0 | 0x6b1ac7 | 2 |
| 15 | 0x6b1ac8 | 0x6b1adb | 5 |
| 16 | 0x6b1adc | 0x6b1ae3 | 2 |
| 17 | 0x6b1ae4 | 0x6b1af7 | 5 |
| 18 | 0x6b1af8 | 0x6b1aff | 2 |
| 19 | 0x6b1b00 | 0x6b1b03 | 1 |
| 20 | 0x6b1b04 | 0x6b1b0f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |
| 16 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOtherPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsKillTaskAppropriate["IsKillTaskAppropriate"]
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> IsKillTaskAppropriate
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> IsKillTaskAppropriate
    ComputeResponseSeenCop_caller["ComputeResponseSeenCop"]
    ComputeResponseSeenCop_caller --> IsKillTaskAppropriate
    ComputeKillThreatsBasicResponse_caller["ComputeKillThreatsBasicResponse"]
    ComputeKillThreatsBasicResponse_caller --> IsKillTaskAppropriate
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> IsKillTaskAppropriate
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> IsKillTaskAppropriate
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> IsKillTaskAppropriate
    ComputeKillPlayerBasicResponse_caller["ComputeKillPlayerBasicResponse"]
    ComputeKillPlayerBasicResponse_caller --> IsKillTaskAppropriate
    ComputeResponseShotFired_caller["ComputeResponseShotFired"]
    ComputeResponseShotFired_caller --> IsKillTaskAppropriate
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` |
| `ComputeKillThreatsBasicResponse` | `CGroupEventHandler` | `0x6b08fc` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a10` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a2c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a48` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a64` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a80` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1a9c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1ab8` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1ad4` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b1af0` | No | Yes | IsTypeMelee |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6b8` | — | — | INDIRECTION | No | Yes |
| `0x8e5178` | — | — | DATA | No | Yes |
| `0x6afe10` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0230` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b02f4` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0914` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1724` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b03ec` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aff30` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afb60` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b04c4` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | WRITE | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

