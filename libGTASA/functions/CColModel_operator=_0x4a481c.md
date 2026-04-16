# Function: `operator=`

> **Qualified Name:** `CColModel::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a481c` |
| **Signature** | `CColModel * operator=(CColModel * this, CColModel * cCol)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4a481c` .. `0x4a4863` |

## Function Metadata

**Comment:**

ColModel.cpp:512
DWARF DIE: 4afe40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CColModel * operator=(CColModel * this, CColModel * cCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a481c
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: CColModel * operator=(CColModel * this, CColModel * cCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Copy @ 0x4a3eb8 | CCollisionData
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:512
   DWARF DIE: 4afe40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CColModel * operator=(CColModel * this, CColModel * cCol) */

CColModel * __thiscall CColModel::operator=(CColModel *this,CColModel *cCol)

{
  RwReal RVar1;
  RwReal RVar2;
  CCollisionData *this_00;
  
  RVar1 = (cCol->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
  RVar2 = (cCol->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
  this_00 = this->m_pColData;
  *(undefined8 *)&(this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
       *(undefined8 *)&(cCol->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
  (this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x = RVar1;
  (this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y = RVar2;
  RVar1 = (cCol->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       (cCol->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = RVar1;
  RVar1 = (cCol->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  RVar2 = (cCol->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  *(undefined8 *)&(this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
       *(undefined8 *)&(cCol->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = RVar1;
  (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = RVar2;
  if (this_00 != (CCollisionData *)0x0) {
    CCollisionData::Copy(this_00,cCol->m_pColData);
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4828` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 1 | `0x4a4828` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4828` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4828` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000042, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a4828` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4828` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4828` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4828` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000002a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4828` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4828` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4828` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4828` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000002a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4828` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4828` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4828` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a4828` | **LOAD** | `(unique, 0x100002ba, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 16 | `0x4a4828` | **LOAD** | `(unique, 0x100002be, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 17 | `0x4a4828` | **CAST** | `(unique, 0x10000412, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 18 | `0x4a4830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4a4830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 21 | `0x4a4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ba, 4)` | Store value to memory address |
| 22 | `0x4a4834` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4834` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a4834` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a4834` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a4834` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a4834` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000005a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000005a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4834` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100002be, 4)` | Store value to memory address |
| 37 | `0x4a4834` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 38 | `0x4a4838` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a4838` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a4838` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a4838` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a4838` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a4838` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4838` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a4838` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a4838` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4838` | **LOAD** | `(unique, 0x10000342, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 48 | `0x4a4838` | **LOAD** | `(unique, 0x10000346, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 49 | `0x4a483c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000342, 4)` | Store value to memory address |
| 50 | `0x4a483c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a483c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a483c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a483c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a483c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a483c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a483c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a483c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a483c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a483c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x10000346, 4)` | Store value to memory address |
| 60 | `0x4a4840` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 61 | `0x4a4840` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4840` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a4840` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a4840` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a4840` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a4840` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a4840` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a4840` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a4840` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a4840` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a4840` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a4840` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a4840` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a4840` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a4840` | **LOAD** | `(unique, 0x100003ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 76 | `0x4a4840` | **LOAD** | `(unique, 0x100003ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 77 | `0x4a4840` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 78 | `0x4a4844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 79 | `0x4a4844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100003ca, 4)` | Store value to memory address |
| 80 | `0x4a4844` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a4844` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a4844` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a4844` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a4844` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a4844` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a4844` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a4844` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a4844` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a4844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x100003ce, 4)` | Store value to memory address |
| 95 | `0x4a4844` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 96 | `0x4a4848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x4a4848` | **CBRANCH** | `` | `(ram, 0x4a4854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4a484c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x4a484c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a4850` | **CALL** | `` | `(ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 101 | `0x4a4858` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x4a4860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 47 | 118 | 71 |
| RVar1 | (unique, 0x100002ba, 4) | ? | — | 62 | 181 | 119 |
| RVar1 | (unique, 0x10000346, 4) | ? | — | 201 | 210 | 9 |
| RVar1 | (unique, 0x100003ca, 4) | ? | — | 65 | 219 | 154 |
| RVar2 | (unique, 0x100002be, 4) | ? | — | 182 | 191 | 9 |
| RVar2 | (unique, 0x100003ce, 4) | ? | — | 220 | 229 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 40 | 18 |
| cCol | (register, 0x4008, 8) | ? | — | 99 | 120 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |
| cCol | CColModel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CColModel * | (register, 0x4000, 8) |
| this_00 | CCollisionData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a481c | — |
| block_1 | BlockNode | B1 | 0x4a484c | — |
| block_2 | BlockNode | B2 | 0x4a4854 | — |
| stmt_0 | StmtNode | load | 0x4a4828 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000412, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4828 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4828 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4828 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000042, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4828 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4828 | 5 |
| expr_11 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4828 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4828 | 7 |
| expr_15 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000002a, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4828 | 8 |
| expr_17 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4828 | 9 |
| expr_19 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4828 | 10 |
| expr_21 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4828 | 11 |
| expr_23 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000002a, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4828 | 12 |
| expr_25 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4828 | 13 |
| expr_27 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4828 | 14 |
| expr_29 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a4828 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ba, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a4828 | 16 |
| expr_33 | ExprNode | (unique, 0x100002be, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4828 | 17 |
| expr_35 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000009, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a4830 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4830 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4a4834 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4a4834 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ba, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4834 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4834 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a4834 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4834 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4834 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4834 | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4834 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000005a, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4834 | 29 |
| expr_59 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4834 | 30 |
| expr_61 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4834 | 31 |
| expr_63 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4834 | 32 |
| expr_65 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000005a, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4834 | 33 |
| expr_67 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4834 | 34 |
| expr_69 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4834 | 35 |
| expr_71 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4a4834 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100002be, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4834 | 37 |
| expr_75 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000019, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4838 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4838 | 39 |
| expr_79 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4838 | 40 |
| expr_81 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4838 | 41 |
| expr_83 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4838 | 42 |
| expr_85 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4838 | 43 |
| expr_87 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4838 | 44 |
| expr_89 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4838 | 45 |
| expr_91 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4838 | 46 |
| expr_93 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4a4838 | 47 |
| expr_95 | ExprNode | (unique, 0x10000342, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4a4838 | 48 |
| expr_97 | ExprNode | (unique, 0x10000346, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4a483c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000342, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a483c | 50 |
| expr_101 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a483c | 51 |
| expr_103 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a483c | 52 |
| expr_105 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a483c | 53 |
| expr_107 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a483c | 54 |
| expr_109 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a483c | 55 |
| expr_111 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a483c | 56 |
| expr_113 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a483c | 57 |
| expr_115 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a483c | 58 |
| expr_117 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4a483c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x10000346, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4a4840 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4840 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4840 | 62 |
| expr_125 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a4840 | 63 |
| expr_127 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a4840 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a4840 | 65 |
| expr_131 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a4840 | 66 |
| expr_133 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a4840 | 67 |
| expr_135 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a4840 | 68 |
| expr_137 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a4840 | 69 |
| expr_139 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a4840 | 70 |
| expr_141 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a4840 | 71 |
| expr_143 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a4840 | 72 |
| expr_145 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a4840 | 73 |
| expr_147 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a4840 | 74 |
| expr_149 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4a4840 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ca, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4a4840 | 76 |
| expr_153 | ExprNode | (unique, 0x100003ce, 4) (const, 0x1b1, 4), (unique, 0x100003c2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a4840 | 77 |
| expr_155 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000011, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4a4844 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4a4844 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100003ca, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a4844 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a4844 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a4844 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a4844 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a4844 | 84 |
| expr_169 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a4844 | 85 |
| expr_171 | ExprNode | (unique, 0x10000021, 8) (unique, 0x1000023a, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a4844 | 86 |
| expr_173 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a4844 | 87 |
| expr_175 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a4844 | 88 |
| expr_177 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a4844 | 89 |
| expr_179 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a4844 | 90 |
| expr_181 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a4844 | 91 |
| expr_183 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a4844 | 92 |
| expr_185 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a4844 | 93 |
| expr_187 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4a4844 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x100003ce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a4844 | 95 |
| expr_191 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000021, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a4848 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4a4848 | 97 |
| expr_195 | ExprNode | None (ram, 0x4a4854, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4a484c | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a484c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4a4850 | 100 |
| expr_201 | ExprNode | None (ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a4858 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x4a4860 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4828 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 1 | 0x4a4828 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a4828 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4828 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x18, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000042, 8), (const, 0x18, 8) | inferred |
| 4 | 0x4a4828 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a4828 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a4828 | (unique, 0x10000009, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4a4828 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x18, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000002a, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4a4828 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4828 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4828 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a4828 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x18, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000002a, 8), (const, 0x18, 8) | inferred |
| 12 | 0x4a4828 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a4828 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a4828 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x4, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4a4828 | (unique, 0x100002ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ba, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 16 | 0x4a4828 | (unique, 0x100002be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002be, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 17 | 0x4a4828 | (unique, 0x10000412, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000009, 8) | inferred |
| 18 | 0x4a4830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4a4830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x4a4834 | *((unique, 0x1000041a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8) | exact |
| 21 | 0x4a4834 | *((unique, 0x100002da, 8)) = (unique, 0x100002ba, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ba, 4) | exact |
| 22 | 0x4a4834 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a4834 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a4834 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4a4834 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a4834 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a4834 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4a4834 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x18, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000005a, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4a4834 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a4834 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a4834 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a4834 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x18, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000005a, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4a4834 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4834 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a4834 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4a4834 | *((unique, 0x100002fa, 8)) = (unique, 0x100002be, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100002be, 4) | exact |
| 37 | 0x4a4834 | (unique, 0x1000041a, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000019, 8) | inferred |
| 38 | 0x4a4838 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a4838 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4838 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0xc, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0xc, 8) | inferred |
| 41 | 0x4a4838 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a4838 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4a4838 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a4838 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0xc, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0xc, 8) | inferred |
| 45 | 0x4a4838 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a4838 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4a4838 | (unique, 0x10000342, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000342, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 48 | 0x4a4838 | (unique, 0x10000346, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000346, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 49 | 0x4a483c | *((unique, 0x10000362, 8)) = (unique, 0x10000342, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x10000342, 4) | exact |
| 50 | 0x4a483c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a483c | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a483c | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0xc, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0xc, 8) | inferred |
| 53 | 0x4a483c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a483c | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4a483c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a483c | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0xc, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0xc, 8) | inferred |
| 57 | 0x4a483c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a483c | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4a483c | *((unique, 0x10000382, 8)) = (unique, 0x10000346, 4) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x10000346, 4) | exact |
| 60 | 0x4a4840 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 61 | 0x4a4840 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a4840 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a4840 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a4840 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a4840 | (unique, 0x10000222, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a4840 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4a4840 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a4840 | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4a4840 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a4840 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a4840 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a4840 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a4840 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a4840 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x4, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4a4840 | (unique, 0x100003ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ca, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 76 | 0x4a4840 | (unique, 0x100003ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ce, 4) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 77 | 0x4a4840 | (unique, 0x10000422, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000011, 8) | inferred |
| 78 | 0x4a4844 | *((unique, 0x1000042a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8) | exact |
| 79 | 0x4a4844 | *((unique, 0x100003ea, 8)) = (unique, 0x100003ca, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100003ca, 4) | exact |
| 80 | 0x4a4844 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4a4844 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4a4844 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a4844 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a4844 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a4844 | (unique, 0x10000021, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4a4844 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4a4844 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4a4844 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4a4844 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a4844 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4a4844 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4a4844 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4a4844 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4a4844 | *((unique, 0x1000040a, 8)) = (unique, 0x100003ce, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x100003ce, 4) | exact |
| 95 | 0x4a4844 | (unique, 0x1000042a, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000021, 8) | inferred |
| 96 | 0x4a4848 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a4848 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4854, 1) |  | (ram, 0x4a4854, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x4a484c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x4a484c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 100 | 0x4a4850 | (ram, 0x4a3eb8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x4a4858 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x4a4860 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a481c\n0x4a4848"]
    BB1["Block 1\n0x4a484c\n0x4a4850"]
    BB2["Block 2\n0x4a4854\n0x4a4860"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a481c | 0x4a4848 | 0 | 2 |
| 1 | 0x4a484c | 0x4a4850 | 1 | 1 |
| 2 | 0x4a4854 | 0x4a4860 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a481c\n0x4a484b"]
    BB1["Block 1\n0x4a484c\n0x4a4853"]
    BB2["Block 2\n0x4a4854\n0x4a4863"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a481c | 0x4a484b | 12 |
| 1 | 0x4a484c | 0x4a4853 | 2 |
| 2 | 0x4a4854 | 0x4a4863 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |
| parameter | cCol | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (unique, 0x10000382, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| call_arg | callee: (ram, 0x4a3eb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    operator__caller["operator="]
    operator__caller --> operator_
    Copy_callee["Copy"]
    operator_ -->|"call"| Copy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CColModel` | `0x32d770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Copy` | `CCollisionData` | `0x4a3eb8` | `0x4a4850` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c68` | — | — | DATA | No | Yes |
| `0x32d77c` | CColModel::operator= | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x870fe8` | — | — | INDIRECTION | No | Yes |
| `0x8b1868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColModel::operator= | CColModel | WRITE | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

