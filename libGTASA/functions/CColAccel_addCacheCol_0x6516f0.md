# Function: `addCacheCol`

> **Qualified Name:** `CColAccel::addCacheCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6516f0` |
| **Signature** | `void addCacheCol(int32 iModelIndex, CColModel * r_colModel)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6516f0` .. `0x65175f` |

## Function Metadata

**Comment:**

ColAccel.cpp:225
DWARF DIE: bf865b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6516f0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addCacheCol(int32 iModelIndex, CColModel * r_colModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: CColAccelItem * | CColAccelItem
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 */

/* ColAccel.cpp:225
   DWARF DIE: bf865b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::addCacheCol(int32 iModelIndex,CColModel *r_colModel)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  CColAccelItem *pCVar8;
  undefined8 uVar9;
  
  if (m_iCacheState == STATE_SAVING) {
    pCVar8 = mp_caccColItems + m_iNumColItems;
    pCVar8->m_iModelIndex = iModelIndex;
    uVar9 = *(undefined8 *)&(r_colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    RVar2 = (r_colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    RVar3 = (r_colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    RVar4 = (r_colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
    RVar5 = (r_colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
    RVar6 = (r_colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    RVar7 = (r_colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    m_iNumColItems = m_iNumColItems + 1;
    *(undefined8 *)&(pCVar8->m_bounds).m_sphereBound.m_vecCentre.super_RwV3d.z =
         *(undefined8 *)&(r_colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
    *(undefined8 *)&(pCVar8->m_bounds).m_boxBound.m_vecMin.super_RwV3d.z = uVar9;
    (pCVar8->m_bounds).m_boxBound.m_vecMin.super_RwV3d.x = RVar2;
    (pCVar8->m_bounds).m_boxBound.m_vecMin.super_RwV3d.y = RVar3;
    (pCVar8->m_bounds).m_sphereBound.m_vecCentre.super_RwV3d.x = RVar4;
    (pCVar8->m_bounds).m_sphereBound.m_vecCentre.super_RwV3d.y = RVar5;
    (pCVar8->m_bounds).m_boxBound.m_vecMax.super_RwV3d.y = RVar6;
    (pCVar8->m_bounds).m_boxBound.m_vecMax.super_RwV3d.z = RVar7;
    bVar1 = r_colModel->m_level;
    pCVar8->field_0x2c = bVar1;
    *(ushort *)&pCVar8->field_0x2c = (ushort)bVar1 | ((byte)r_colModel->field_0x29 & 1) << 8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6516fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x651700` | **CBRANCH** | `` | `(ram, 0x65175c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x65171c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd45b30, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x651724` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd45b28, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x651728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 5 | `0x651728` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x651728` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x651728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x65172c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 9 | `0x65172c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65172c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x65172c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65172c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65172c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65172c` | **CAST** | `(unique, 0x1000043d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x651730` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 16 | `0x651730` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x651730` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x651730` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x651730` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x651730` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x651730` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x651730` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x651730` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x651730` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x651730` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x651730` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x651730` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x651730` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x651730` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x651730` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x651730` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x651730` | **LOAD** | `(unique, 0x100002e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 33 | `0x651730` | **LOAD** | `(unique, 0x100002e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 34 | `0x651730` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000085, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x651730` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x651730` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x651730` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x651730` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000085, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x651730` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x651730` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x651730` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x651730` | **LOAD** | `(unique, 0x1000036d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 43 | `0x651730` | **LOAD** | `(unique, 0x10000371, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 44 | `0x651730` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x651730` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x651730` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x651730` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x651730` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x651730` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x651730` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x651730` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x651730` | **LOAD** | `(unique, 0x100003f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 53 | `0x651730` | **LOAD** | `(unique, 0x100003f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8)` | Load value from memory address |
| 54 | `0x651730` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 55 | `0x651734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45b30, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x651738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x4058, 8)` | Store value to memory address |
| 57 | `0x651738` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x651738` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x651738` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x651738` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x651738` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x651738` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x651738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x651738` | **CAST** | `(unique, 0x1000044d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 65 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (register, 0x5008, 8)` | Store value to memory address |
| 66 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100002e5, 4)` | Store value to memory address |
| 67 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000036d, 4)` | Store value to memory address |
| 68 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (unique, 0x100003f5, 4)` | Store value to memory address |
| 69 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65173c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65173c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x65173c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x65173c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x65173c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x65173c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x65173c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x65173c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x65173c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65173c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x65173c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x65173c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x65173c` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x65173c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65173c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65173c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x65173c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100002e9, 4)` | Store value to memory address |
| 94 | `0x65173c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100000d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x65173c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x65173c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x65173c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x65173c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100000d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x65173c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65173c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x65173c` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000371, 4)` | Store value to memory address |
| 103 | `0x65173c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x65173c` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x65173c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x65173c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x65173c` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x65173c` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x65173c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x65173c` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x65173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (unique, 0x100003f9, 4)` | Store value to memory address |
| 112 | `0x65173c` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 113 | `0x651740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x651740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x651744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 116 | `0x651744` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x651744` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x651744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x651748` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x651748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x65174c` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x1000045d, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x65174c` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Bitwise AND |
| 123 | `0x65174c` | **CAST** | `(unique, 0x1000045d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 124 | `0x651750` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000030, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 125 | `0x651750` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x24300, 2), (const, 0x8, 2)` | Left bit shift |
| 126 | `0x651754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 127 | `0x651754` | **INT_ZEXT** | `(unique, 0x10000030, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x651754` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x651754` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651754` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x651754` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 132 | `0x65175c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x65175c` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 134 | `0x65175c` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x65175c` | **COPY** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8)` | Direct copy/assignment of a value |
| 136 | `0x65175c` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x65175c` | **COPY** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |
| 138 | `0x65175c` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5008, 8) | ? | — | 95 | 98 | 3 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 220 | 245 | 25 |
| RVar7 | (unique, 0x100003f9, 4) | ? | — | 345 | 354 | 9 |
| RVar6 | (unique, 0x100003f5, 4) | ? | — | 105 | 344 | 239 |
| RVar5 | (unique, 0x10000371, 4) | ? | — | 326 | 335 | 9 |
| RVar4 | (unique, 0x1000036d, 4) | ? | — | 104 | 325 | 221 |
| r_colModel | (register, 0x4008, 8) | ? | — | 222 | 244 | 22 |
| RVar3 | (unique, 0x100002e9, 4) | ? | — | 307 | 316 | 9 |
| iModelIndex | (register, 0x4000, 4) | ? | — | 35 | 35 | 0 |
| RVar2 | (unique, 0x100002e5, 4) | ? | — | 99 | 306 | 207 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 60 | 184 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r_colModel | CColModel * | 1 |
| iModelIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6516f0 | — |
| block_1 | BlockNode | B1 | 0x651704 | — |
| block_2 | BlockNode | B2 | 0x65175c | — |
| stmt_0 | StmtNode | assignment | 0x6516fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x651700 | 1 |
| expr_3 | ExprNode | None (ram, 0x65175c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x65171c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0xd45b30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x651724 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b28, 8), (register, 0x4050, 8), (const, 0x30... | — | — |
| stmt_8 | StmtNode | store | 0x651728 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x651728 | 5 |
| expr_11 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x651728 | 6 |
| expr_13 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x651728 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x65172c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000043d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65172c | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65172c | 10 |
| expr_21 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65172c | 11 |
| expr_23 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65172c | 12 |
| expr_25 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65172c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65172c | 14 |
| expr_29 | ExprNode | (unique, 0x1000043d, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | load | 0x651730 | 15 |
| expr_31 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x651730 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x651730 | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x651730 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651730 | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x651730 | 20 |
| expr_41 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x651730 | 21 |
| expr_43 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x651730 | 22 |
| expr_45 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x651730 | 23 |
| expr_47 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x651730 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x651730 | 25 |
| expr_51 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x651730 | 26 |
| expr_53 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x651730 | 27 |
| expr_55 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x651730 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x651730 | 29 |
| expr_59 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x651730 | 30 |
| expr_61 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x651730 | 31 |
| expr_63 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x651730 | 32 |
| expr_65 | ExprNode | (unique, 0x100002e5, 4) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_66 | StmtNode | load | 0x651730 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e9, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x651730 | 34 |
| expr_69 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000085, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651730 | 35 |
| expr_71 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x651730 | 36 |
| expr_73 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x651730 | 37 |
| expr_75 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x651730 | 38 |
| expr_77 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000085, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x651730 | 39 |
| expr_79 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x651730 | 40 |
| expr_81 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x651730 | 41 |
| expr_83 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x651730 | 42 |
| expr_85 | ExprNode | (unique, 0x1000036d, 4) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_86 | StmtNode | load | 0x651730 | 43 |
| expr_87 | ExprNode | (unique, 0x10000371, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x651730 | 44 |
| expr_89 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x651730 | 45 |
| expr_91 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x651730 | 46 |
| expr_93 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x651730 | 47 |
| expr_95 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x651730 | 48 |
| expr_97 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x651730 | 49 |
| expr_99 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x651730 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x651730 | 51 |
| expr_103 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x651730 | 52 |
| expr_105 | ExprNode | (unique, 0x100003f5, 4) (const, 0x1b1, 4), (unique, 0x100003cd, 8) | — | — |
| stmt_106 | StmtNode | load | 0x651730 | 53 |
| expr_107 | ExprNode | (unique, 0x100003f9, 4) (const, 0x1b1, 4), (unique, 0x100003ed, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x651730 | 54 |
| expr_109 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x651734 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd45b30, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | store | 0x651738 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x651738 | 57 |
| expr_115 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x651738 | 58 |
| expr_117 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x651738 | 59 |
| expr_119 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x651738 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x651738 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x651738 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x651738 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x651738 | 64 |
| expr_129 | ExprNode | (unique, 0x1000044d, 8) (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | store | 0x65173c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (register, 0x5008, 8) | — | — |
| stmt_132 | StmtNode | store | 0x65173c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100002e5, 4) | — | — |
| stmt_134 | StmtNode | store | 0x65173c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000036d, 4) | — | — |
| stmt_136 | StmtNode | store | 0x65173c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000415, 8), (unique, 0x100003f5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65173c | 69 |
| expr_139 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65173c | 70 |
| expr_141 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x63, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65173c | 71 |
| expr_143 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x68, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65173c | 72 |
| expr_145 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65173c | 73 |
| expr_147 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65173c | 74 |
| expr_149 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x63, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65173c | 75 |
| expr_151 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x68, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65173c | 76 |
| expr_153 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65173c | 77 |
| expr_155 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65173c | 78 |
| expr_157 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x65173c | 79 |
| expr_159 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x65173c | 80 |
| expr_161 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65173c | 81 |
| expr_163 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65173c | 82 |
| expr_165 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65173c | 83 |
| expr_167 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65173c | 84 |
| expr_169 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65173c | 85 |
| expr_171 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65173c | 86 |
| expr_173 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65173c | 87 |
| expr_175 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x65173c | 88 |
| expr_177 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65173c | 89 |
| expr_179 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65173c | 90 |
| expr_181 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65173c | 91 |
| expr_183 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65173c | 92 |
| expr_185 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x65173c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100002e9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65173c | 94 |
| expr_189 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100000d5, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65173c | 95 |
| expr_191 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65173c | 96 |
| expr_193 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65173c | 97 |
| expr_195 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x65173c | 98 |
| expr_197 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100000d5, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65173c | 99 |
| expr_199 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65173c | 100 |
| expr_201 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x65173c | 101 |
| expr_203 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x65173c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000371, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65173c | 103 |
| expr_207 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x65173c | 104 |
| expr_209 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65173c | 105 |
| expr_211 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65173c | 106 |
| expr_213 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65173c | 107 |
| expr_215 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65173c | 108 |
| expr_217 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x65173c | 109 |
| expr_219 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x65173c | 110 |
| expr_221 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x65173c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (unique, 0x100003f9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65173c | 112 |
| expr_225 | ExprNode | (unique, 0x10000455, 8) (unique, 0x10000008, 8) | — | — |
| stmt_226 | StmtNode | load | 0x651740 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x651740 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | store | 0x651744 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x651744 | 116 |
| expr_233 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x651744 | 117 |
| expr_235 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x651744 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | load | 0x651748 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x651748 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x29, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x65174c | 121 |
| expr_243 | ExprNode | (register, 0x4060, 2) (unique, 0x1000045d, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x65174c | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 2) (register, 0x4060, 2), (const, 0x1, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x65174c | 123 |
| expr_247 | ExprNode | (unique, 0x1000045d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x651750 | 124 |
| expr_249 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000030, 2), (unique, 0x28200, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x651750 | 125 |
| expr_251 | ExprNode | (unique, 0x28200, 2) (unique, 0x24300, 2), (const, 0x8, 2) | — | — |
| stmt_252 | StmtNode | store | 0x651754 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x74a00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x651754 | 127 |
| expr_255 | ExprNode | (unique, 0x10000030, 2) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x651754 | 128 |
| expr_257 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x59, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x651754 | 129 |
| expr_259 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x59, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651754 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x651754 | 131 |
| expr_263 | ExprNode | (unique, 0x1000045e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | return | 0x65175c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x65175c | 133 |
| expr_267 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65175c | 134 |
| expr_269 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65175c | 135 |
| expr_271 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x65175c | 136 |
| expr_273 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65175c | 137 |
| expr_275 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65175c | 138 |
| expr_277 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6516fc | (register, 0x108, 1) = int_equal((ram, 0xd45b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x1, 4) | inferred |
| 1 | 0x651700 | if ((register, 0x108, 1)) goto (ram, 0x65175c, 1) |  | (ram, 0x65175c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x65171c | (register, 0x4050, 8) = int_sext((ram, 0xd45b30, 4)) | (register, 0x4050, 8) | (ram, 0xd45b30, 4) | inferred |
| 3 | 0x651724 | (register, 0x4040, 8) = ptradd((ram, 0xd45b28, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (ram, 0xd45b28, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 4 | 0x651728 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 5 | 0x651728 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x23, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x23, 4) | inferred |
| 6 | 0x651728 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x23, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x23, 4) | inferred |
| 7 | 0x651728 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x65172c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 9 | 0x65172c | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x65172c | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 11 | 0x65172c | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 12 | 0x65172c | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 13 | 0x65172c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 14 | 0x65172c | (unique, 0x1000043d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000043d, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x651730 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 16 | 0x651730 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x651730 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x651730 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x651730 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x651730 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x651730 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 22 | 0x651730 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 23 | 0x651730 | (unique, 0x10000000, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 24 | 0x651730 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 25 | 0x651730 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x651730 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 27 | 0x651730 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x651730 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 29 | 0x651730 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x651730 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 31 | 0x651730 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 32 | 0x651730 | (unique, 0x100002e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e5, 4) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 33 | 0x651730 | (unique, 0x100002e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e9, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 34 | 0x651730 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x18, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000085, 8), (const, 0x18, 8) | inferred |
| 35 | 0x651730 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x651730 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 37 | 0x651730 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x651730 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x18, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000085, 8), (const, 0x18, 8) | inferred |
| 39 | 0x651730 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x651730 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 41 | 0x651730 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x651730 | (unique, 0x1000036d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036d, 4) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 43 | 0x651730 | (unique, 0x10000371, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000371, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 44 | 0x651730 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 45 | 0x651730 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0xc, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0xc, 8) | inferred |
| 46 | 0x651730 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 47 | 0x651730 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x4, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x4, 8) | inferred |
| 48 | 0x651730 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 49 | 0x651730 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0xc, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0xc, 8) | inferred |
| 50 | 0x651730 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x651730 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x8, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x651730 | (unique, 0x100003f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f5, 4) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 53 | 0x651730 | (unique, 0x100003f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f9, 4) | (const, 0x1b1, 4), (unique, 0x100003ed, 8) | exact |
| 54 | 0x651730 | (unique, 0x10000445, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000000, 8) | inferred |
| 55 | 0x651734 | (unique, 0x22f00, 4) = (ram, 0xd45b30, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd45b30, 4), (const, 0x1, 4) | exact |
| 56 | 0x651738 | *((unique, 0x1000044d, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x4058, 8) | exact |
| 57 | 0x651738 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x36, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x36, 4) | inferred |
| 58 | 0x651738 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x36, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x36, 4) | inferred |
| 59 | 0x651738 | (unique, 0x10000095, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x651738 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 61 | 0x651738 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x651738 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x651738 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 64 | 0x651738 | (unique, 0x1000044d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000044d, 8) | (unique, 0xc200, 8) | inferred |
| 65 | 0x65173c | *((unique, 0x10000455, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (register, 0x5008, 8) | exact |
| 66 | 0x65173c | *((unique, 0x10000305, 8)) = (unique, 0x100002e5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x100002e5, 4) | exact |
| 67 | 0x65173c | *((unique, 0x1000038d, 8)) = (unique, 0x1000036d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000036d, 4) | exact |
| 68 | 0x65173c | *((unique, 0x10000415, 8)) = (unique, 0x100003f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000415, 8), (unique, 0x100003f5, 4) | exact |
| 69 | 0x65173c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x62, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x62, 4) | inferred |
| 70 | 0x65173c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x63, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x63, 4) | inferred |
| 71 | 0x65173c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x68, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x68, 4) | inferred |
| 72 | 0x65173c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x69, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x69, 4) | inferred |
| 73 | 0x65173c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x62, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x62, 4) | inferred |
| 74 | 0x65173c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x63, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x63, 4) | inferred |
| 75 | 0x65173c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x68, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x68, 4) | inferred |
| 76 | 0x65173c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x69, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x69, 4) | inferred |
| 77 | 0x65173c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x65173c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x65173c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x65173c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x65173c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x65173c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 83 | 0x65173c | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 84 | 0x65173c | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 85 | 0x65173c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 86 | 0x65173c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 87 | 0x65173c | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 88 | 0x65173c | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x65173c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 90 | 0x65173c | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 91 | 0x65173c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 92 | 0x65173c | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | inferred |
| 93 | 0x65173c | *((unique, 0x10000325, 8)) = (unique, 0x100002e9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x100002e9, 4) | exact |
| 94 | 0x65173c | (unique, 0x10000375, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x18, 8)) | (unique, 0x10000375, 8) | (unique, 0x100000d5, 8), (const, 0x18, 8) | inferred |
| 95 | 0x65173c | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 96 | 0x65173c | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x65173c | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 98 | 0x65173c | (unique, 0x10000395, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x18, 8)) | (unique, 0x10000395, 8) | (unique, 0x100000d5, 8), (const, 0x18, 8) | inferred |
| 99 | 0x65173c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 100 | 0x65173c | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 101 | 0x65173c | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 102 | 0x65173c | *((unique, 0x100003ad, 8)) = (unique, 0x10000371, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000371, 4) | exact |
| 103 | 0x65173c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 104 | 0x65173c | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0xc, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0xc, 8) | inferred |
| 105 | 0x65173c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 106 | 0x65173c | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x4, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | inferred |
| 107 | 0x65173c | (unique, 0x1000041d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 108 | 0x65173c | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0xc, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0xc, 8) | inferred |
| 109 | 0x65173c | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 110 | 0x65173c | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x8, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x8, 8) | inferred |
| 111 | 0x65173c | *((unique, 0x10000435, 8)) = (unique, 0x100003f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (unique, 0x100003f9, 4) | exact |
| 112 | 0x65173c | (unique, 0x10000455, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000008, 8) | inferred |
| 113 | 0x651740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x651740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 115 | 0x651744 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 116 | 0x651744 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x40, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x40, 4) | inferred |
| 117 | 0x651744 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x40, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x40, 4) | inferred |
| 118 | 0x651744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x651748 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x651748 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 121 | 0x65174c | (register, 0x4060, 2) = int_zext((unique, 0x1000045d, 1)) | (register, 0x4060, 2) | (unique, 0x1000045d, 1) | inferred |
| 122 | 0x65174c | (unique, 0x24300, 2) = int_and((register, 0x4060, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (register, 0x4060, 2), (const, 0x1, 2) | inferred |
| 123 | 0x65174c | (unique, 0x1000045d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045d, 1) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x651750 | (unique, 0x74a00, 2) = int_or((unique, 0x10000030, 2), (unique, 0x28200, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000030, 2), (unique, 0x28200, 2) | inferred |
| 125 | 0x651750 | (unique, 0x28200, 2) = int_left((unique, 0x24300, 2), (const, 0x8, 2)) | (unique, 0x28200, 2) | (unique, 0x24300, 2), (const, 0x8, 2) | inferred |
| 126 | 0x651754 | *((unique, 0x1000045e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x74a00, 2) | exact |
| 127 | 0x651754 | (unique, 0x10000030, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000030, 2) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x651754 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x59, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x59, 4) | inferred |
| 129 | 0x651754 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x59, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x59, 4) | inferred |
| 130 | 0x651754 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x651754 | (unique, 0x1000045e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000045e, 8) | (unique, 0xbe00, 8) | inferred |
| 132 | 0x65175c | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x65175c | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 134 | 0x65175c | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 135 | 0x65175c | (ram, 0xd45b28, 8) = copy((ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8) | inferred |
| 136 | 0x65175c | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 137 | 0x65175c | (ram, 0xd45b30, 4) = copy((ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4) | inferred |
| 138 | 0x65175c | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (unique, 0x22f00, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6516f0\n0x651700"]
    BB1["Block 1\n0x651704\n0x651758"]
    BB2["Block 2\n0x65175c\n0x65175c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6516f0 | 0x651700 | 0 | 2 |
| 1 | 0x651704 | 0x651758 | 1 | 1 |
| 2 | 0x65175c | 0x65175c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6516f0\n0x651703"]
    BB1["Block 1\n0x651704\n0x65175b"]
    BB2["Block 2\n0x65175c\n0x65175f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6516f0 | 0x651703 | 5 |
| 1 | 0x651704 | 0x65175b | 22 |
| 2 | 0x65175c | 0x65175f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r_colModel | CColModel * |
| parameter | iModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000045e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addCacheCol["addCacheCol"]
    addCacheCol_caller["addCacheCol"]
    addCacheCol_caller --> addCacheCol
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `addCacheCol` | `CColAccel` | `0x322ef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942828` | — | — | DATA | No | Yes |
| `0x322efc` | CColAccel::addCacheCol | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b330` | — | — | INDIRECTION | No | Yes |
| `0x8dba88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CColAccel::addCacheCol | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

