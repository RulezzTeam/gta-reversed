# Function: `AddBullet`

> **Qualified Name:** `CBulletInfo::AddBullet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc55c` |
| **Signature** | `bool AddBullet(CEntity * pEntBulletOwner, eWeaponType BulletType, CVector vecInitialPosition, CVector vecInitialVelocity)` |
| **Return Type** | `bool` |
| **Namespace** | `CBulletInfo` |
| **Class** | `CBulletInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x7fc55c` .. `0x7fc637` |

## Function Metadata

**Comment:**

BulletInfo.cpp:103
DWARF DIE: 12f5bc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc55c
 * Qualified namespace: CBulletInfo
 * Class / struct (namespace): CBulletInfo
 * Signature: bool AddBullet(CEntity * pEntBulletOwner, eWeaponType BulletType, CVector vecInitialPosition, CVector vecInitialVelocity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: long | long
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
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
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* BulletInfo.cpp:103
   DWARF DIE: 12f5bc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CBulletInfo::AddBullet
               (CEntity *pEntBulletOwner,eWeaponType BulletType,CVector vecInitialPosition,
               CVector vecInitialVelocity)

{
  int16 iVar1;
  long lVar2;
  bool bVar3;
  CWeaponInfo *pCVar4;
  long lVar5;
  long lVar6;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar5 = 0;
  lVar2 = 0;
  do {
    lVar6 = lVar2;
    if (7 < lVar5) break;
    lVar5 = lVar5 + 1;
    lVar2 = lVar6 + 0x38;
  } while ((&gaBulletInfo[0].m_bBulletActive)[lVar6] != false);
  bVar3 = (int)(lVar6 + 0x38) != 0x1f8;
  if (bVar3) {
    *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar6) = pEntBulletOwner;
    *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar6) = BulletType;
    pCVar4 = CWeaponInfo::GetWeaponInfo(BulletType,'\x01');
    iVar1 = pCVar4->m_nDamage;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.x + lVar6) =
         vecInitialPosition.super_RwV3d.x;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.y + lVar6) =
         vecInitialPosition.super_RwV3d.y;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.z + lVar6) =
         vecInitialPosition.super_RwV3d.z;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.x + lVar6) =
         vecInitialVelocity.super_RwV3d.x;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    *(int16 *)((long)&gaBulletInfo[0].m_nBulletDamage + lVar6) = iVar1;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.y + lVar6) =
         vecInitialVelocity.super_RwV3d.y;
    *(RwReal *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.z + lVar6) =
         vecInitialVelocity.super_RwV3d.z;
    (&gaBulletInfo[0].m_bBulletActive)[lVar6] = true;
    *(float *)((long)&gaBulletInfo[0].m_fTimeExpires + lVar6) =
         (float)(int)(CTimer::m_snTimeInMilliseconds + 1000);
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc55c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7fc55c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7fc55c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fc55c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7fc55c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7fc55c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7fc594` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7fc598` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fc59c` | **COPY** | `(unique, 0x10000365, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9 | `0x7fc5a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7fc5a0` | **MULTIEQUAL** | `(unique, 0x10000375, 8)` | `(unique, 0x10000365, 8), (unique, 0x1000036d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7fc5a0` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000375, 8)` | Direct copy/assignment of a value |
| 12 | `0x7fc5a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Integer addition |
| 13 | `0x7fc5a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x7fc5a8` | **CBRANCH** | `` | `(ram, 0x7fc5c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7fc5b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7fc5b0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fc5b0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000007d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fc5b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7fc5b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x7fc5bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7fc5bc` | **CBRANCH** | `` | `(ram, 0x7fc5a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7fc5bc` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x7fc5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x1f8, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7fc5c0` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7fc5c4` | **CBRANCH** | `` | `(ram, 0x7fc5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7fc5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x7fc5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7fc5d4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fc5d4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fc5d4` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (register, 0x4058, 8)` | Integer addition |
| 31 | `0x7fc5d4` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 32 | `0x7fc5d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 33 | `0x7fc5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 34 | `0x7fc5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fc5e0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fc5e0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fc5e0` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (register, 0x4058, 8)` | Integer addition |
| 38 | `0x7fc5e0` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 39 | `0x7fc5e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 40 | `0x7fc5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 41 | `0x7fc5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7fc5ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x7fc5ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fc5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x7fc5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x7fc5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fc5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000009d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7fc5f0` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (register, 0x4058, 8)` | Integer addition |
| 56 | `0x7fc5f0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fc5f0` | **INT_ADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (register, 0x4058, 8)` | Integer addition |
| 58 | `0x7fc5f0` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 59 | `0x7fc5f0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 60 | `0x7fc5f0` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 61 | `0x7fc5f0` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 62 | `0x7fc5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 63 | `0x7fc5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 64 | `0x7fc5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fc5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000cd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7fc5f4` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (register, 0x4058, 8)` | Integer addition |
| 74 | `0x7fc5f4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fc5f4` | **INT_ADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (register, 0x4058, 8)` | Integer addition |
| 76 | `0x7fc5f4` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 77 | `0x7fc5f4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 78 | `0x7fc5f4` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 79 | `0x7fc5f4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 80 | `0x7fc600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 81 | `0x7fc600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fc600` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7fc600` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000fd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7fc600` | **INT_ADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (register, 0x4058, 8)` | Integer addition |
| 85 | `0x7fc600` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 86 | `0x7fc600` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e5, 8)` | Type cast without changing bit representation |
| 87 | `0x7fc604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 88 | `0x7fc604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 89 | `0x7fc604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7fc604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7fc604` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7fc604` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7fc604` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000dd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7fc604` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100000ed, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7fc604` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7fc604` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7fc604` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100002c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fc604` | **INT_ADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (register, 0x4058, 8)` | Integer addition |
| 99 | `0x7fc604` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fc604` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (register, 0x4058, 8)` | Integer addition |
| 101 | `0x7fc604` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 102 | `0x7fc604` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 103 | `0x7fc604` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 104 | `0x7fc604` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 105 | `0x7fc608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 106 | `0x7fc608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fc608` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7fc608` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000008d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7fc608` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025d, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7fc610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer addition |
| 111 | `0x7fc614` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000040d, 4)` | P-code operation |
| 112 | `0x7fc614` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 113 | `0x7fc618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x7fc618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7fc618` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7fc618` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000006d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7fc618` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (register, 0x4058, 8)` | Integer addition |
| 118 | `0x7fc618` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 119 | `0x7fc618` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 120 | `0x7fc61c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7fc634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x7fc634` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 123 | `0x7fc634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4058, 8) | ? | — | 73 | 588 | 515 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 94 | 331 | 237 |
| lVar5 | (register, 0x4048, 8) | ? | — | 79 | 331 | 252 |
| lVar5 | (register, 0x4048, 8) | ? | — | 52 | 331 | 279 |
| BulletType | (register, 0x4008, 4) | ? | — | 176 | 179 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 179 | 515 | 336 |
| bVar3 | (register, 0x108, 1) | ? | — | 106 | 312 | 206 |
| pEntBulletOwner | (register, 0x4000, 8) | ? | — | 171 | 171 | 0 |
| lVar2 | (unique, 0x10000365, 8) | ? | — | 337 | 586 | 249 |
| lVar2 | (unique, 0x1000036d, 8) | ? | — | 337 | 587 | 250 |
| lVar2 | (unique, 0x10000375, 8) | ? | — | 337 | 588 | 251 |
| vecInitialVelocity | (VARIABLE, 0x10, 12) | ? | — | 224 | 227 | 3 |
| iVar1 | (unique, 0x4a500, 2) | ? | — | 181 | 196 | 15 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 228 | 231 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BulletType | eWeaponType | 1 |
| pEntBulletOwner | CEntity * | 1 |
| vecInitialVelocity | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4048, 8) | 0x7fc5a0 | INT_SLESS@0x7fc5a8, INT_ADD@0x7fc5b4 |
| lVar2 | (unique, 0x10000375, 8) | 0x7fc5a0 | COPY@0x7fc5a0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc55c | — |
| block_1 | BlockNode | B1 | 0x7fc5a0 | — |
| block_2 | BlockNode | B2 | 0x7fc5ac | — |
| block_3 | BlockNode | B3 | 0x7fc5c0 | — |
| block_4 | BlockNode | B4 | 0x7fc5d0 | — |
| block_5 | BlockNode | B5 | 0x7fc61c | — |
| stmt_0 | StmtNode | assignment | 0x7fc55c | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc55c | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc55c | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc55c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc55c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc55c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc594 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc598 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fc59c | 8 |
| expr_17 | ExprNode | (unique, 0x10000365, 8) (register, 0x4058, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc5a0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc5a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc5a0 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x10000375, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc5a4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc5a8 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (const, 0x7, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7fc5a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7fc5c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7fc5b0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc5b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc5b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000007d, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc5b0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc5b4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc5bc | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7fc5bc | 21 |
| expr_43 | ExprNode | None (ram, 0x7fc5a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc5bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc5c0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x1f8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc5c0 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7fc5c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x7fc5d0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x7fc5d4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fc5d4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fc5d4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fc5d4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc5d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (register, 0x4058, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc5d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fc5d4 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000385, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7fc5e0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fc5e0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fc5e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc5e0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fc5e0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc5e0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fc5e0 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000395, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7fc5e8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fc5e8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7fc5ec | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fc5ec | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7fc5f0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x7fc5f0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fc5f0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc5f0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc5f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fc5f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fc5f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000009d, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fc5f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fc5f0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fc5f0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fc5f0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fc5f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (register, 0x4058, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fc5f0 | 56 |
| expr_113 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000295, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fc5f0 | 57 |
| expr_115 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (register, 0x4058, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fc5f0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fc5f0 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fc5f0 | 60 |
| expr_121 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fc5f0 | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b5, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7fc5f4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7fc5f4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fc5f4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fc5f4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fc5f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fc5f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fc5f4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000bd, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fc5f4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000cd, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fc5f4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fc5f4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fc5f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fc5f4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (register, 0x4058, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fc5f4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fc5f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fc5f4 | 76 |
| expr_153 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000315, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fc5f4 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fc5f4 | 78 |
| expr_157 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000325, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fc5f4 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003d5, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7fc600 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fc600 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fc600 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fc600 | 83 |
| expr_167 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000fd, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fc600 | 84 |
| expr_169 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (register, 0x4058, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fc600 | 85 |
| expr_171 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000215, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fc600 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003e5, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7fc604 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | store | 0x7fc604 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fc604 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fc604 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fc604 | 91 |
| expr_183 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fc604 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fc604 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000dd, 8), (const, 0x24, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fc604 | 94 |
| expr_189 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000ed, 8), (const, 0x24, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fc604 | 95 |
| expr_191 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fc604 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fc604 | 97 |
| expr_195 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100002c5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fc604 | 98 |
| expr_197 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (register, 0x4058, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fc604 | 99 |
| expr_199 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fc604 | 100 |
| expr_201 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (register, 0x4058, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fc604 | 101 |
| expr_203 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fc604 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fc604 | 103 |
| expr_207 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000355, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fc604 | 104 |
| expr_209 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000405, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7fc608 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fc608 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fc608 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fc608 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000008d, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fc608 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025d, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x7fc610 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x3e8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fc614 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (unique, 0x1000040d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fc614 | 112 |
| expr_225 | ExprNode | (unique, 0x1000040d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7fc618 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fc618 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fc618 | 115 |
| expr_231 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fc618 | 116 |
| expr_233 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000006d, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fc618 | 117 |
| expr_235 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (register, 0x4058, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fc618 | 118 |
| expr_237 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000275, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fc618 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000419, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fc61c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | return | 0x7fc634 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fc634 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fc634 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc55c | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7fc55c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7fc55c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7fc55c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7fc55c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7fc55c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7fc594 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7fc598 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7fc59c | (unique, 0x10000365, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000365, 8) | (register, 0x4058, 8) | inferred |
| 9 | 0x7fc5a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7fc5a0 | (unique, 0x10000375, 8) = phi((unique, 0x10000365, 8), (unique, 0x1000036d, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | inferred |
| 11 | 0x7fc5a0 | (register, 0x4058, 8) = copy((unique, 0x10000375, 8)) | (register, 0x4058, 8) | (unique, 0x10000375, 8) | inferred |
| 12 | 0x7fc5a4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x38, 8) | exact |
| 13 | 0x7fc5a8 | (unique, 0x2800, 1) = int_sless((const, 0x7, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x7, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x7fc5a8 | if ((unique, 0x2800, 1)) goto (ram, 0x7fc5c0, 1) |  | (ram, 0x7fc5c0, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x7fc5b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7fc5b0 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 17 | 0x7fc5b0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x14, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000007d, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7fc5b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7fc5b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x7fc5bc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7fc5bc | if ((unique, 0x31300, 1)) goto (ram, 0x7fc5a0, 1) |  | (ram, 0x7fc5a0, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x7fc5bc | (unique, 0x1000036d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036d, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7fc5c0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0x1f8, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x1f8, 4) | inferred |
| 24 | 0x7fc5c0 | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7fc5c4 | if ((register, 0x108, 1)) goto (ram, 0x7fc5d0, 1) |  | (ram, 0x7fc5d0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7fc5d4 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 27 | 0x7fc5d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 28 | 0x7fc5d4 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 29 | 0x7fc5d4 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7fc5d4 | (unique, 0x10000385, 8) = (unique, 0x1000037d, 8) + (register, 0x4058, 8) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (register, 0x4058, 8) | exact |
| 31 | 0x7fc5d4 | (unique, 0x1000037d, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000019d, 8) | inferred |
| 32 | 0x7fc5d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000385, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000385, 8) | inferred |
| 33 | 0x7fc5e0 | *((unique, 0xcb00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 4) | exact |
| 34 | 0x7fc5e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 35 | 0x7fc5e0 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 36 | 0x7fc5e0 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7fc5e0 | (unique, 0x10000395, 8) = (unique, 0x1000038d, 8) + (register, 0x4058, 8) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (register, 0x4058, 8) | exact |
| 38 | 0x7fc5e0 | (unique, 0x1000038d, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000011d, 8) | inferred |
| 39 | 0x7fc5e0 | (unique, 0xcb00, 8) = cast((unique, 0x10000395, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000395, 8) | inferred |
| 40 | 0x7fc5e8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 41 | 0x7fc5e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 42 | 0x7fc5ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x7fc5ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 44 | 0x7fc5f0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 45 | 0x7fc5f0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 46 | 0x7fc5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 47 | 0x7fc5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 48 | 0x7fc5f0 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 49 | 0x7fc5f0 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 50 | 0x7fc5f0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x18, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000009d, 8), (const, 0x18, 8) | inferred |
| 51 | 0x7fc5f0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 52 | 0x7fc5f0 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7fc5f0 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7fc5f0 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7fc5f0 | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (register, 0x4058, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (register, 0x4058, 8) | exact |
| 56 | 0x7fc5f0 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x4, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7fc5f0 | (unique, 0x100003b5, 8) = (unique, 0x100003ad, 8) + (register, 0x4058, 8) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (register, 0x4058, 8) | exact |
| 58 | 0x7fc5f0 | (unique, 0x1000039d, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100002e5, 8) | inferred |
| 59 | 0x7fc5f0 | (unique, 0xef00, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a5, 8) | inferred |
| 60 | 0x7fc5f0 | (unique, 0x100003ad, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002fd, 8) | inferred |
| 61 | 0x7fc5f0 | (unique, 0x282500, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b5, 8) | inferred |
| 62 | 0x7fc5f4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 63 | 0x7fc5f4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 64 | 0x7fc5f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 65 | 0x7fc5f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 66 | 0x7fc5f4 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 67 | 0x7fc5f4 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 68 | 0x7fc5f4 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x18, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000bd, 8), (const, 0x18, 8) | inferred |
| 69 | 0x7fc5f4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x24, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000cd, 8), (const, 0x24, 8) | inferred |
| 70 | 0x7fc5f4 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7fc5f4 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7fc5f4 | (unique, 0x10000315, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x10000315, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7fc5f4 | (unique, 0x100003c5, 8) = (unique, 0x100003bd, 8) + (register, 0x4058, 8) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (register, 0x4058, 8) | exact |
| 74 | 0x7fc5f4 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7fc5f4 | (unique, 0x100003d5, 8) = (unique, 0x100003cd, 8) + (register, 0x4058, 8) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (register, 0x4058, 8) | exact |
| 76 | 0x7fc5f4 | (unique, 0x100003bd, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000315, 8) | inferred |
| 77 | 0x7fc5f4 | (unique, 0xef00, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c5, 8) | inferred |
| 78 | 0x7fc5f4 | (unique, 0x100003cd, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000325, 8) | inferred |
| 79 | 0x7fc5f4 | (unique, 0x282500, 8) = cast((unique, 0x100003d5, 8)) | (unique, 0x282500, 8) | (unique, 0x100003d5, 8) | inferred |
| 80 | 0x7fc600 | *((unique, 0xcb00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a500, 2) | exact |
| 81 | 0x7fc600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 82 | 0x7fc600 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 83 | 0x7fc600 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x30, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000fd, 8), (const, 0x30, 8) | inferred |
| 84 | 0x7fc600 | (unique, 0x100003e5, 8) = (unique, 0x100003dd, 8) + (register, 0x4058, 8) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (register, 0x4058, 8) | exact |
| 85 | 0x7fc600 | (unique, 0x100003dd, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000215, 8) | inferred |
| 86 | 0x7fc600 | (unique, 0xcb00, 8) = cast((unique, 0x100003e5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e5, 8) | inferred |
| 87 | 0x7fc604 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 88 | 0x7fc604 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 89 | 0x7fc604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 90 | 0x7fc604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 91 | 0x7fc604 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 92 | 0x7fc604 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 93 | 0x7fc604 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x24, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000dd, 8), (const, 0x24, 8) | inferred |
| 94 | 0x7fc604 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x24, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000ed, 8), (const, 0x24, 8) | inferred |
| 95 | 0x7fc604 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7fc604 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7fc604 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x4, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100002c5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7fc604 | (unique, 0x100003f5, 8) = (unique, 0x100003ed, 8) + (register, 0x4058, 8) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (register, 0x4058, 8) | exact |
| 99 | 0x7fc604 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7fc604 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (register, 0x4058, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (register, 0x4058, 8) | exact |
| 101 | 0x7fc604 | (unique, 0x100003ed, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000033d, 8) | inferred |
| 102 | 0x7fc604 | (unique, 0xef00, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f5, 8) | inferred |
| 103 | 0x7fc604 | (unique, 0x100003fd, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000355, 8) | inferred |
| 104 | 0x7fc604 | (unique, 0x282500, 8) = cast((unique, 0x10000405, 8)) | (unique, 0x282500, 8) | (unique, 0x10000405, 8) | inferred |
| 105 | 0x7fc608 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 106 | 0x7fc608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 107 | 0x7fc608 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 108 | 0x7fc608 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x14, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000008d, 8), (const, 0x14, 8) | inferred |
| 109 | 0x7fc608 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025d, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 110 | 0x7fc610 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | exact |
| 111 | 0x7fc614 | (register, 0x5000, 4) = int2float((unique, 0x1000040d, 4)) | (register, 0x5000, 4) | (unique, 0x1000040d, 4) | inferred |
| 112 | 0x7fc614 | (unique, 0x1000040d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000040d, 4) | (unique, 0x22f00, 4) | inferred |
| 113 | 0x7fc618 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 114 | 0x7fc618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 115 | 0x7fc618 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 116 | 0x7fc618 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x10, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000006d, 8), (const, 0x10, 8) | inferred |
| 117 | 0x7fc618 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (register, 0x4058, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (register, 0x4058, 8) | exact |
| 118 | 0x7fc618 | (unique, 0x10000411, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000275, 8) | inferred |
| 119 | 0x7fc618 | (unique, 0xcb00, 8) = cast((unique, 0x10000419, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000419, 8) | inferred |
| 120 | 0x7fc61c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x7fc634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x7fc634 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 123 | 0x7fc634 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc55c\n0x7fc59c"]
    BB1["Block 1\n0x7fc5a0\n0x7fc5a8"]
    BB2["Block 2\n0x7fc5ac\n0x7fc5bc"]
    BB3["Block 3\n0x7fc5c0\n0x7fc5c4"]
    BB4["Block 4\n0x7fc5d0\n0x7fc618"]
    BB5["Block 5\n0x7fc61c\n0x7fc634"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc55c | 0x7fc59c | 0 | 1 |
| 1 | 0x7fc5a0 | 0x7fc5a8 | 2 | 2 |
| 2 | 0x7fc5ac | 0x7fc5bc | 1 | 2 |
| 3 | 0x7fc5c0 | 0x7fc5c4 | 2 | 2 |
| 4 | 0x7fc5d0 | 0x7fc618 | 1 | 1 |
| 5 | 0x7fc61c | 0x7fc634 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc55c\n0x7fc59f"]
    BB1["Block 1\n0x7fc5a0\n0x7fc5ab"]
    BB2["Block 2\n0x7fc5ac\n0x7fc5bf"]
    BB3["Block 3\n0x7fc5c0\n0x7fc5c7"]
    BB4["Block 4\n0x7fc5c8\n0x7fc5cf"]
    BB5["Block 5\n0x7fc5d0\n0x7fc61b"]
    BB6["Block 6\n0x7fc61c\n0x7fc637"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc55c | 0x7fc59f | 17 |
| 1 | 0x7fc5a0 | 0x7fc5ab | 3 |
| 2 | 0x7fc5ac | 0x7fc5bf | 5 |
| 3 | 0x7fc5c0 | 0x7fc5c7 | 2 |
| 4 | 0x7fc5c8 | 0x7fc5cf | 2 |
| 5 | 0x7fc5d0 | 0x7fc61b | 19 |
| 6 | 0x7fc61c | 0x7fc637 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BulletType | eWeaponType |
| parameter | pEntBulletOwner | CEntity * |
| parameter | vecInitialVelocity | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddBullet["AddBullet"]
    AddBullet_caller["AddBullet"]
    AddBullet_caller --> AddBullet
    GetWeaponInfo_callee["GetWeaponInfo"]
    AddBullet -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBullet` | `CBulletInfo` | `0x31a160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7fc5e8` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e160` | — | — | DATA | No | Yes |
| `0x31a16c` | CBulletInfo::AddBullet | CBulletInfo | COMPUTED_CALL | Yes | Yes |
| `0x8879a0` | — | — | INDIRECTION | No | Yes |
| `0x90f9d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBulletInfo::AddBullet | CBulletInfo | WRITE | Yes | Yes |

## Class Context: `CBulletInfo`

```mermaid
classDiagram
    class CBulletInfo {
        eWeaponType m_eBulletType
        CEntity * m_pEntBulletOwner
        float m_fTimeExpires
        bool m_bBulletActive
        CVector m_vecPosition
        AddBullet()
        Shutdown()
        Initialise()
        Update()
        Initialise()
    }
    note "No inheritance relations found"
```

