# Function: `TargetIsArmed`

> **Qualified Name:** `CTaskAllocatorAttack::TargetIsArmed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769378` |
| **Signature** | `Bool TargetIsArmed(CTaskAllocatorAttack * this)` |
| **Return Type** | `typedef Bool uint32` |
| **Namespace** | `CTaskAllocatorAttack` |
| **Class** | `CTaskAllocatorAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x769378` .. `0x769563` |

## Function Metadata

**Comment:**

taskallocator.cpp:359
DWARF DIE: 10a637d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool TargetIsArmed(CTaskAllocatorAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769378
 * Qualified namespace: CTaskAllocatorAttack
 * Class / struct (namespace): CTaskAllocatorAttack
 * Signature: Bool TargetIsArmed(CTaskAllocatorAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 * TYPE: CTaskAllocatorAttack * | CTaskAllocatorAttack
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:359
   DWARF DIE: 10a637d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool TargetIsArmed(CTaskAllocatorAttack * this) */

Bool __thiscall CTaskAllocatorAttack::TargetIsArmed(CTaskAllocatorAttack *this)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  CPed *pCVar2;
  Bool BVar3;
  
  if (this->m_GroupTargetID == -1) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    bVar1 = CWeapon::IsTypeMelee(this->m_pTarget->m_WeaponSlots + this->m_pTarget->m_nCurrentWeapon)
    ;
    return ~(uint)bVar1 & 1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedGroupMembership * pMembers@[???]
                       Unresolved local var: CPedGroup * pTargetGroup@[???]
                       Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int i@[???] */
  this_00 = &CPedGroups::ms_groups[this->m_GroupTargetID].m_membership;
  pCVar2 = CPedGroupMembership::GetMember(this_00,0);
  if (pCVar2 == (CPed *)0x0) {
LAB_007693d4:
    pCVar2 = CPedGroupMembership::GetMember(this_00,1);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,1);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) {
        return 1;
      }
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,2);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,2);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,3);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,3);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,4);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,4);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,5);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,5);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,6);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,6);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    pCVar2 = CPedGroupMembership::GetMember(this_00,7);
    if (pCVar2 != (CPed *)0x0) {
      pCVar2 = CPedGroupMembership::GetMember(this_00,7);
      bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
      if (!bVar1) goto LAB_00769530;
    }
    BVar3 = 0;
  }
  else {
    pCVar2 = CPedGroupMembership::GetMember(this_00,0);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    bVar1 = CWeapon::IsTypeMelee(pCVar2->m_WeaponSlots + pCVar2->m_nCurrentWeapon);
    if (bVar1) goto LAB_007693d4;
LAB_00769530:
    BVar3 = 1;
  }
  return BVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769384` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x769384` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x769384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4 | `0x76938c` | **CBRANCH** | `` | `(ram, 0x76953c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7693a4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7693a4` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7693a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7693ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x7693b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7693b0` | **CBRANCH** | `` | `(ram, 0x7693d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7693bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x7693c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7693c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7693c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7693c8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7693c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7693cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x7693d0` | **CBRANCH** | `` | `(ram, 0x769530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7693dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x7693e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7693e0` | **CBRANCH** | `` | `(ram, 0x769408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7693f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x7693f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7693f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7693f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7693fc` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7693fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x769400` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x769404` | **CBRANCH** | `` | `(ram, 0x769534, 1), (unique, 0x1000028e, 1)` | Conditional branch based on boolean condition |
| 30 | `0x769404` | **BOOL_NEGATE** | `(unique, 0x1000028e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 31 | `0x769410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 32 | `0x769414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x769414` | **CBRANCH** | `` | `(ram, 0x769438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x769420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 35 | `0x769424` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x769424` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x769424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76942c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76942c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x769430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x769434` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 42 | `0x769434` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x769440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 44 | `0x769444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x769444` | **CBRANCH** | `` | `(ram, 0x769468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x769450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 47 | `0x769454` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x769454` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x769454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76945c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x76945c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x769460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x769464` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 54 | `0x769464` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x769470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 56 | `0x769474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x769474` | **CBRANCH** | `` | `(ram, 0x769498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x769480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 59 | `0x769484` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x769484` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x769484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76948c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76948c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x769490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x769494` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 66 | `0x769494` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7694a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 68 | `0x7694a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x7694a4` | **CBRANCH** | `` | `(ram, 0x7694c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7694b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 71 | `0x7694b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x7694b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7694b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7694bc` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7694bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7694c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x7694c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 78 | `0x7694c4` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7694d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 80 | `0x7694d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x7694d4` | **CBRANCH** | `` | `(ram, 0x7694f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7694e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 83 | `0x7694e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x7694e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x7694e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7694ec` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7694ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000215, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7694f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x7694f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 90 | `0x7694f4` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x769500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 92 | `0x769504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x769504` | **CBRANCH** | `` | `(ram, 0x769528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x769510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 95 | `0x769514` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x769514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 97 | `0x769514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76951c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76951c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x769520` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x769524` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 102 | `0x769524` | **CBRANCH** | `` | `(ram, 0x769530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x769528` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x76952c` | **BRANCH** | `` | `(ram, 0x769534, 1)` | Unconditional jump to target address |
| 105 | `0x769530` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 106 | `0x76953c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x76953c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x769540` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x769540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 110 | `0x769540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x769548` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x769548` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x76954c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x769550` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 115 | `0x769550` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x769554` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x769558` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x769560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x769560` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100000e1, 4)` | Direct copy/assignment of a value |
| 120 | `0x769560` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 121 | `0x769560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x769560` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 123 | `0x769560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (unique, 0x100000e1, 4) | ? | — | 933 | 1166 | 233 |
| BVar3 | (register, 0x40a0, 4) | ? | — | 1161 | 1166 | 5 |
| BVar3 | (register, 0x40a0, 4) | ? | — | 1163 | 1166 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1321 | 1363 | 42 |
| bVar1 | (register, 0x4000, 1) | ? | — | 383 | 932 | 549 |
| bVar1 | (register, 0x4000, 1) | ? | — | 77 | 82 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 113 | 1372 | 1259 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 151 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 187 | 190 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 222 | 225 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 257 | 260 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 296 | 299 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 338 | 3 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 1326 | 1269 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 1331 | 1238 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 122 | 123 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 128 | 1336 | 1208 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 167 | 1341 | 1174 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 196 | 197 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 202 | 1346 | 1144 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 231 | 232 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 237 | 1351 | 1114 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 268 | 269 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 276 | 1356 | 1080 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 307 | 308 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 315 | 1361 | 1046 |
| this_00 | (unique, 0x23700, 8) | ? | — | 50 | 1370 | 1320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorAttack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar3 | (unique, 0x100000e1, 4) | 0x769558 | COPY@0x769560 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 83

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769378 | — |
| block_1 | BlockNode | B1 | 0x76953c | — |
| block_2 | BlockNode | B2 | 0x769390 | — |
| block_3 | BlockNode | B3 | 0x7693b4 | — |
| block_4 | BlockNode | B4 | 0x7693d4 | — |
| block_5 | BlockNode | B5 | 0x7693e4 | — |
| block_6 | BlockNode | B6 | 0x769558 | — |
| block_7 | BlockNode | B7 | 0x769408 | — |
| block_8 | BlockNode | B8 | 0x769418 | — |
| block_9 | BlockNode | B9 | 0x769438 | — |
| block_10 | BlockNode | B10 | 0x769448 | — |
| block_11 | BlockNode | B11 | 0x769468 | — |
| block_12 | BlockNode | B12 | 0x769478 | — |
| block_13 | BlockNode | B13 | 0x769498 | — |
| block_14 | BlockNode | B14 | 0x7694a8 | — |
| block_15 | BlockNode | B15 | 0x7694c8 | — |
| block_16 | BlockNode | B16 | 0x7694d8 | — |
| block_17 | BlockNode | B17 | 0x7694f8 | — |
| block_18 | BlockNode | B18 | 0x769508 | — |
| block_19 | BlockNode | B19 | 0x769528 | — |
| block_20 | BlockNode | B20 | 0x769530 | — |
| block_21 | BlockNode | B21 | 0x769558 | — |
| stmt_0 | StmtNode | load | 0x769384 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769384 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x769384 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x769388 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x76938c | 4 |
| expr_9 | ExprNode | None (ram, 0x76953c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7693a4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7693a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x7693a4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027d, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7693ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7693b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7693b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7693d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7693bc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7693c0 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7693c0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7693c0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7693c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7693c8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | call | 0x7693cc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7693d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x769530, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7693dc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7693e0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7693e0 | 21 |
| expr_43 | ExprNode | None (ram, 0x769408, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7693f0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7693f4 | 23 |
| expr_47 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7693f4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7693f4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7693fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7693fc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_56 | StmtNode | call | 0x769400 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x769404 | 29 |
| expr_59 | ExprNode | None (ram, 0x769534, 1), (unique, 0x1000028e, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x769404 | 30 |
| expr_61 | ExprNode | (unique, 0x1000028e, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x769410 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x769414 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x769414 | 33 |
| expr_67 | ExprNode | None (ram, 0x769438, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x769420 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | load | 0x769424 | 35 |
| expr_71 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x769424 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x769424 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76942c | 38 |
| expr_77 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76942c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_80 | StmtNode | call | 0x769430 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x769434 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x769434 | 42 |
| expr_85 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | call | 0x769440 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x769444 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x769444 | 45 |
| expr_91 | ExprNode | None (ram, 0x769468, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x769450 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | load | 0x769454 | 47 |
| expr_95 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x769454 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x769454 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76945c | 50 |
| expr_101 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76945c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_104 | StmtNode | call | 0x769460 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x769464 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x769464 | 54 |
| expr_109 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | call | 0x769470 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x769474 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x769474 | 57 |
| expr_115 | ExprNode | None (ram, 0x769498, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x769480 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | load | 0x769484 | 59 |
| expr_119 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x769484 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x769484 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76948c | 62 |
| expr_125 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76948c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_128 | StmtNode | call | 0x769490 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x769494 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x769494 | 66 |
| expr_133 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | call | 0x7694a0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7694a4 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x7694a4 | 69 |
| expr_139 | ExprNode | None (ram, 0x7694c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x7694b0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | load | 0x7694b4 | 71 |
| expr_143 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7694b4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7694b4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7694bc | 74 |
| expr_149 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7694bc | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ed, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_152 | StmtNode | call | 0x7694c0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7694c4 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7694c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | call | 0x7694d0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7694d4 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7694d4 | 81 |
| expr_163 | ExprNode | None (ram, 0x7694f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x7694e0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | load | 0x7694e4 | 83 |
| expr_167 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7694e4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7694e4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7694ec | 86 |
| expr_173 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7694ec | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000215, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_176 | StmtNode | call | 0x7694f0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7694f4 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x7694f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | call | 0x769500 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x769504 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x769504 | 93 |
| expr_187 | ExprNode | None (ram, 0x769528, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x769510 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4) | — | — |
| stmt_190 | StmtNode | load | 0x769514 | 95 |
| expr_191 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x769514 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x769514 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76951c | 98 |
| expr_197 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76951c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_200 | StmtNode | call | 0x769520 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x769524 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x769524 | 102 |
| expr_205 | ExprNode | None (ram, 0x769530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x769528 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x76952c | 104 |
| expr_209 | ExprNode | None (ram, 0x769534, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x769530 | 105 |
| expr_211 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | load | 0x76953c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76953c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x769540 | 108 |
| expr_217 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x769540 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x769540 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x769548 | 111 |
| expr_223 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x769548 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026d, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_226 | StmtNode | call | 0x76954c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x769550 | 114 |
| expr_229 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x769550 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x769554 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x769558 | 117 |
| expr_235 | ExprNode | (unique, 0x100000e1, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_236 | StmtNode | return | 0x769560 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x769560 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (unique, 0x100000e1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x769560 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | return | 0x769560 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x769560 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_246 | StmtNode | return | 0x769560 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769384 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x769384 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x769384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x769388 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x76938c | if ((register, 0x108, 1)) goto (ram, 0x76953c, 1) |  | (ram, 0x76953c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7693a4 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 6 | 0x7693a4 | (unique, 0x1000027d, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 7 | 0x7693a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027d, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7693ac | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x7693b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7693b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7693d4, 1) |  | (ram, 0x7693d4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7693bc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7693c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7693c0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x7693c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 15 | 0x7693c8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 16 | 0x7693c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7693cc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7693d0 | if ((register, 0x4000, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x7693dc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 20 | 0x7693e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7693e0 | if ((unique, 0x31600, 1)) goto (ram, 0x769408, 1) |  | (ram, 0x769408, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7693f0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 23 | 0x7693f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7693f4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 25 | 0x7693f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 26 | 0x7693fc | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 27 | 0x7693fc | (unique, 0x23700, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x769400 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x769404 | if ((unique, 0x1000028e, 1)) goto (ram, 0x769534, 1) |  | (ram, 0x769534, 1), (unique, 0x1000028e, 1) | inferred |
| 30 | 0x769404 | (unique, 0x1000028e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000028e, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x769410 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 32 | 0x769414 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x769414 | if ((unique, 0x31600, 1)) goto (ram, 0x769438, 1) |  | (ram, 0x769438, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x769420 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 35 | 0x769424 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x769424 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 37 | 0x769424 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 38 | 0x76942c | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 39 | 0x76942c | (unique, 0x23700, 8) = ptradd((unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x769430 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x769434 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x769434 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x769440 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 44 | 0x769444 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x769444 | if ((unique, 0x31600, 1)) goto (ram, 0x769468, 1) |  | (ram, 0x769468, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x769450 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 47 | 0x769454 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x769454 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 49 | 0x769454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 50 | 0x76945c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 51 | 0x76945c | (unique, 0x23700, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x769460 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x769464 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x769464 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x769470 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 56 | 0x769474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x769474 | if ((unique, 0x31600, 1)) goto (ram, 0x769498, 1) |  | (ram, 0x769498, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x769480 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 59 | 0x769484 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x769484 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 61 | 0x769484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 62 | 0x76948c | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 63 | 0x76948c | (unique, 0x23700, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 64 | 0x769490 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x769494 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x769494 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x7694a0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 68 | 0x7694a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7694a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7694c8, 1) |  | (ram, 0x7694c8, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x7694b0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 71 | 0x7694b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x7694b4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 73 | 0x7694b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 74 | 0x7694bc | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 75 | 0x7694bc | (unique, 0x23700, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 76 | 0x7694c0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x7694c4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 78 | 0x7694c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x7694d0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 80 | 0x7694d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7694d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7694f8, 1) |  | (ram, 0x7694f8, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x7694e0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 83 | 0x7694e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x7694e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 85 | 0x7694e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 86 | 0x7694ec | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 87 | 0x7694ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000215, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000215, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 88 | 0x7694f0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x7694f4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 90 | 0x7694f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x769500 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4) | inferred |
| 92 | 0x769504 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x769504 | if ((unique, 0x31600, 1)) goto (ram, 0x769528, 1) |  | (ram, 0x769528, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x769510 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4) | inferred |
| 95 | 0x769514 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x769514 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 97 | 0x769514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 98 | 0x76951c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 99 | 0x76951c | (unique, 0x23700, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 100 | 0x769520 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x769524 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 102 | 0x769524 | if ((unique, 0x30c00, 1)) goto (ram, 0x769530, 1) |  | (ram, 0x769530, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x769528 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x76952c | branch((ram, 0x769534, 1)) |  | (ram, 0x769534, 1) | inferred |
| 105 | 0x769530 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 106 | 0x76953c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x76953c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x769540 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x769540 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 110 | 0x769540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 111 | 0x769548 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 112 | 0x769548 | (unique, 0x23700, 8) = ptradd((unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 113 | 0x76954c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x769550 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 115 | 0x769550 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 116 | 0x769554 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 117 | 0x769558 | (unique, 0x100000e1, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000e1, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 118 | 0x769560 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x769560 | (register, 0x4000, 4) = copy((unique, 0x100000e1, 4)) | (register, 0x4000, 4) | (unique, 0x100000e1, 4) | inferred |
| 120 | 0x769560 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 121 | 0x769560 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x769560 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 123 | 0x769560 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x769378\n0x76938c"]
    BB1["Block 1\n0x76953c\n0x769560"]
    BB2["Block 2\n0x769390\n0x7693b0"]
    BB3["Block 3\n0x7693b4\n0x7693d0"]
    BB4["Block 4\n0x7693d4\n0x7693e0"]
    BB5["Block 5\n0x7693e4\n0x769404"]
    BB6["Block 6\n0x769558\n0x769560"]
    BB7["Block 7\n0x769408\n0x769414"]
    BB8["Block 8\n0x769418\n0x769434"]
    BB9["Block 9\n0x769438\n0x769444"]
    BB10["Block 10\n0x769448\n0x769464"]
    BB11["Block 11\n0x769468\n0x769474"]
    BB12["Block 12\n0x769478\n0x769494"]
    BB13["Block 13\n0x769498\n0x7694a4"]
    BB14["Block 14\n0x7694a8\n0x7694c4"]
    BB15["Block 15\n0x7694c8\n0x7694d4"]
    BB16["Block 16\n0x7694d8\n0x7694f4"]
    BB17["Block 17\n0x7694f8\n0x769504"]
    BB18["Block 18\n0x769508\n0x769524"]
    BB19["Block 19\n0x769528\n0x76952c"]
    BB20["Block 20\n0x769530\n0x769530"]
    BB21["Block 21\n0x769558\n0x769560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769378 | 0x76938c | 0 | 2 |
| 1 | 0x76953c | 0x769560 | 1 | 0 |
| 2 | 0x769390 | 0x7693b0 | 1 | 2 |
| 3 | 0x7693b4 | 0x7693d0 | 1 | 2 |
| 4 | 0x7693d4 | 0x7693e0 | 2 | 2 |
| 5 | 0x7693e4 | 0x769404 | 1 | 2 |
| 6 | 0x769558 | 0x769560 | 1 | 0 |
| 7 | 0x769408 | 0x769414 | 2 | 2 |
| 8 | 0x769418 | 0x769434 | 1 | 2 |
| 9 | 0x769438 | 0x769444 | 2 | 2 |
| 10 | 0x769448 | 0x769464 | 1 | 2 |
| 11 | 0x769468 | 0x769474 | 2 | 2 |
| 12 | 0x769478 | 0x769494 | 1 | 2 |
| 13 | 0x769498 | 0x7694a4 | 2 | 2 |
| 14 | 0x7694a8 | 0x7694c4 | 1 | 2 |
| 15 | 0x7694c8 | 0x7694d4 | 2 | 2 |
| 16 | 0x7694d8 | 0x7694f4 | 1 | 2 |
| 17 | 0x7694f8 | 0x769504 | 2 | 2 |
| 18 | 0x769508 | 0x769524 | 1 | 2 |
| 19 | 0x769528 | 0x76952c | 2 | 1 |
| 20 | 0x769530 | 0x769530 | 7 | 1 |
| 21 | 0x769558 | 0x769560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x769378\n0x76938f"]
    BB1["Block 1\n0x769390\n0x7693b3"]
    BB2["Block 2\n0x7693b4\n0x7693d3"]
    BB3["Block 3\n0x7693d4\n0x7693e3"]
    BB4["Block 4\n0x7693e4\n0x769407"]
    BB5["Block 5\n0x769408\n0x769417"]
    BB6["Block 6\n0x769418\n0x769437"]
    BB7["Block 7\n0x769438\n0x769447"]
    BB8["Block 8\n0x769448\n0x769467"]
    BB9["Block 9\n0x769468\n0x769477"]
    BB10["Block 10\n0x769478\n0x769497"]
    BB11["Block 11\n0x769498\n0x7694a7"]
    BB12["Block 12\n0x7694a8\n0x7694c7"]
    BB13["Block 13\n0x7694c8\n0x7694d7"]
    BB14["Block 14\n0x7694d8\n0x7694f7"]
    BB15["Block 15\n0x7694f8\n0x769507"]
    BB16["Block 16\n0x769508\n0x769527"]
    BB17["Block 17\n0x769528\n0x76952f"]
    BB18["Block 18\n0x769530\n0x769533"]
    BB19["Block 19\n0x769534\n0x76953b"]
    BB20["Block 20\n0x76953c\n0x769557"]
    BB21["Block 21\n0x769558\n0x769563"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769378 | 0x76938f | 6 |
| 1 | 0x769390 | 0x7693b3 | 9 |
| 2 | 0x7693b4 | 0x7693d3 | 8 |
| 3 | 0x7693d4 | 0x7693e3 | 4 |
| 4 | 0x7693e4 | 0x769407 | 9 |
| 5 | 0x769408 | 0x769417 | 4 |
| 6 | 0x769418 | 0x769437 | 8 |
| 7 | 0x769438 | 0x769447 | 4 |
| 8 | 0x769448 | 0x769467 | 8 |
| 9 | 0x769468 | 0x769477 | 4 |
| 10 | 0x769478 | 0x769497 | 8 |
| 11 | 0x769498 | 0x7694a7 | 4 |
| 12 | 0x7694a8 | 0x7694c7 | 8 |
| 13 | 0x7694c8 | 0x7694d7 | 4 |
| 14 | 0x7694d8 | 0x7694f7 | 8 |
| 15 | 0x7694f8 | 0x769507 | 4 |
| 16 | 0x769508 | 0x769527 | 8 |
| 17 | 0x769528 | 0x76952f | 2 |
| 18 | 0x769530 | 0x769533 | 1 |
| 19 | 0x769534 | 0x76953b | 2 |
| 20 | 0x76953c | 0x769557 | 7 |
| 21 | 0x769558 | 0x769563 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 2 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TargetIsArmed["TargetIsArmed"]
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    TargetIsArmed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    TargetIsArmed -->|"call"| IsTypeMelee_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7693ac` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7693bc` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x7693cc` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7693dc` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7693f0` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x769400` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769410` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769420` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x769430` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769440` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769450` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x769460` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769470` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769480` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x769490` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7694a0` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7694b0` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x7694c0` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7694d0` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7694e0` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x7694f0` | No | Yes | IsTypeMelee |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769500` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769510` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x769520` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x76954c` | No | Yes | IsTypeMelee |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845a8` | — | — | INDIRECTION | No | Yes |
| `0x901a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorAttack`

```mermaid
classDiagram
    class CTaskAllocatorAttack {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        Int32 m_GroupTargetID
        CPed * m_pOriginator
        CTaskTimer m_NextUpdateTimer
        CTaskAllocatorAttack()
        virtual ~CTaskAllocatorAttack()
        TargetIsArmed()
        virtual ProcessGroup()
        virtual AllocateTasks()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b900`
