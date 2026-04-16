# Function: `RegisterPoint`

> **Qualified Name:** `CPlaneTrail::RegisterPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca734` |
| **Signature** | `void RegisterPoint(CPlaneTrail * this, CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrail` |
| **Class** | `CPlaneTrail` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7ca734` .. `0x7ca8a7` |

## Function Metadata

**Comment:**

fluff.cpp:2459
DWARF DIE: 1227c00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterPoint(CPlaneTrail * this, CVector Coors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca734
 * Qualified namespace: CPlaneTrail
 * Class / struct (namespace): CPlaneTrail
 * Signature: void RegisterPoint(CPlaneTrail * this, CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPlaneTrail * | CPlaneTrail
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
 */

/* fluff.cpp:2459
   DWARF DIE: 1227c00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterPoint(CPlaneTrail * this, CVector Coors) */

void __thiscall CPlaneTrail::RegisterPoint(CPlaneTrail *this,CVector Coors)

{
  UInt32 UVar1;
  UInt32 UVar2;
  UInt32 UVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  
                    /* Unresolved local var: bool bShifted@[???] */
  UVar3 = this->aTimeWhenAdded[0];
  if (UVar3 != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds - UVar3 < 0x7d1) {
      this->aPoints[0].super_RwV3d.x = Coors.super_RwV3d.x;
      this->aPoints[0].super_RwV3d.y = Coors.super_RwV3d.y;
      this->aPoints[0].super_RwV3d.z = Coors.super_RwV3d.z;
      return;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
    RVar5 = this->aPoints[0xe].super_RwV3d.x;
    RVar6 = this->aPoints[0xe].super_RwV3d.y;
    UVar1 = this->aTimeWhenAdded[0xd];
    UVar2 = this->aTimeWhenAdded[0xe];
    this->aPoints[0xf].super_RwV3d.z = this->aPoints[0xe].super_RwV3d.z;
    RVar4 = this->aPoints[0xd].super_RwV3d.z;
    this->aPoints[0xf].super_RwV3d.x = RVar5;
    this->aPoints[0xf].super_RwV3d.y = RVar6;
    RVar6 = this->aPoints[0xd].super_RwV3d.x;
    RVar7 = this->aPoints[0xd].super_RwV3d.y;
    this->aTimeWhenAdded[0xe] = UVar1;
    this->aTimeWhenAdded[0xf] = UVar2;
    RVar5 = this->aPoints[0xc].super_RwV3d.z;
    this->aPoints[0xe].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[0xc].super_RwV3d.x;
    RVar9 = this->aPoints[0xc].super_RwV3d.y;
    this->aPoints[0xe].super_RwV3d.x = RVar6;
    this->aPoints[0xe].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[0xb];
    UVar2 = this->aTimeWhenAdded[0xc];
    this->aPoints[0xd].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[0xb].super_RwV3d.z;
    this->aPoints[0xd].super_RwV3d.x = RVar8;
    this->aPoints[0xd].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[0xb].super_RwV3d.x;
    RVar7 = this->aPoints[0xb].super_RwV3d.y;
    this->aTimeWhenAdded[0xc] = UVar1;
    this->aTimeWhenAdded[0xd] = UVar2;
    RVar5 = this->aPoints[10].super_RwV3d.z;
    this->aPoints[0xc].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[10].super_RwV3d.x;
    RVar9 = this->aPoints[10].super_RwV3d.y;
    this->aPoints[0xc].super_RwV3d.x = RVar6;
    this->aPoints[0xc].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[9];
    UVar2 = this->aTimeWhenAdded[10];
    this->aPoints[0xb].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[9].super_RwV3d.z;
    this->aPoints[0xb].super_RwV3d.x = RVar8;
    this->aPoints[0xb].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[9].super_RwV3d.x;
    RVar7 = this->aPoints[9].super_RwV3d.y;
    this->aTimeWhenAdded[10] = UVar1;
    this->aTimeWhenAdded[0xb] = UVar2;
    RVar5 = this->aPoints[8].super_RwV3d.z;
    this->aPoints[10].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[8].super_RwV3d.x;
    RVar9 = this->aPoints[8].super_RwV3d.y;
    this->aPoints[10].super_RwV3d.x = RVar6;
    this->aPoints[10].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[7];
    UVar2 = this->aTimeWhenAdded[8];
    this->aPoints[9].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[7].super_RwV3d.z;
    this->aPoints[9].super_RwV3d.x = RVar8;
    this->aPoints[9].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[7].super_RwV3d.x;
    RVar7 = this->aPoints[7].super_RwV3d.y;
    this->aTimeWhenAdded[8] = UVar1;
    this->aTimeWhenAdded[9] = UVar2;
    RVar5 = this->aPoints[6].super_RwV3d.z;
    this->aPoints[8].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[6].super_RwV3d.x;
    RVar9 = this->aPoints[6].super_RwV3d.y;
    this->aPoints[8].super_RwV3d.x = RVar6;
    this->aPoints[8].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[5];
    UVar2 = this->aTimeWhenAdded[6];
    this->aPoints[7].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[5].super_RwV3d.z;
    this->aPoints[7].super_RwV3d.x = RVar8;
    this->aPoints[7].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[5].super_RwV3d.x;
    RVar7 = this->aPoints[5].super_RwV3d.y;
    this->aTimeWhenAdded[6] = UVar1;
    this->aTimeWhenAdded[7] = UVar2;
    RVar5 = this->aPoints[4].super_RwV3d.z;
    this->aPoints[6].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[4].super_RwV3d.x;
    RVar9 = this->aPoints[4].super_RwV3d.y;
    this->aPoints[6].super_RwV3d.x = RVar6;
    this->aPoints[6].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[3];
    UVar2 = this->aTimeWhenAdded[4];
    this->aPoints[5].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[3].super_RwV3d.z;
    this->aPoints[5].super_RwV3d.x = RVar8;
    this->aPoints[5].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[3].super_RwV3d.x;
    RVar7 = this->aPoints[3].super_RwV3d.y;
    this->aTimeWhenAdded[4] = UVar1;
    this->aTimeWhenAdded[5] = UVar2;
    RVar5 = this->aPoints[2].super_RwV3d.z;
    this->aPoints[4].super_RwV3d.z = RVar4;
    RVar8 = this->aPoints[2].super_RwV3d.x;
    RVar9 = this->aPoints[2].super_RwV3d.y;
    this->aPoints[4].super_RwV3d.x = RVar6;
    this->aPoints[4].super_RwV3d.y = RVar7;
    UVar1 = this->aTimeWhenAdded[1];
    UVar2 = this->aTimeWhenAdded[2];
    this->aPoints[3].super_RwV3d.z = RVar5;
    RVar4 = this->aPoints[1].super_RwV3d.z;
    this->aPoints[3].super_RwV3d.x = RVar8;
    this->aPoints[3].super_RwV3d.y = RVar9;
    RVar6 = this->aPoints[1].super_RwV3d.x;
    RVar7 = this->aPoints[1].super_RwV3d.y;
    this->aTimeWhenAdded[2] = UVar1;
    this->aTimeWhenAdded[3] = UVar2;
    RVar5 = this->aPoints[0].super_RwV3d.z;
    this->aPoints[2].super_RwV3d.z = RVar4;
    RVar4 = this->aPoints[0].super_RwV3d.x;
    RVar8 = this->aPoints[0].super_RwV3d.y;
    this->aPoints[2].super_RwV3d.x = RVar6;
    this->aPoints[2].super_RwV3d.y = RVar7;
    this->aPoints[1].super_RwV3d.z = RVar5;
    this->aTimeWhenAdded[1] = UVar3;
    this->aPoints[1].super_RwV3d.x = RVar4;
    this->aPoints[1].super_RwV3d.y = RVar8;
  }
  this->aPoints[0].super_RwV3d.x = Coors.super_RwV3d.x;
  this->aPoints[0].super_RwV3d.y = Coors.super_RwV3d.y;
  this->aPoints[0].super_RwV3d.z = Coors.super_RwV3d.z;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->aTimeWhenAdded[0] = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7ca734` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7ca734` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7ca734` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7ca734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ca738` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7ca738` | **CBRANCH** | `` | `(ram, 0x7ca880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7ca748` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 8 | `0x7ca74c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 9 | `0x7ca750` | **CBRANCH** | `` | `(ram, 0x7ca89c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ca754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7ca754` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ca754` | **PTRADD** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000015, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7ca754` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ca754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ca758` | **PTRADD** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ced, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000cf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ca758` | **PTRADD** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000d0d, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ca758` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ca758` | **LOAD** | `(unique, 0x10000d2d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d05, 8)` | Load value from memory address |
| 24 | `0x7ca758` | **LOAD** | `(unique, 0x10000d31, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d25, 8)` | Load value from memory address |
| 25 | `0x7ca75c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x7ca75c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 27 | `0x7ca75c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ca75c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ca75c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000003d, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7ca75c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000004d, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7ca760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x7ca760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ca760` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ca760` | **PTRADD** | `(unique, 0x1000070d, 8)` | `(unique, 0x1000005d, 8), (const, 0xf, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7ca760` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ca760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ca764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7ca764` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ca764` | **PTRADD** | `(unique, 0x10000725, 8)` | `(unique, 0x1000006d, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7ca764` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ca764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ca768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4d, 8), (unique, 0x10000d2d, 4)` | Store value to memory address |
| 43 | `0x7ca768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ca768` | **PTRADD** | `(unique, 0x10000d3d, 8)` | `(unique, 0x10000d35, 8), (const, 0xf, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000d45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ca768` | **PTRADD** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000d55, 8), (const, 0xf, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000d5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ca768` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ca768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6d, 8), (unique, 0x10000d31, 4)` | Store value to memory address |
| 53 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ca76c` | **PTRADD** | `(unique, 0x10000d7d, 8)` | `(unique, 0x10000d75, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ca76c` | **PTRADD** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ca76c` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000da5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ca76c` | **LOAD** | `(unique, 0x10000db5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8d, 8)` | Load value from memory address |
| 62 | `0x7ca76c` | **LOAD** | `(unique, 0x10000db9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dad, 8)` | Load value from memory address |
| 63 | `0x7ca770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 64 | `0x7ca770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 65 | `0x7ca770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ca770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ca770` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ca770` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ca770` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000ad, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7ca770` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100000bd, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7ca774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x7ca774` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ca774` | **PTRADD** | `(unique, 0x1000075d, 8)` | `(unique, 0x100000cd, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7ca774` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ca774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000765, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ca778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x7ca778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ca778` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ca778` | **PTRADD** | `(unique, 0x10000775, 8)` | `(unique, 0x100000dd, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7ca778` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ca778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ca77c` | **PTRADD** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000dfd, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ca77c` | **PTRADD** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000e1d, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ca77c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ca77c` | **LOAD** | `(unique, 0x10000e3d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 91 | `0x7ca77c` | **LOAD** | `(unique, 0x10000e41, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 92 | `0x7ca780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8), (unique, 0x10000db5, 4)` | Store value to memory address |
| 93 | `0x7ca780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ca780` | **PTRADD** | `(unique, 0x10000dc5, 8)` | `(unique, 0x10000dbd, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ca780` | **PTRADD** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000ddd, 8), (const, 0xe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ca780` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000ded, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ca780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8), (unique, 0x10000db9, 4)` | Store value to memory address |
| 103 | `0x7ca784` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 104 | `0x7ca784` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 105 | `0x7ca784` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ca784` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ca784` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000011d, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7ca784` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000012d, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7ca788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x7ca788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ca788` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ca788` | **PTRADD** | `(unique, 0x100007ad, 8)` | `(unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7ca788` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ca788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ca78c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7ca78c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ca78c` | **PTRADD** | `(unique, 0x100007c5, 8)` | `(unique, 0x1000014d, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7ca78c` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ca78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ca790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5d, 8), (unique, 0x10000e3d, 4)` | Store value to memory address |
| 121 | `0x7ca790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ca790` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000e45, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ca790` | **PTRADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000e65, 8), (const, 0xd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ca790` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000e75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ca790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7d, 8), (unique, 0x10000e41, 4)` | Store value to memory address |
| 131 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ca794` | **PTRADD** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000e85, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000e95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ca794` | **PTRADD** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000ea5, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ca794` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000eb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ca794` | **LOAD** | `(unique, 0x10000ec5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9d, 8)` | Load value from memory address |
| 140 | `0x7ca794` | **LOAD** | `(unique, 0x10000ec9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ebd, 8)` | Load value from memory address |
| 141 | `0x7ca798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 142 | `0x7ca798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 143 | `0x7ca798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ca798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ca798` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ca798` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7ca798` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000018d, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7ca798` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x1000019d, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7ca79c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7ca79c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ca79c` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(unique, 0x100001ad, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7ca79c` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ca79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000805, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ca7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x7ca7a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ca7a0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7ca7a0` | **PTRADD** | `(unique, 0x10000815, 8)` | `(unique, 0x100001bd, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7ca7a0` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ca7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ca7a4` | **PTRADD** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ca7a4` | **PTRADD** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000f2d, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7ca7a4` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000f3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7ca7a4` | **LOAD** | `(unique, 0x10000f4d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f25, 8)` | Load value from memory address |
| 169 | `0x7ca7a4` | **LOAD** | `(unique, 0x10000f51, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f45, 8)` | Load value from memory address |
| 170 | `0x7ca7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee5, 8), (unique, 0x10000ec5, 4)` | Store value to memory address |
| 171 | `0x7ca7a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ca7a8` | **PTRADD** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ecd, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ca7a8` | **PTRADD** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7ca7a8` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000efd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7ca7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8), (unique, 0x10000ec9, 4)` | Store value to memory address |
| 181 | `0x7ca7ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 182 | `0x7ca7ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 183 | `0x7ca7ac` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7ca7ac` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7ca7ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001fd, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7ca7ac` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000020d, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7ca7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 188 | `0x7ca7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ca7b0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7ca7b0` | **PTRADD** | `(unique, 0x1000084d, 8)` | `(unique, 0x1000021d, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7ca7b0` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7ca7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000855, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7ca7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x7ca7b4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7ca7b4` | **PTRADD** | `(unique, 0x10000865, 8)` | `(unique, 0x1000022d, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7ca7b4` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7ca7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000086d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ca7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x10000f4d, 4)` | Store value to memory address |
| 199 | `0x7ca7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ca7b8` | **PTRADD** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000f55, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ca7b8` | **PTRADD** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000f75, 8), (const, 0xb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ca7b8` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x10000f85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ca7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8d, 8), (unique, 0x10000f51, 4)` | Store value to memory address |
| 209 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7ca7bc` | **PTRADD** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7ca7bc` | **PTRADD** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000fb5, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7ca7bc` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7ca7bc` | **LOAD** | `(unique, 0x10000fd5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fad, 8)` | Load value from memory address |
| 218 | `0x7ca7bc` | **LOAD** | `(unique, 0x10000fd9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fcd, 8)` | Load value from memory address |
| 219 | `0x7ca7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 220 | `0x7ca7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 221 | `0x7ca7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ca7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ca7c0` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ca7c0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ca7c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7ca7c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7ca7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x7ca7c4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7ca7c4` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x1000028d, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7ca7c4` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ca7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ca7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x7ca7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ca7c8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7ca7c8` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x7ca7c8` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7ca7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7ca7cc` | **PTRADD** | `(unique, 0x10001025, 8)` | `(unique, 0x1000101d, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x1000102d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7ca7cc` | **PTRADD** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x10001045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7ca7cc` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000104d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7ca7cc` | **LOAD** | `(unique, 0x1000105d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001035, 8)` | Load value from memory address |
| 247 | `0x7ca7cc` | **LOAD** | `(unique, 0x10001061, 4)` | `(const, 0x1b1, 4), (unique, 0x10001055, 8)` | Load value from memory address |
| 248 | `0x7ca7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8), (unique, 0x10000fd5, 4)` | Store value to memory address |
| 249 | `0x7ca7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7ca7d0` | **PTRADD** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7ca7d0` | **PTRADD** | `(unique, 0x10001005, 8)` | `(unique, 0x10000ffd, 8), (const, 0xa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(unique, 0x10001005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7ca7d0` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7ca7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001015, 8), (unique, 0x10000fd9, 4)` | Store value to memory address |
| 259 | `0x7ca7d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 260 | `0x7ca7d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 261 | `0x7ca7d4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7ca7d4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ca7d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7ca7d4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x7ca7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 266 | `0x7ca7d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ca7d8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7ca7d8` | **PTRADD** | `(unique, 0x100008ed, 8)` | `(unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7ca7d8` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7ca7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7ca7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x7ca7dc` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7ca7dc` | **PTRADD** | `(unique, 0x10000905, 8)` | `(unique, 0x1000030d, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7ca7dc` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7ca7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7ca7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107d, 8), (unique, 0x1000105d, 4)` | Store value to memory address |
| 277 | `0x7ca7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ca7e0` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x10001065, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(unique, 0x10001075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7ca7e0` | **PTRADD** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7ca7e0` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x10001095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7ca7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109d, 8), (unique, 0x10001061, 4)` | Store value to memory address |
| 287 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7ca7e4` | **PTRADD** | `(unique, 0x100010ad, 8)` | `(unique, 0x100010a5, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7ca7e4` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x100010c5, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7ca7e4` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(unique, 0x100010d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7ca7e4` | **LOAD** | `(unique, 0x100010e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100010bd, 8)` | Load value from memory address |
| 296 | `0x7ca7e4` | **LOAD** | `(unique, 0x100010e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100010dd, 8)` | Load value from memory address |
| 297 | `0x7ca7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 298 | `0x7ca7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 299 | `0x7ca7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7ca7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ca7e8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7ca7e8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7ca7e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7ca7e8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x1000035d, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x7ca7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x7ca7ec` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7ca7ec` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000036d, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7ca7ec` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7ca7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000945, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7ca7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 311 | `0x7ca7f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7ca7f0` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7ca7f0` | **PTRADD** | `(unique, 0x10000955, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7ca7f0` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ca7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7ca7f4` | **PTRADD** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0x10001135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7ca7f4` | **PTRADD** | `(unique, 0x10001155, 8)` | `(unique, 0x1000114d, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x10001155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7ca7f4` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7ca7f4` | **LOAD** | `(unique, 0x1000116d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001145, 8)` | Load value from memory address |
| 325 | `0x7ca7f4` | **LOAD** | `(unique, 0x10001171, 4)` | `(const, 0x1b1, 4), (unique, 0x10001165, 8)` | Load value from memory address |
| 326 | `0x7ca7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001105, 8), (unique, 0x100010e5, 4)` | Store value to memory address |
| 327 | `0x7ca7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7ca7f8` | **PTRADD** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010ed, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x100010f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7ca7f8` | **PTRADD** | `(unique, 0x10001115, 8)` | `(unique, 0x1000110d, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x10001115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7ca7f8` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0x1000111d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7ca7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001125, 8), (unique, 0x100010e9, 4)` | Store value to memory address |
| 337 | `0x7ca7fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 338 | `0x7ca7fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 339 | `0x7ca7fc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7ca7fc` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7ca7fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003bd, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x7ca7fc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7ca800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 344 | `0x7ca800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ca800` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7ca800` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x100003dd, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7ca800` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7ca800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000995, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7ca804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x7ca804` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7ca804` | **PTRADD** | `(unique, 0x100009a5, 8)` | `(unique, 0x100003ed, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7ca804` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7ca804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7ca808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118d, 8), (unique, 0x1000116d, 4)` | Store value to memory address |
| 355 | `0x7ca808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7ca808` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7ca808` | **PTRADD** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001175, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7ca808` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(unique, 0x1000117d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7ca808` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x10001185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7ca808` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7ca808` | **PTRADD** | `(unique, 0x1000119d, 8)` | `(unique, 0x10001195, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7ca808` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7ca808` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x100011a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ca808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8), (unique, 0x10001171, 4)` | Store value to memory address |
| 365 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7ca80c` | **PTRADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100011b5, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x100011bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(unique, 0x100011c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7ca80c` | **PTRADD** | `(unique, 0x100011dd, 8)` | `(unique, 0x100011d5, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(unique, 0x100011dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7ca80c` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0x100011e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7ca80c` | **LOAD** | `(unique, 0x100011f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100011cd, 8)` | Load value from memory address |
| 374 | `0x7ca80c` | **LOAD** | `(unique, 0x100011f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ed, 8)` | Load value from memory address |
| 375 | `0x7ca810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 376 | `0x7ca810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 377 | `0x7ca810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7ca810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ca810` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7ca810` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7ca810` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000042d, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7ca810` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x1000043d, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x7ca814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x7ca814` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7ca814` | **PTRADD** | `(unique, 0x100009dd, 8)` | `(unique, 0x1000044d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7ca814` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7ca814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7ca818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 389 | `0x7ca818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ca818` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7ca818` | **PTRADD** | `(unique, 0x100009f5, 8)` | `(unique, 0x1000045d, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7ca818` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7ca818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7ca81c` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7ca81c` | **PTRADD** | `(unique, 0x10001245, 8)` | `(unique, 0x1000123d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7ca81c` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x10001245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7ca81c` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x1000124d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7ca81c` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7ca81c` | **PTRADD** | `(unique, 0x10001265, 8)` | `(unique, 0x1000125d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x7ca81c` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7ca81c` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x1000126d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7ca81c` | **LOAD** | `(unique, 0x1000127d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001255, 8)` | Load value from memory address |
| 403 | `0x7ca81c` | **LOAD** | `(unique, 0x10001281, 4)` | `(const, 0x1b1, 4), (unique, 0x10001275, 8)` | Load value from memory address |
| 404 | `0x7ca820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001215, 8), (unique, 0x100011f5, 4)` | Store value to memory address |
| 405 | `0x7ca820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7ca820` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7ca820` | **PTRADD** | `(unique, 0x10001205, 8)` | `(unique, 0x100011fd, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7ca820` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7ca820` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x1000120d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7ca820` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7ca820` | **PTRADD** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7ca820` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x10001225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7ca820` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x1000122d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7ca820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001235, 8), (unique, 0x100011f9, 4)` | Store value to memory address |
| 415 | `0x7ca824` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 416 | `0x7ca824` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 417 | `0x7ca824` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7ca824` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7ca824` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7ca824` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7ca828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 422 | `0x7ca828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7ca828` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7ca828` | **PTRADD** | `(unique, 0x10000a2d, 8)` | `(unique, 0x100004bd, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7ca828` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7ca828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7ca82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x7ca82c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7ca82c` | **PTRADD** | `(unique, 0x10000a45, 8)` | `(unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7ca82c` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7ca82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7ca830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129d, 8), (unique, 0x1000127d, 4)` | Store value to memory address |
| 433 | `0x7ca830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7ca830` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7ca830` | **PTRADD** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001285, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7ca830` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x1000128d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7ca830` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(unique, 0x10001295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7ca830` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7ca830` | **PTRADD** | `(unique, 0x100012ad, 8)` | `(unique, 0x100012a5, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x7ca830` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0x100012ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7ca830` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0x100012b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7ca830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8), (unique, 0x10001281, 4)` | Store value to memory address |
| 443 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7ca834` | **PTRADD** | `(unique, 0x100012cd, 8)` | `(unique, 0x100012c5, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7ca834` | **PTRADD** | `(unique, 0x100012ed, 8)` | `(unique, 0x100012e5, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x100012ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7ca834` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(unique, 0x100012f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7ca834` | **LOAD** | `(unique, 0x10001305, 4)` | `(const, 0x1b1, 4), (unique, 0x100012dd, 8)` | Load value from memory address |
| 452 | `0x7ca834` | **LOAD** | `(unique, 0x10001309, 4)` | `(const, 0x1b1, 4), (unique, 0x100012fd, 8)` | Load value from memory address |
| 453 | `0x7ca838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 454 | `0x7ca838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 455 | `0x7ca838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7ca838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7ca838` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7ca838` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7ca838` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000050d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x7ca838` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x1000051d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7ca83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x7ca83c` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7ca83c` | **PTRADD** | `(unique, 0x10000a7d, 8)` | `(unique, 0x1000052d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x7ca83c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7ca83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7ca840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 467 | `0x7ca840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7ca840` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7ca840` | **PTRADD** | `(unique, 0x10000a95, 8)` | `(unique, 0x1000053d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x7ca840` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7ca840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7ca844` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7ca844` | **PTRADD** | `(unique, 0x10001355, 8)` | `(unique, 0x1000134d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7ca844` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0x10001355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7ca844` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x1000135d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7ca844` | **PTRSUB** | `(unique, 0x1000136d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7ca844` | **PTRADD** | `(unique, 0x10001375, 8)` | `(unique, 0x1000136d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x7ca844` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(unique, 0x10001375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7ca844` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x1000137d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7ca844` | **LOAD** | `(unique, 0x1000138d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001365, 8)` | Load value from memory address |
| 481 | `0x7ca844` | **LOAD** | `(unique, 0x10001391, 4)` | `(const, 0x1b1, 4), (unique, 0x10001385, 8)` | Load value from memory address |
| 482 | `0x7ca848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001325, 8), (unique, 0x10001305, 4)` | Store value to memory address |
| 483 | `0x7ca848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ca848` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7ca848` | **PTRADD** | `(unique, 0x10001315, 8)` | `(unique, 0x1000130d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x7ca848` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x10001315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7ca848` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(unique, 0x1000131d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7ca848` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7ca848` | **PTRADD** | `(unique, 0x10001335, 8)` | `(unique, 0x1000132d, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7ca848` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(unique, 0x10001335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7ca848` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x1000133d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ca848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001345, 8), (unique, 0x10001309, 4)` | Store value to memory address |
| 493 | `0x7ca84c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 494 | `0x7ca84c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 495 | `0x7ca84c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7ca84c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7ca84c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x7ca84c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000058d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7ca850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 500 | `0x7ca850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ca850` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7ca850` | **PTRADD** | `(unique, 0x10000acd, 8)` | `(unique, 0x1000059d, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x7ca850` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7ca850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7ca854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x7ca854` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7ca854` | **PTRADD** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100005ad, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x7ca854` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7ca854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7ca858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ad, 8), (unique, 0x1000138d, 4)` | Store value to memory address |
| 511 | `0x7ca858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7ca858` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7ca858` | **PTRADD** | `(unique, 0x1000139d, 8)` | `(unique, 0x10001395, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x7ca858` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x1000139d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7ca858` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x100013a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7ca858` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7ca858` | **PTRADD** | `(unique, 0x100013bd, 8)` | `(unique, 0x100013b5, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x7ca858` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7ca858` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(unique, 0x100013c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7ca858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8), (unique, 0x10001391, 4)` | Store value to memory address |
| 521 | `0x7ca85c` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7ca85c` | **PTRADD** | `(unique, 0x100013dd, 8)` | `(unique, 0x100013d5, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x7ca85c` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0x100013dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7ca85c` | **PTRSUB** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7ca85c` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7ca85c` | **PTRADD** | `(unique, 0x100013fd, 8)` | `(unique, 0x100013f5, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7ca85c` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x100013fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7ca85c` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x10001405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7ca85c` | **LOAD** | `(unique, 0x10001415, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ed, 8)` | Load value from memory address |
| 530 | `0x7ca85c` | **LOAD** | `(unique, 0x10001419, 4)` | `(const, 0x1b1, 4), (unique, 0x1000140d, 8)` | Load value from memory address |
| 531 | `0x7ca860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 532 | `0x7ca860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 533 | `0x7ca860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7ca860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7ca860` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7ca860` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7ca860` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005ed, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x7ca860` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100005fd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x7ca864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x7ca864` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7ca864` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7ca864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7ca868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 544 | `0x7ca868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7ca868` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7ca868` | **PTRADD** | `(unique, 0x10000b2d, 8)` | `(unique, 0x1000061d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x7ca868` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7ca868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7ca86c` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7ca86c` | **PTRADD** | `(unique, 0x10001465, 8)` | `(unique, 0x1000145d, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x7ca86c` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7ca86c` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(unique, 0x1000146d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7ca86c` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7ca86c` | **PTRADD** | `(unique, 0x10001485, 8)` | `(unique, 0x1000147d, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x7ca86c` | **PTRSUB** | `(unique, 0x1000148d, 8)` | `(unique, 0x10001485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7ca86c` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x1000148d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7ca86c` | **LOAD** | `(unique, 0x1000149d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001475, 8)` | Load value from memory address |
| 558 | `0x7ca86c` | **LOAD** | `(unique, 0x100014a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001495, 8)` | Load value from memory address |
| 559 | `0x7ca870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001435, 8), (unique, 0x10001415, 4)` | Store value to memory address |
| 560 | `0x7ca870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7ca870` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7ca870` | **PTRADD** | `(unique, 0x10001425, 8)` | `(unique, 0x1000141d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x7ca870` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(unique, 0x10001425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7ca870` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(unique, 0x1000142d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7ca870` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7ca870` | **PTRADD** | `(unique, 0x10001445, 8)` | `(unique, 0x1000143d, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x7ca870` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7ca870` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x1000144d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7ca870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001455, 8), (unique, 0x10001419, 4)` | Store value to memory address |
| 570 | `0x7ca874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 571 | `0x7ca874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7ca874` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7ca874` | **PTRADD** | `(unique, 0x10000b55, 8)` | `(unique, 0x1000064d, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x7ca874` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7ca874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7ca878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 577 | `0x7ca878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7ca878` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7ca878` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x7ca87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8), (unique, 0x1000149d, 4)` | Store value to memory address |
| 581 | `0x7ca87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7ca87c` | **PTRADD** | `(unique, 0x100014ad, 8)` | `(unique, 0x100014a5, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7ca87c` | **PTRADD** | `(unique, 0x100014cd, 8)` | `(unique, 0x100014c5, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x100014cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7ca87c` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(unique, 0x100014d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7ca87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014dd, 8), (unique, 0x100014a1, 4)` | Store value to memory address |
| 591 | `0x7ca880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 592 | `0x7ca880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 593 | `0x7ca880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7ca880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7ca880` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7ca880` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7ca880` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7ca880` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7ca880` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7ca880` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7ca880` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7ca884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 603 | `0x7ca884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7ca884` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7ca884` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7ca884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7ca894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 608 | `0x7ca894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7ca894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7ca898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 611 | `0x7ca898` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 612 | `0x7ca89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 613 | `0x7ca89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 614 | `0x7ca89c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7ca89c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7ca89c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7ca89c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7ca89c` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7ca89c` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7ca89c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7ca89c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7ca8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 623 | `0x7ca8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7ca8a0` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7ca8a0` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7ca8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7ca8a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 628 | `0x7ca8a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar6 | (unique, 0x10000d31, 4) | ? | — | 890 | 899 | 9 |
| RVar6 | (unique, 0x10000db5, 4) | ? | — | 62 | 908 | 846 |
| RVar6 | (unique, 0x10000ec5, 4) | ? | — | 95 | 946 | 851 |
| RVar6 | (unique, 0x10000fd5, 4) | ? | — | 128 | 984 | 856 |
| RVar6 | (unique, 0x100010e5, 4) | ? | — | 161 | 1022 | 861 |
| RVar6 | (unique, 0x100011f5, 4) | ? | — | 194 | 1060 | 866 |
| RVar6 | (unique, 0x10001305, 4) | ? | — | 227 | 1098 | 871 |
| RVar6 | (unique, 0x10001415, 4) | ? | — | 260 | 1136 | 876 |
| RVar7 | (unique, 0x10000db9, 4) | ? | — | 909 | 918 | 9 |
| RVar7 | (unique, 0x10000ec9, 4) | ? | — | 947 | 956 | 9 |
| RVar7 | (unique, 0x10000fd9, 4) | ? | — | 985 | 994 | 9 |
| RVar7 | (unique, 0x100010e9, 4) | ? | — | 1023 | 1032 | 9 |
| RVar7 | (unique, 0x100011f9, 4) | ? | — | 1061 | 1070 | 9 |
| RVar7 | (unique, 0x10001309, 4) | ? | — | 1099 | 1108 | 9 |
| RVar7 | (unique, 0x10001419, 4) | ? | — | 1137 | 1146 | 9 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 41 | 58 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 74 | 91 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 107 | 124 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 140 | 157 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 173 | 190 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 206 | 223 | 17 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 239 | 256 | 17 |
| RVar4 | (unique, 0x1000149d, 4) | ? | — | 267 | 1155 | 888 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 55 | 72 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 88 | 105 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 121 | 138 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 154 | 171 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 187 | 204 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 220 | 237 | 17 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 253 | 262 | 9 |
| RVar5 | (unique, 0x10000d2d, 4) | ? | — | 45 | 889 | 844 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 34 | 53 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 67 | 86 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 100 | 119 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 133 | 152 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 166 | 185 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 199 | 218 | 19 |
| UVar2 | (unique, 0x48000, 4) | ? | — | 232 | 251 | 19 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 264 | 263 |
| this | (register, 0x4000, 8) | ? | — | 469 | 1161 | 692 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 31 | 51 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 64 | 84 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 97 | 117 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 130 | 150 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 163 | 183 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 196 | 216 | 20 |
| UVar1 | (unique, 0x47c00, 4) | ? | — | 229 | 249 | 20 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 292 | 295 | 3 |
| RVar8 | (unique, 0x10000e3d, 4) | ? | — | 78 | 927 | 849 |
| RVar8 | (unique, 0x10000f4d, 4) | ? | — | 111 | 965 | 854 |
| RVar8 | (unique, 0x1000105d, 4) | ? | — | 144 | 1003 | 859 |
| RVar8 | (unique, 0x1000116d, 4) | ? | — | 177 | 1041 | 864 |
| RVar8 | (unique, 0x1000127d, 4) | ? | — | 210 | 1079 | 869 |
| RVar8 | (unique, 0x1000138d, 4) | ? | — | 243 | 1117 | 874 |
| RVar8 | (unique, 0x100014a1, 4) | ? | — | 1156 | 1165 | 9 |
| RVar9 | (unique, 0x10000e41, 4) | ? | — | 928 | 937 | 9 |
| RVar9 | (unique, 0x10000f51, 4) | ? | — | 966 | 975 | 9 |
| RVar9 | (unique, 0x10001061, 4) | ? | — | 1004 | 1013 | 9 |
| RVar9 | (unique, 0x10001171, 4) | ? | — | 1042 | 1051 | 9 |
| RVar9 | (unique, 0x10001281, 4) | ? | — | 1080 | 1089 | 9 |
| RVar9 | (unique, 0x10001391, 4) | ? | — | 1118 | 1127 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaneTrail * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 250

## Decompiler AST

Nodes: 1264 | Edges: 1263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca734 | — |
| block_1 | BlockNode | B1 | 0x7ca73c | — |
| block_2 | BlockNode | B2 | 0x7ca89c | — |
| block_3 | BlockNode | B3 | 0x7ca754 | — |
| block_4 | BlockNode | B4 | 0x7ca880 | — |
| stmt_0 | StmtNode | load | 0x7ca734 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca734 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca734 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca734 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca734 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca738 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7ca738 | 6 |
| expr_13 | ExprNode | None (ram, 0x7ca880, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca748 | 7 |
| expr_15 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca74c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x7d1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7ca750 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ca89c, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7ca754 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca754 | 11 |
| expr_23 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca754 | 12 |
| expr_25 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x10000015, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca754 | 13 |
| expr_27 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x100006dd, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca754 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca758 | 15 |
| expr_31 | ExprNode | (unique, 0x10000ced, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ca758 | 16 |
| expr_33 | ExprNode | (unique, 0x10000cf5, 8) (unique, 0x10000ced, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_34 | StmtNode | assignment | 0x7ca758 | 17 |
| expr_35 | ExprNode | (unique, 0x10000cfd, 8) (unique, 0x10000cf5, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca758 | 18 |
| expr_37 | ExprNode | (unique, 0x10000d05, 8) (unique, 0x10000cfd, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca758 | 19 |
| expr_39 | ExprNode | (unique, 0x10000d0d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca758 | 20 |
| expr_41 | ExprNode | (unique, 0x10000d15, 8) (unique, 0x10000d0d, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca758 | 21 |
| expr_43 | ExprNode | (unique, 0x10000d1d, 8) (unique, 0x10000d15, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ca758 | 22 |
| expr_45 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x10000d1d, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7ca758 | 23 |
| expr_47 | ExprNode | (unique, 0x10000d2d, 4) (const, 0x1b1, 4), (unique, 0x10000d05, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7ca758 | 24 |
| expr_49 | ExprNode | (unique, 0x10000d31, 4) (const, 0x1b1, 4), (unique, 0x10000d25, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7ca75c | 25 |
| expr_51 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7ca75c | 26 |
| expr_53 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ca75c | 27 |
| expr_55 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca75c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca75c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003d, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca75c | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000004d, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7ca760 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ca760 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca760 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ca760 | 34 |
| expr_69 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x1000005d, 8), (const, 0xf, 8), (const, 0xc... | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca760 | 35 |
| expr_71 | ExprNode | (unique, 0x10000715, 8) (unique, 0x1000070d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ca760 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000715, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7ca764 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca764 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ca764 | 39 |
| expr_79 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000006d, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ca764 | 40 |
| expr_81 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x10000725, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ca764 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072d, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7ca768 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d4d, 8), (unique, 0x10000d2d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca768 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ca768 | 44 |
| expr_89 | ExprNode | (unique, 0x10000d35, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ca768 | 45 |
| expr_91 | ExprNode | (unique, 0x10000d3d, 8) (unique, 0x10000d35, 8), (const, 0xf, 8), (const, 0xc... | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca768 | 46 |
| expr_93 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x10000d3d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ca768 | 47 |
| expr_95 | ExprNode | (unique, 0x10000d4d, 8) (unique, 0x10000d45, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ca768 | 48 |
| expr_97 | ExprNode | (unique, 0x10000d55, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ca768 | 49 |
| expr_99 | ExprNode | (unique, 0x10000d5d, 8) (unique, 0x10000d55, 8), (const, 0xf, 8), (const, 0xc... | — | — |
| stmt_100 | StmtNode | assignment | 0x7ca768 | 50 |
| expr_101 | ExprNode | (unique, 0x10000d65, 8) (unique, 0x10000d5d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ca768 | 51 |
| expr_103 | ExprNode | (unique, 0x10000d6d, 8) (unique, 0x10000d65, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7ca768 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d6d, 8), (unique, 0x10000d31, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ca76c | 53 |
| expr_107 | ExprNode | (unique, 0x10000d75, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ca76c | 54 |
| expr_109 | ExprNode | (unique, 0x10000d7d, 8) (unique, 0x10000d75, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_110 | StmtNode | assignment | 0x7ca76c | 55 |
| expr_111 | ExprNode | (unique, 0x10000d85, 8) (unique, 0x10000d7d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ca76c | 56 |
| expr_113 | ExprNode | (unique, 0x10000d8d, 8) (unique, 0x10000d85, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ca76c | 57 |
| expr_115 | ExprNode | (unique, 0x10000d95, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ca76c | 58 |
| expr_117 | ExprNode | (unique, 0x10000d9d, 8) (unique, 0x10000d95, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_118 | StmtNode | assignment | 0x7ca76c | 59 |
| expr_119 | ExprNode | (unique, 0x10000da5, 8) (unique, 0x10000d9d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ca76c | 60 |
| expr_121 | ExprNode | (unique, 0x10000dad, 8) (unique, 0x10000da5, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7ca76c | 61 |
| expr_123 | ExprNode | (unique, 0x10000db5, 4) (const, 0x1b1, 4), (unique, 0x10000d8d, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7ca76c | 62 |
| expr_125 | ExprNode | (unique, 0x10000db9, 4) (const, 0x1b1, 4), (unique, 0x10000dad, 8) | — | — |
| stmt_126 | StmtNode | store | 0x7ca770 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7ca770 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ca770 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ca770 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ca770 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ca770 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ca770 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ad, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ca770 | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000bd, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7ca774 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ca774 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ca774 | 73 |
| expr_147 | ExprNode | (unique, 0x1000075d, 8) (unique, 0x100000cd, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_148 | StmtNode | assignment | 0x7ca774 | 74 |
| expr_149 | ExprNode | (unique, 0x10000765, 8) (unique, 0x1000075d, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ca774 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000765, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7ca778 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ca778 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ca778 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ca778 | 79 |
| expr_159 | ExprNode | (unique, 0x10000775, 8) (unique, 0x100000dd, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_160 | StmtNode | assignment | 0x7ca778 | 80 |
| expr_161 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x10000775, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ca778 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000077d, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ca77c | 82 |
| expr_165 | ExprNode | (unique, 0x10000dfd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ca77c | 83 |
| expr_167 | ExprNode | (unique, 0x10000e05, 8) (unique, 0x10000dfd, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ca77c | 84 |
| expr_169 | ExprNode | (unique, 0x10000e0d, 8) (unique, 0x10000e05, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ca77c | 85 |
| expr_171 | ExprNode | (unique, 0x10000e15, 8) (unique, 0x10000e0d, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ca77c | 86 |
| expr_173 | ExprNode | (unique, 0x10000e1d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ca77c | 87 |
| expr_175 | ExprNode | (unique, 0x10000e25, 8) (unique, 0x10000e1d, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_176 | StmtNode | assignment | 0x7ca77c | 88 |
| expr_177 | ExprNode | (unique, 0x10000e2d, 8) (unique, 0x10000e25, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ca77c | 89 |
| expr_179 | ExprNode | (unique, 0x10000e35, 8) (unique, 0x10000e2d, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7ca77c | 90 |
| expr_181 | ExprNode | (unique, 0x10000e3d, 4) (const, 0x1b1, 4), (unique, 0x10000e15, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7ca77c | 91 |
| expr_183 | ExprNode | (unique, 0x10000e41, 4) (const, 0x1b1, 4), (unique, 0x10000e35, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7ca780 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dd5, 8), (unique, 0x10000db5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ca780 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ca780 | 94 |
| expr_189 | ExprNode | (unique, 0x10000dbd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ca780 | 95 |
| expr_191 | ExprNode | (unique, 0x10000dc5, 8) (unique, 0x10000dbd, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_192 | StmtNode | assignment | 0x7ca780 | 96 |
| expr_193 | ExprNode | (unique, 0x10000dcd, 8) (unique, 0x10000dc5, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ca780 | 97 |
| expr_195 | ExprNode | (unique, 0x10000dd5, 8) (unique, 0x10000dcd, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ca780 | 98 |
| expr_197 | ExprNode | (unique, 0x10000ddd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ca780 | 99 |
| expr_199 | ExprNode | (unique, 0x10000de5, 8) (unique, 0x10000ddd, 8), (const, 0xe, 8), (const, 0xc... | — | — |
| stmt_200 | StmtNode | assignment | 0x7ca780 | 100 |
| expr_201 | ExprNode | (unique, 0x10000ded, 8) (unique, 0x10000de5, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ca780 | 101 |
| expr_203 | ExprNode | (unique, 0x10000df5, 8) (unique, 0x10000ded, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7ca780 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000df5, 8), (unique, 0x10000db9, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7ca784 | 103 |
| expr_207 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7ca784 | 104 |
| expr_209 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ca784 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ca784 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ca784 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011d, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ca784 | 108 |
| expr_217 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000012d, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7ca788 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ca788 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ca788 | 111 |
| expr_223 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ca788 | 112 |
| expr_225 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_226 | StmtNode | assignment | 0x7ca788 | 113 |
| expr_227 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x100007ad, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ca788 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b5, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7ca78c | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ca78c | 116 |
| expr_233 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ca78c | 117 |
| expr_235 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x1000014d, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_236 | StmtNode | assignment | 0x7ca78c | 118 |
| expr_237 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x100007c5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ca78c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007cd, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7ca790 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (unique, 0x10000e3d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ca790 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ca790 | 122 |
| expr_245 | ExprNode | (unique, 0x10000e45, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ca790 | 123 |
| expr_247 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0x10000e45, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_248 | StmtNode | assignment | 0x7ca790 | 124 |
| expr_249 | ExprNode | (unique, 0x10000e55, 8) (unique, 0x10000e4d, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ca790 | 125 |
| expr_251 | ExprNode | (unique, 0x10000e5d, 8) (unique, 0x10000e55, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ca790 | 126 |
| expr_253 | ExprNode | (unique, 0x10000e65, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ca790 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e6d, 8) (unique, 0x10000e65, 8), (const, 0xd, 8), (const, 0xc... | — | — |
| stmt_256 | StmtNode | assignment | 0x7ca790 | 128 |
| expr_257 | ExprNode | (unique, 0x10000e75, 8) (unique, 0x10000e6d, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ca790 | 129 |
| expr_259 | ExprNode | (unique, 0x10000e7d, 8) (unique, 0x10000e75, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7ca790 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e7d, 8), (unique, 0x10000e41, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ca794 | 131 |
| expr_263 | ExprNode | (unique, 0x10000e85, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ca794 | 132 |
| expr_265 | ExprNode | (unique, 0x10000e8d, 8) (unique, 0x10000e85, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_266 | StmtNode | assignment | 0x7ca794 | 133 |
| expr_267 | ExprNode | (unique, 0x10000e95, 8) (unique, 0x10000e8d, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ca794 | 134 |
| expr_269 | ExprNode | (unique, 0x10000e9d, 8) (unique, 0x10000e95, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ca794 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ea5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ca794 | 136 |
| expr_273 | ExprNode | (unique, 0x10000ead, 8) (unique, 0x10000ea5, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_274 | StmtNode | assignment | 0x7ca794 | 137 |
| expr_275 | ExprNode | (unique, 0x10000eb5, 8) (unique, 0x10000ead, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ca794 | 138 |
| expr_277 | ExprNode | (unique, 0x10000ebd, 8) (unique, 0x10000eb5, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7ca794 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ec5, 4) (const, 0x1b1, 4), (unique, 0x10000e9d, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7ca794 | 140 |
| expr_281 | ExprNode | (unique, 0x10000ec9, 4) (const, 0x1b1, 4), (unique, 0x10000ebd, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7ca798 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7ca798 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ca798 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ca798 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ca798 | 145 |
| expr_291 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ca798 | 146 |
| expr_293 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ca798 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018d, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ca798 | 148 |
| expr_297 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000019d, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7ca79c | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ca79c | 150 |
| expr_301 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ca79c | 151 |
| expr_303 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x100001ad, 8), (const, 0xa, 8), (const, 0xc... | — | — |
| stmt_304 | StmtNode | assignment | 0x7ca79c | 152 |
| expr_305 | ExprNode | (unique, 0x10000805, 8) (unique, 0x100007fd, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ca79c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000805, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x7ca7a0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ca7a0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ca7a0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ca7a0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000815, 8) (unique, 0x100001bd, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_316 | StmtNode | assignment | 0x7ca7a0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x10000815, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ca7a0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000081d, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ca7a4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000f0d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ca7a4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000f15, 8) (unique, 0x10000f0d, 8), (const, 0xa, 8), (const, 0xc... | — | — |
| stmt_324 | StmtNode | assignment | 0x7ca7a4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000f1d, 8) (unique, 0x10000f15, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ca7a4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000f25, 8) (unique, 0x10000f1d, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ca7a4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000f2d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ca7a4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000f35, 8) (unique, 0x10000f2d, 8), (const, 0xa, 8), (const, 0xc... | — | — |
| stmt_332 | StmtNode | assignment | 0x7ca7a4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000f3d, 8) (unique, 0x10000f35, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ca7a4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000f45, 8) (unique, 0x10000f3d, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7ca7a4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000f4d, 4) (const, 0x1b1, 4), (unique, 0x10000f25, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7ca7a4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000f51, 4) (const, 0x1b1, 4), (unique, 0x10000f45, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7ca7a8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ee5, 8), (unique, 0x10000ec5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ca7a8 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ca7a8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000ecd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ca7a8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000ed5, 8) (unique, 0x10000ecd, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ca7a8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000edd, 8) (unique, 0x10000ed5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ca7a8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000ee5, 8) (unique, 0x10000edd, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ca7a8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000eed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ca7a8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000ef5, 8) (unique, 0x10000eed, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_356 | StmtNode | assignment | 0x7ca7a8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000efd, 8) (unique, 0x10000ef5, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ca7a8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000f05, 8) (unique, 0x10000efd, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7ca7a8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f05, 8), (unique, 0x10000ec9, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7ca7ac | 181 |
| expr_363 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7ca7ac | 182 |
| expr_365 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ca7ac | 183 |
| expr_367 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ca7ac | 184 |
| expr_369 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ca7ac | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fd, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ca7ac | 186 |
| expr_373 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000020d, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x7ca7b0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ca7b0 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ca7b0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ca7b0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x1000021d, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_382 | StmtNode | assignment | 0x7ca7b0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000855, 8) (unique, 0x1000084d, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ca7b0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000855, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7ca7b4 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ca7b4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ca7b4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000865, 8) (unique, 0x1000022d, 8), (const, 0x9, 8), (const, 0xc... | — | — |
| stmt_392 | StmtNode | assignment | 0x7ca7b4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x10000865, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ca7b4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000086d, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | store | 0x7ca7b8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x10000f4d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ca7b8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ca7b8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000f55, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ca7b8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000f5d, 8) (unique, 0x10000f55, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_404 | StmtNode | assignment | 0x7ca7b8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000f65, 8) (unique, 0x10000f5d, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ca7b8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000f6d, 8) (unique, 0x10000f65, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ca7b8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000f75, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ca7b8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000f7d, 8) (unique, 0x10000f75, 8), (const, 0xb, 8), (const, 0xc... | — | — |
| stmt_412 | StmtNode | assignment | 0x7ca7b8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000f85, 8) (unique, 0x10000f7d, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ca7b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000f8d, 8) (unique, 0x10000f85, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x7ca7b8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f8d, 8), (unique, 0x10000f51, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ca7bc | 209 |
| expr_419 | ExprNode | (unique, 0x10000f95, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ca7bc | 210 |
| expr_421 | ExprNode | (unique, 0x10000f9d, 8) (unique, 0x10000f95, 8), (const, 0x9, 8), (const, 0xc... | — | — |
| stmt_422 | StmtNode | assignment | 0x7ca7bc | 211 |
| expr_423 | ExprNode | (unique, 0x10000fa5, 8) (unique, 0x10000f9d, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ca7bc | 212 |
| expr_425 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x10000fa5, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ca7bc | 213 |
| expr_427 | ExprNode | (unique, 0x10000fb5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ca7bc | 214 |
| expr_429 | ExprNode | (unique, 0x10000fbd, 8) (unique, 0x10000fb5, 8), (const, 0x9, 8), (const, 0xc... | — | — |
| stmt_430 | StmtNode | assignment | 0x7ca7bc | 215 |
| expr_431 | ExprNode | (unique, 0x10000fc5, 8) (unique, 0x10000fbd, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ca7bc | 216 |
| expr_433 | ExprNode | (unique, 0x10000fcd, 8) (unique, 0x10000fc5, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7ca7bc | 217 |
| expr_435 | ExprNode | (unique, 0x10000fd5, 4) (const, 0x1b1, 4), (unique, 0x10000fad, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7ca7bc | 218 |
| expr_437 | ExprNode | (unique, 0x10000fd9, 4) (const, 0x1b1, 4), (unique, 0x10000fcd, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7ca7c0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_440 | StmtNode | store | 0x7ca7c0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ca7c0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ca7c0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ca7c0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ca7c0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ca7c0 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ca7c0 | 226 |
| expr_453 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x7ca7c4 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ca7c4 | 228 |
| expr_457 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ca7c4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x1000028d, 8), (const, 0x8, 8), (const, 0xc... | — | — |
| stmt_460 | StmtNode | assignment | 0x7ca7c4 | 230 |
| expr_461 | ExprNode | (unique, 0x100008a5, 8) (unique, 0x1000089d, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ca7c4 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a5, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | store | 0x7ca7c8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ca7c8 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ca7c8 | 234 |
| expr_469 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ca7c8 | 235 |
| expr_471 | ExprNode | (unique, 0x100008b5, 8) (unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0xc... | — | — |
| stmt_472 | StmtNode | assignment | 0x7ca7c8 | 236 |
| expr_473 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008b5, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ca7c8 | 237 |
| expr_475 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008bd, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ca7cc | 238 |
| expr_477 | ExprNode | (unique, 0x1000101d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ca7cc | 239 |
| expr_479 | ExprNode | (unique, 0x10001025, 8) (unique, 0x1000101d, 8), (const, 0x8, 8), (const, 0xc... | — | — |
| stmt_480 | StmtNode | assignment | 0x7ca7cc | 240 |
| expr_481 | ExprNode | (unique, 0x1000102d, 8) (unique, 0x10001025, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ca7cc | 241 |
| expr_483 | ExprNode | (unique, 0x10001035, 8) (unique, 0x1000102d, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ca7cc | 242 |
| expr_485 | ExprNode | (unique, 0x1000103d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ca7cc | 243 |
| expr_487 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (const, 0x8, 8), (const, 0xc... | — | — |
| stmt_488 | StmtNode | assignment | 0x7ca7cc | 244 |
| expr_489 | ExprNode | (unique, 0x1000104d, 8) (unique, 0x10001045, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ca7cc | 245 |
| expr_491 | ExprNode | (unique, 0x10001055, 8) (unique, 0x1000104d, 8), (const, 0x4, 8) | — | — |
| stmt_492 | StmtNode | load | 0x7ca7cc | 246 |
| expr_493 | ExprNode | (unique, 0x1000105d, 4) (const, 0x1b1, 4), (unique, 0x10001035, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7ca734 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7ca734 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7ca734 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7ca734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x7ca738 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7ca738 | if ((unique, 0x31500, 1)) goto (ram, 0x7ca880, 1) |  | (ram, 0x7ca880, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7ca748 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 8 | 0x7ca74c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x7d1, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x7d1, 4) | inferred |
| 9 | 0x7ca750 | if ((register, 0x105, 1)) goto (ram, 0x7ca89c, 1) |  | (ram, 0x7ca89c, 1), (register, 0x105, 1) | inferred |
| 10 | 0x7ca754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7ca754 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ca754 | (unique, 0x100006dd, 8) = ptradd((unique, 0x10000015, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000015, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 13 | 0x7ca754 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ca754 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7ca758 | (unique, 0x10000ced, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ced, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ca758 | (unique, 0x10000cf5, 8) = ptradd((unique, 0x10000ced, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x10000ced, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 17 | 0x7ca758 | (unique, 0x10000cfd, 8) = ptrsub((unique, 0x10000cf5, 8), (const, 0x0, 8)) | (unique, 0x10000cfd, 8) | (unique, 0x10000cf5, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ca758 | (unique, 0x10000d05, 8) = ptrsub((unique, 0x10000cfd, 8), (const, 0x0, 8)) | (unique, 0x10000d05, 8) | (unique, 0x10000cfd, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ca758 | (unique, 0x10000d0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d0d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ca758 | (unique, 0x10000d15, 8) = ptradd((unique, 0x10000d0d, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x10000d15, 8) | (unique, 0x10000d0d, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 21 | 0x7ca758 | (unique, 0x10000d1d, 8) = ptrsub((unique, 0x10000d15, 8), (const, 0x0, 8)) | (unique, 0x10000d1d, 8) | (unique, 0x10000d15, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ca758 | (unique, 0x10000d25, 8) = ptrsub((unique, 0x10000d1d, 8), (const, 0x4, 8)) | (unique, 0x10000d25, 8) | (unique, 0x10000d1d, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7ca758 | (unique, 0x10000d2d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d2d, 4) | (const, 0x1b1, 4), (unique, 0x10000d05, 8) | exact |
| 24 | 0x7ca758 | (unique, 0x10000d31, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d31, 4) | (const, 0x1b1, 4), (unique, 0x10000d25, 8) | exact |
| 25 | 0x7ca75c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x7ca75c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 27 | 0x7ca75c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 28 | 0x7ca75c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 29 | 0x7ca75c | (unique, 0xef00, 8) = ptradd((unique, 0x1000003d, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003d, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7ca75c | (unique, 0x47f00, 8) = ptradd((unique, 0x1000004d, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000004d, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7ca760 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x7ca760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 33 | 0x7ca760 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ca760 | (unique, 0x1000070d, 8) = ptradd((unique, 0x1000005d, 8), (const, 0xf, 8), (const, 0xc, 8)) | (unique, 0x1000070d, 8) | (unique, 0x1000005d, 8), (const, 0xf, 8), (const, 0xc, 8) | inferred |
| 35 | 0x7ca760 | (unique, 0x10000715, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ca760 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000715, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7ca764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7ca764 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ca764 | (unique, 0x10000725, 8) = ptradd((unique, 0x1000006d, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000006d, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 40 | 0x7ca764 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7ca764 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072d, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7ca768 | *((unique, 0x10000d4d, 8)) = (unique, 0x10000d2d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d4d, 8), (unique, 0x10000d2d, 4) | exact |
| 43 | 0x7ca768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 44 | 0x7ca768 | (unique, 0x10000d35, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d35, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ca768 | (unique, 0x10000d3d, 8) = ptradd((unique, 0x10000d35, 8), (const, 0xf, 8), (const, 0xc, 8)) | (unique, 0x10000d3d, 8) | (unique, 0x10000d35, 8), (const, 0xf, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7ca768 | (unique, 0x10000d45, 8) = ptrsub((unique, 0x10000d3d, 8), (const, 0x0, 8)) | (unique, 0x10000d45, 8) | (unique, 0x10000d3d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ca768 | (unique, 0x10000d4d, 8) = ptrsub((unique, 0x10000d45, 8), (const, 0x0, 8)) | (unique, 0x10000d4d, 8) | (unique, 0x10000d45, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ca768 | (unique, 0x10000d55, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d55, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7ca768 | (unique, 0x10000d5d, 8) = ptradd((unique, 0x10000d55, 8), (const, 0xf, 8), (const, 0xc, 8)) | (unique, 0x10000d5d, 8) | (unique, 0x10000d55, 8), (const, 0xf, 8), (const, 0xc, 8) | inferred |
| 50 | 0x7ca768 | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000d5d, 8), (const, 0x0, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000d5d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ca768 | (unique, 0x10000d6d, 8) = ptrsub((unique, 0x10000d65, 8), (const, 0x4, 8)) | (unique, 0x10000d6d, 8) | (unique, 0x10000d65, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7ca768 | *((unique, 0x10000d6d, 8)) = (unique, 0x10000d31, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d6d, 8), (unique, 0x10000d31, 4) | exact |
| 53 | 0x7ca76c | (unique, 0x10000d75, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d75, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ca76c | (unique, 0x10000d7d, 8) = ptradd((unique, 0x10000d75, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x10000d7d, 8) | (unique, 0x10000d75, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 55 | 0x7ca76c | (unique, 0x10000d85, 8) = ptrsub((unique, 0x10000d7d, 8), (const, 0x0, 8)) | (unique, 0x10000d85, 8) | (unique, 0x10000d7d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ca76c | (unique, 0x10000d8d, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0x0, 8)) | (unique, 0x10000d8d, 8) | (unique, 0x10000d85, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ca76c | (unique, 0x10000d95, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d95, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ca76c | (unique, 0x10000d9d, 8) = ptradd((unique, 0x10000d95, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x10000d9d, 8) | (unique, 0x10000d95, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 59 | 0x7ca76c | (unique, 0x10000da5, 8) = ptrsub((unique, 0x10000d9d, 8), (const, 0x0, 8)) | (unique, 0x10000da5, 8) | (unique, 0x10000d9d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ca76c | (unique, 0x10000dad, 8) = ptrsub((unique, 0x10000da5, 8), (const, 0x4, 8)) | (unique, 0x10000dad, 8) | (unique, 0x10000da5, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7ca76c | (unique, 0x10000db5, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000db5, 4) | (const, 0x1b1, 4), (unique, 0x10000d8d, 8) | exact |
| 62 | 0x7ca76c | (unique, 0x10000db9, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000db9, 4) | (const, 0x1b1, 4), (unique, 0x10000dad, 8) | exact |
| 63 | 0x7ca770 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 64 | 0x7ca770 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 65 | 0x7ca770 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 66 | 0x7ca770 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 67 | 0x7ca770 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 68 | 0x7ca770 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 69 | 0x7ca770 | (unique, 0xef00, 8) = ptradd((unique, 0x100000ad, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ad, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7ca770 | (unique, 0x73e00, 8) = ptradd((unique, 0x100000bd, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000bd, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7ca774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x7ca774 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ca774 | (unique, 0x1000075d, 8) = ptradd((unique, 0x100000cd, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x1000075d, 8) | (unique, 0x100000cd, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 74 | 0x7ca774 | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000075d, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7ca774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000765, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7ca778 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x7ca778 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 78 | 0x7ca778 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ca778 | (unique, 0x10000775, 8) = ptradd((unique, 0x100000dd, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x10000775, 8) | (unique, 0x100000dd, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 80 | 0x7ca778 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ca778 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077d, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7ca77c | (unique, 0x10000dfd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dfd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ca77c | (unique, 0x10000e05, 8) = ptradd((unique, 0x10000dfd, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x10000e05, 8) | (unique, 0x10000dfd, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 84 | 0x7ca77c | (unique, 0x10000e0d, 8) = ptrsub((unique, 0x10000e05, 8), (const, 0x0, 8)) | (unique, 0x10000e0d, 8) | (unique, 0x10000e05, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7ca77c | (unique, 0x10000e15, 8) = ptrsub((unique, 0x10000e0d, 8), (const, 0x0, 8)) | (unique, 0x10000e15, 8) | (unique, 0x10000e0d, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7ca77c | (unique, 0x10000e1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7ca77c | (unique, 0x10000e25, 8) = ptradd((unique, 0x10000e1d, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x10000e25, 8) | (unique, 0x10000e1d, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 88 | 0x7ca77c | (unique, 0x10000e2d, 8) = ptrsub((unique, 0x10000e25, 8), (const, 0x0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000e25, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ca77c | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000e2d, 8), (const, 0x4, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000e2d, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7ca77c | (unique, 0x10000e3d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e3d, 4) | (const, 0x1b1, 4), (unique, 0x10000e15, 8) | exact |
| 91 | 0x7ca77c | (unique, 0x10000e41, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e41, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 92 | 0x7ca780 | *((unique, 0x10000dd5, 8)) = (unique, 0x10000db5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd5, 8), (unique, 0x10000db5, 4) | exact |
| 93 | 0x7ca780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 94 | 0x7ca780 | (unique, 0x10000dbd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dbd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ca780 | (unique, 0x10000dc5, 8) = ptradd((unique, 0x10000dbd, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x10000dc5, 8) | (unique, 0x10000dbd, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 96 | 0x7ca780 | (unique, 0x10000dcd, 8) = ptrsub((unique, 0x10000dc5, 8), (const, 0x0, 8)) | (unique, 0x10000dcd, 8) | (unique, 0x10000dc5, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ca780 | (unique, 0x10000dd5, 8) = ptrsub((unique, 0x10000dcd, 8), (const, 0x0, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x10000dcd, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ca780 | (unique, 0x10000ddd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ddd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7ca780 | (unique, 0x10000de5, 8) = ptradd((unique, 0x10000ddd, 8), (const, 0xe, 8), (const, 0xc, 8)) | (unique, 0x10000de5, 8) | (unique, 0x10000ddd, 8), (const, 0xe, 8), (const, 0xc, 8) | inferred |
| 100 | 0x7ca780 | (unique, 0x10000ded, 8) = ptrsub((unique, 0x10000de5, 8), (const, 0x0, 8)) | (unique, 0x10000ded, 8) | (unique, 0x10000de5, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ca780 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x10000ded, 8), (const, 0x4, 8)) | (unique, 0x10000df5, 8) | (unique, 0x10000ded, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7ca780 | *((unique, 0x10000df5, 8)) = (unique, 0x10000db9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df5, 8), (unique, 0x10000db9, 4) | exact |
| 103 | 0x7ca784 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 104 | 0x7ca784 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 105 | 0x7ca784 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 106 | 0x7ca784 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 107 | 0x7ca784 | (unique, 0xef00, 8) = ptradd((unique, 0x1000011d, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011d, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7ca784 | (unique, 0x47f00, 8) = ptradd((unique, 0x1000012d, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000012d, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7ca788 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x7ca788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 111 | 0x7ca788 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ca788 | (unique, 0x100007ad, 8) = ptradd((unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x100007ad, 8) | (unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 113 | 0x7ca788 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ca788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b5, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7ca78c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7ca78c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ca78c | (unique, 0x100007c5, 8) = ptradd((unique, 0x1000014d, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x100007c5, 8) | (unique, 0x1000014d, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 118 | 0x7ca78c | (unique, 0x100007cd, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x100007c5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7ca78c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cd, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7ca790 | *((unique, 0x10000e5d, 8)) = (unique, 0x10000e3d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (unique, 0x10000e3d, 4) | exact |
| 121 | 0x7ca790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 122 | 0x7ca790 | (unique, 0x10000e45, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e45, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ca790 | (unique, 0x10000e4d, 8) = ptradd((unique, 0x10000e45, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000e45, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 124 | 0x7ca790 | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000e4d, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7ca790 | (unique, 0x10000e5d, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x0, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x10000e55, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ca790 | (unique, 0x10000e65, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e65, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ca790 | (unique, 0x10000e6d, 8) = ptradd((unique, 0x10000e65, 8), (const, 0xd, 8), (const, 0xc, 8)) | (unique, 0x10000e6d, 8) | (unique, 0x10000e65, 8), (const, 0xd, 8), (const, 0xc, 8) | inferred |
| 128 | 0x7ca790 | (unique, 0x10000e75, 8) = ptrsub((unique, 0x10000e6d, 8), (const, 0x0, 8)) | (unique, 0x10000e75, 8) | (unique, 0x10000e6d, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ca790 | (unique, 0x10000e7d, 8) = ptrsub((unique, 0x10000e75, 8), (const, 0x4, 8)) | (unique, 0x10000e7d, 8) | (unique, 0x10000e75, 8), (const, 0x4, 8) | inferred |
| 130 | 0x7ca790 | *((unique, 0x10000e7d, 8)) = (unique, 0x10000e41, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e7d, 8), (unique, 0x10000e41, 4) | exact |
| 131 | 0x7ca794 | (unique, 0x10000e85, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e85, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7ca794 | (unique, 0x10000e8d, 8) = ptradd((unique, 0x10000e85, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x10000e85, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 133 | 0x7ca794 | (unique, 0x10000e95, 8) = ptrsub((unique, 0x10000e8d, 8), (const, 0x0, 8)) | (unique, 0x10000e95, 8) | (unique, 0x10000e8d, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ca794 | (unique, 0x10000e9d, 8) = ptrsub((unique, 0x10000e95, 8), (const, 0x0, 8)) | (unique, 0x10000e9d, 8) | (unique, 0x10000e95, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ca794 | (unique, 0x10000ea5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ea5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ca794 | (unique, 0x10000ead, 8) = ptradd((unique, 0x10000ea5, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x10000ead, 8) | (unique, 0x10000ea5, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 137 | 0x7ca794 | (unique, 0x10000eb5, 8) = ptrsub((unique, 0x10000ead, 8), (const, 0x0, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000ead, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ca794 | (unique, 0x10000ebd, 8) = ptrsub((unique, 0x10000eb5, 8), (const, 0x4, 8)) | (unique, 0x10000ebd, 8) | (unique, 0x10000eb5, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7ca794 | (unique, 0x10000ec5, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ec5, 4) | (const, 0x1b1, 4), (unique, 0x10000e9d, 8) | exact |
| 140 | 0x7ca794 | (unique, 0x10000ec9, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ec9, 4) | (const, 0x1b1, 4), (unique, 0x10000ebd, 8) | exact |
| 141 | 0x7ca798 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 142 | 0x7ca798 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 143 | 0x7ca798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 144 | 0x7ca798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 145 | 0x7ca798 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 146 | 0x7ca798 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 147 | 0x7ca798 | (unique, 0xef00, 8) = ptradd((unique, 0x1000018d, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018d, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7ca798 | (unique, 0x73e00, 8) = ptradd((unique, 0x1000019d, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000019d, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7ca79c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7ca79c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7ca79c | (unique, 0x100007fd, 8) = ptradd((unique, 0x100001ad, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100001ad, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 152 | 0x7ca79c | (unique, 0x10000805, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x100007fd, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7ca79c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000805, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7ca7a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x7ca7a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 156 | 0x7ca7a0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7ca7a0 | (unique, 0x10000815, 8) = ptradd((unique, 0x100001bd, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x10000815, 8) | (unique, 0x100001bd, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 158 | 0x7ca7a0 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7ca7a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081d, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7ca7a4 | (unique, 0x10000f0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f0d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7ca7a4 | (unique, 0x10000f15, 8) = ptradd((unique, 0x10000f0d, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000f0d, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 162 | 0x7ca7a4 | (unique, 0x10000f1d, 8) = ptrsub((unique, 0x10000f15, 8), (const, 0x0, 8)) | (unique, 0x10000f1d, 8) | (unique, 0x10000f15, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7ca7a4 | (unique, 0x10000f25, 8) = ptrsub((unique, 0x10000f1d, 8), (const, 0x0, 8)) | (unique, 0x10000f25, 8) | (unique, 0x10000f1d, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7ca7a4 | (unique, 0x10000f2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f2d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7ca7a4 | (unique, 0x10000f35, 8) = ptradd((unique, 0x10000f2d, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x10000f35, 8) | (unique, 0x10000f2d, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 166 | 0x7ca7a4 | (unique, 0x10000f3d, 8) = ptrsub((unique, 0x10000f35, 8), (const, 0x0, 8)) | (unique, 0x10000f3d, 8) | (unique, 0x10000f35, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7ca7a4 | (unique, 0x10000f45, 8) = ptrsub((unique, 0x10000f3d, 8), (const, 0x4, 8)) | (unique, 0x10000f45, 8) | (unique, 0x10000f3d, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7ca7a4 | (unique, 0x10000f4d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f4d, 4) | (const, 0x1b1, 4), (unique, 0x10000f25, 8) | exact |
| 169 | 0x7ca7a4 | (unique, 0x10000f51, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f51, 4) | (const, 0x1b1, 4), (unique, 0x10000f45, 8) | exact |
| 170 | 0x7ca7a8 | *((unique, 0x10000ee5, 8)) = (unique, 0x10000ec5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ee5, 8), (unique, 0x10000ec5, 4) | exact |
| 171 | 0x7ca7a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 172 | 0x7ca7a8 | (unique, 0x10000ecd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ecd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7ca7a8 | (unique, 0x10000ed5, 8) = ptradd((unique, 0x10000ecd, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x10000ecd, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 174 | 0x7ca7a8 | (unique, 0x10000edd, 8) = ptrsub((unique, 0x10000ed5, 8), (const, 0x0, 8)) | (unique, 0x10000edd, 8) | (unique, 0x10000ed5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7ca7a8 | (unique, 0x10000ee5, 8) = ptrsub((unique, 0x10000edd, 8), (const, 0x0, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x10000edd, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7ca7a8 | (unique, 0x10000eed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000eed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7ca7a8 | (unique, 0x10000ef5, 8) = ptradd((unique, 0x10000eed, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x10000eed, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 178 | 0x7ca7a8 | (unique, 0x10000efd, 8) = ptrsub((unique, 0x10000ef5, 8), (const, 0x0, 8)) | (unique, 0x10000efd, 8) | (unique, 0x10000ef5, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7ca7a8 | (unique, 0x10000f05, 8) = ptrsub((unique, 0x10000efd, 8), (const, 0x4, 8)) | (unique, 0x10000f05, 8) | (unique, 0x10000efd, 8), (const, 0x4, 8) | inferred |
| 180 | 0x7ca7a8 | *((unique, 0x10000f05, 8)) = (unique, 0x10000ec9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f05, 8), (unique, 0x10000ec9, 4) | exact |
| 181 | 0x7ca7ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 182 | 0x7ca7ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 183 | 0x7ca7ac | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 184 | 0x7ca7ac | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 185 | 0x7ca7ac | (unique, 0xef00, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fd, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7ca7ac | (unique, 0x47f00, 8) = ptradd((unique, 0x1000020d, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000020d, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7ca7b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 188 | 0x7ca7b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 189 | 0x7ca7b0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7ca7b0 | (unique, 0x1000084d, 8) = ptradd((unique, 0x1000021d, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x1000084d, 8) | (unique, 0x1000021d, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 191 | 0x7ca7b0 | (unique, 0x10000855, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x1000084d, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7ca7b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000855, 8), (const, 0x8, 8) | inferred |
| 193 | 0x7ca7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x7ca7b4 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7ca7b4 | (unique, 0x10000865, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000022d, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 196 | 0x7ca7b4 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7ca7b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086d, 8), (const, 0x8, 8) | inferred |
| 198 | 0x7ca7b8 | *((unique, 0x10000f6d, 8)) = (unique, 0x10000f4d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x10000f4d, 4) | exact |
| 199 | 0x7ca7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 200 | 0x7ca7b8 | (unique, 0x10000f55, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f55, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7ca7b8 | (unique, 0x10000f5d, 8) = ptradd((unique, 0x10000f55, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x10000f5d, 8) | (unique, 0x10000f55, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 202 | 0x7ca7b8 | (unique, 0x10000f65, 8) = ptrsub((unique, 0x10000f5d, 8), (const, 0x0, 8)) | (unique, 0x10000f65, 8) | (unique, 0x10000f5d, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7ca7b8 | (unique, 0x10000f6d, 8) = ptrsub((unique, 0x10000f65, 8), (const, 0x0, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x10000f65, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7ca7b8 | (unique, 0x10000f75, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f75, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7ca7b8 | (unique, 0x10000f7d, 8) = ptradd((unique, 0x10000f75, 8), (const, 0xb, 8), (const, 0xc, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x10000f75, 8), (const, 0xb, 8), (const, 0xc, 8) | inferred |
| 206 | 0x7ca7b8 | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000f7d, 8), (const, 0x0, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000f7d, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7ca7b8 | (unique, 0x10000f8d, 8) = ptrsub((unique, 0x10000f85, 8), (const, 0x4, 8)) | (unique, 0x10000f8d, 8) | (unique, 0x10000f85, 8), (const, 0x4, 8) | inferred |
| 208 | 0x7ca7b8 | *((unique, 0x10000f8d, 8)) = (unique, 0x10000f51, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f8d, 8), (unique, 0x10000f51, 4) | exact |
| 209 | 0x7ca7bc | (unique, 0x10000f95, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f95, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7ca7bc | (unique, 0x10000f9d, 8) = ptradd((unique, 0x10000f95, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x10000f9d, 8) | (unique, 0x10000f95, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 211 | 0x7ca7bc | (unique, 0x10000fa5, 8) = ptrsub((unique, 0x10000f9d, 8), (const, 0x0, 8)) | (unique, 0x10000fa5, 8) | (unique, 0x10000f9d, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7ca7bc | (unique, 0x10000fad, 8) = ptrsub((unique, 0x10000fa5, 8), (const, 0x0, 8)) | (unique, 0x10000fad, 8) | (unique, 0x10000fa5, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7ca7bc | (unique, 0x10000fb5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fb5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7ca7bc | (unique, 0x10000fbd, 8) = ptradd((unique, 0x10000fb5, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x10000fbd, 8) | (unique, 0x10000fb5, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 215 | 0x7ca7bc | (unique, 0x10000fc5, 8) = ptrsub((unique, 0x10000fbd, 8), (const, 0x0, 8)) | (unique, 0x10000fc5, 8) | (unique, 0x10000fbd, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7ca7bc | (unique, 0x10000fcd, 8) = ptrsub((unique, 0x10000fc5, 8), (const, 0x4, 8)) | (unique, 0x10000fcd, 8) | (unique, 0x10000fc5, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7ca7bc | (unique, 0x10000fd5, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000fd5, 4) | (const, 0x1b1, 4), (unique, 0x10000fad, 8) | exact |
| 218 | 0x7ca7bc | (unique, 0x10000fd9, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000fd9, 4) | (const, 0x1b1, 4), (unique, 0x10000fcd, 8) | exact |
| 219 | 0x7ca7c0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 220 | 0x7ca7c0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 221 | 0x7ca7c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 222 | 0x7ca7c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 223 | 0x7ca7c0 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 224 | 0x7ca7c0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 225 | 0x7ca7c0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 226 | 0x7ca7c0 | (unique, 0x73e00, 8) = ptradd((unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7ca7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x7ca7c4 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7ca7c4 | (unique, 0x1000089d, 8) = ptradd((unique, 0x1000028d, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x1000089d, 8) | (unique, 0x1000028d, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 230 | 0x7ca7c4 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7ca7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a5, 8), (const, 0x8, 8) | inferred |
| 232 | 0x7ca7c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x7ca7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 234 | 0x7ca7c8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7ca7c8 | (unique, 0x100008b5, 8) = ptradd((unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x100008b5, 8) | (unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 236 | 0x7ca7c8 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7ca7c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008bd, 8), (const, 0x8, 8) | inferred |
| 238 | 0x7ca7cc | (unique, 0x1000101d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000101d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7ca7cc | (unique, 0x10001025, 8) = ptradd((unique, 0x1000101d, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x10001025, 8) | (unique, 0x1000101d, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 240 | 0x7ca7cc | (unique, 0x1000102d, 8) = ptrsub((unique, 0x10001025, 8), (const, 0x0, 8)) | (unique, 0x1000102d, 8) | (unique, 0x10001025, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7ca7cc | (unique, 0x10001035, 8) = ptrsub((unique, 0x1000102d, 8), (const, 0x0, 8)) | (unique, 0x10001035, 8) | (unique, 0x1000102d, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7ca7cc | (unique, 0x1000103d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000103d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7ca7cc | (unique, 0x10001045, 8) = ptradd((unique, 0x1000103d, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 244 | 0x7ca7cc | (unique, 0x1000104d, 8) = ptrsub((unique, 0x10001045, 8), (const, 0x0, 8)) | (unique, 0x1000104d, 8) | (unique, 0x10001045, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7ca7cc | (unique, 0x10001055, 8) = ptrsub((unique, 0x1000104d, 8), (const, 0x4, 8)) | (unique, 0x10001055, 8) | (unique, 0x1000104d, 8), (const, 0x4, 8) | inferred |
| 246 | 0x7ca7cc | (unique, 0x1000105d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000105d, 4) | (const, 0x1b1, 4), (unique, 0x10001035, 8) | exact |
| 247 | 0x7ca7cc | (unique, 0x10001061, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001061, 4) | (const, 0x1b1, 4), (unique, 0x10001055, 8) | exact |
| 248 | 0x7ca7d0 | *((unique, 0x10000ff5, 8)) = (unique, 0x10000fd5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (unique, 0x10000fd5, 4) | exact |
| 249 | 0x7ca7d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 250 | 0x7ca7d0 | (unique, 0x10000fdd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fdd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7ca7d0 | (unique, 0x10000fe5, 8) = ptradd((unique, 0x10000fdd, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000fdd, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 252 | 0x7ca7d0 | (unique, 0x10000fed, 8) = ptrsub((unique, 0x10000fe5, 8), (const, 0x0, 8)) | (unique, 0x10000fed, 8) | (unique, 0x10000fe5, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7ca7d0 | (unique, 0x10000ff5, 8) = ptrsub((unique, 0x10000fed, 8), (const, 0x0, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x10000fed, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7ca7d0 | (unique, 0x10000ffd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ffd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7ca7d0 | (unique, 0x10001005, 8) = ptradd((unique, 0x10000ffd, 8), (const, 0xa, 8), (const, 0xc, 8)) | (unique, 0x10001005, 8) | (unique, 0x10000ffd, 8), (const, 0xa, 8), (const, 0xc, 8) | inferred |
| 256 | 0x7ca7d0 | (unique, 0x1000100d, 8) = ptrsub((unique, 0x10001005, 8), (const, 0x0, 8)) | (unique, 0x1000100d, 8) | (unique, 0x10001005, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7ca7d0 | (unique, 0x10001015, 8) = ptrsub((unique, 0x1000100d, 8), (const, 0x4, 8)) | (unique, 0x10001015, 8) | (unique, 0x1000100d, 8), (const, 0x4, 8) | inferred |
| 258 | 0x7ca7d0 | *((unique, 0x10001015, 8)) = (unique, 0x10000fd9, 4) |  | (const, 0x1b1, 4), (unique, 0x10001015, 8), (unique, 0x10000fd9, 4) | exact |
| 259 | 0x7ca7d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 260 | 0x7ca7d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 261 | 0x7ca7d4 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 262 | 0x7ca7d4 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 263 | 0x7ca7d4 | (unique, 0xef00, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 264 | 0x7ca7d4 | (unique, 0x47f00, 8) = ptradd((unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 265 | 0x7ca7d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 266 | 0x7ca7d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 267 | 0x7ca7d8 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7ca7d8 | (unique, 0x100008ed, 8) = ptradd((unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x100008ed, 8) | (unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 269 | 0x7ca7d8 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100008ed, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100008ed, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7ca7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f5, 8), (const, 0x8, 8) | inferred |
| 271 | 0x7ca7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x7ca7dc | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7ca7dc | (unique, 0x10000905, 8) = ptradd((unique, 0x1000030d, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x10000905, 8) | (unique, 0x1000030d, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 274 | 0x7ca7dc | (unique, 0x1000090d, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000905, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7ca7dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090d, 8), (const, 0x8, 8) | inferred |
| 276 | 0x7ca7e0 | *((unique, 0x1000107d, 8)) = (unique, 0x1000105d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000107d, 8), (unique, 0x1000105d, 4) | exact |
| 277 | 0x7ca7e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 278 | 0x7ca7e0 | (unique, 0x10001065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7ca7e0 | (unique, 0x1000106d, 8) = ptradd((unique, 0x10001065, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x1000106d, 8) | (unique, 0x10001065, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 280 | 0x7ca7e0 | (unique, 0x10001075, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7ca7e0 | (unique, 0x1000107d, 8) = ptrsub((unique, 0x10001075, 8), (const, 0x0, 8)) | (unique, 0x1000107d, 8) | (unique, 0x10001075, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7ca7e0 | (unique, 0x10001085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7ca7e0 | (unique, 0x1000108d, 8) = ptradd((unique, 0x10001085, 8), (const, 0x9, 8), (const, 0xc, 8)) | (unique, 0x1000108d, 8) | (unique, 0x10001085, 8), (const, 0x9, 8), (const, 0xc, 8) | inferred |
| 284 | 0x7ca7e0 | (unique, 0x10001095, 8) = ptrsub((unique, 0x1000108d, 8), (const, 0x0, 8)) | (unique, 0x10001095, 8) | (unique, 0x1000108d, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7ca7e0 | (unique, 0x1000109d, 8) = ptrsub((unique, 0x10001095, 8), (const, 0x4, 8)) | (unique, 0x1000109d, 8) | (unique, 0x10001095, 8), (const, 0x4, 8) | inferred |
| 286 | 0x7ca7e0 | *((unique, 0x1000109d, 8)) = (unique, 0x10001061, 4) |  | (const, 0x1b1, 4), (unique, 0x1000109d, 8), (unique, 0x10001061, 4) | exact |
| 287 | 0x7ca7e4 | (unique, 0x100010a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7ca7e4 | (unique, 0x100010ad, 8) = ptradd((unique, 0x100010a5, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x100010ad, 8) | (unique, 0x100010a5, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 289 | 0x7ca7e4 | (unique, 0x100010b5, 8) = ptrsub((unique, 0x100010ad, 8), (const, 0x0, 8)) | (unique, 0x100010b5, 8) | (unique, 0x100010ad, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7ca7e4 | (unique, 0x100010bd, 8) = ptrsub((unique, 0x100010b5, 8), (const, 0x0, 8)) | (unique, 0x100010bd, 8) | (unique, 0x100010b5, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7ca7e4 | (unique, 0x100010c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7ca7e4 | (unique, 0x100010cd, 8) = ptradd((unique, 0x100010c5, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x100010cd, 8) | (unique, 0x100010c5, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 293 | 0x7ca7e4 | (unique, 0x100010d5, 8) = ptrsub((unique, 0x100010cd, 8), (const, 0x0, 8)) | (unique, 0x100010d5, 8) | (unique, 0x100010cd, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7ca7e4 | (unique, 0x100010dd, 8) = ptrsub((unique, 0x100010d5, 8), (const, 0x4, 8)) | (unique, 0x100010dd, 8) | (unique, 0x100010d5, 8), (const, 0x4, 8) | inferred |
| 295 | 0x7ca7e4 | (unique, 0x100010e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010e5, 4) | (const, 0x1b1, 4), (unique, 0x100010bd, 8) | exact |
| 296 | 0x7ca7e4 | (unique, 0x100010e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010e9, 4) | (const, 0x1b1, 4), (unique, 0x100010dd, 8) | exact |
| 297 | 0x7ca7e8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 298 | 0x7ca7e8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 299 | 0x7ca7e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 300 | 0x7ca7e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 301 | 0x7ca7e8 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 302 | 0x7ca7e8 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 303 | 0x7ca7e8 | (unique, 0xef00, 8) = ptradd((unique, 0x1000034d, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 304 | 0x7ca7e8 | (unique, 0x73e00, 8) = ptradd((unique, 0x1000035d, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000035d, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 305 | 0x7ca7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x7ca7ec | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7ca7ec | (unique, 0x1000093d, 8) = ptradd((unique, 0x1000036d, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x1000093d, 8) | (unique, 0x1000036d, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 308 | 0x7ca7ec | (unique, 0x10000945, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x1000093d, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7ca7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000945, 8), (const, 0x8, 8) | inferred |
| 310 | 0x7ca7f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 311 | 0x7ca7f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 312 | 0x7ca7f0 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7ca7f0 | (unique, 0x10000955, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 314 | 0x7ca7f0 | (unique, 0x1000095d, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7ca7f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095d, 8), (const, 0x8, 8) | inferred |
| 316 | 0x7ca7f4 | (unique, 0x1000112d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000112d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7ca7f4 | (unique, 0x10001135, 8) = ptradd((unique, 0x1000112d, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000112d, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 318 | 0x7ca7f4 | (unique, 0x1000113d, 8) = ptrsub((unique, 0x10001135, 8), (const, 0x0, 8)) | (unique, 0x1000113d, 8) | (unique, 0x10001135, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7ca7f4 | (unique, 0x10001145, 8) = ptrsub((unique, 0x1000113d, 8), (const, 0x0, 8)) | (unique, 0x10001145, 8) | (unique, 0x1000113d, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7ca7f4 | (unique, 0x1000114d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000114d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7ca7f4 | (unique, 0x10001155, 8) = ptradd((unique, 0x1000114d, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10001155, 8) | (unique, 0x1000114d, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 322 | 0x7ca7f4 | (unique, 0x1000115d, 8) = ptrsub((unique, 0x10001155, 8), (const, 0x0, 8)) | (unique, 0x1000115d, 8) | (unique, 0x10001155, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7ca7f4 | (unique, 0x10001165, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x4, 8)) | (unique, 0x10001165, 8) | (unique, 0x1000115d, 8), (const, 0x4, 8) | inferred |
| 324 | 0x7ca7f4 | (unique, 0x1000116d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000116d, 4) | (const, 0x1b1, 4), (unique, 0x10001145, 8) | exact |
| 325 | 0x7ca7f4 | (unique, 0x10001171, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001171, 4) | (const, 0x1b1, 4), (unique, 0x10001165, 8) | exact |
| 326 | 0x7ca7f8 | *((unique, 0x10001105, 8)) = (unique, 0x100010e5, 4) |  | (const, 0x1b1, 4), (unique, 0x10001105, 8), (unique, 0x100010e5, 4) | exact |
| 327 | 0x7ca7f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 328 | 0x7ca7f8 | (unique, 0x100010ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7ca7f8 | (unique, 0x100010f5, 8) = ptradd((unique, 0x100010ed, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x100010f5, 8) | (unique, 0x100010ed, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 330 | 0x7ca7f8 | (unique, 0x100010fd, 8) = ptrsub((unique, 0x100010f5, 8), (const, 0x0, 8)) | (unique, 0x100010fd, 8) | (unique, 0x100010f5, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7ca7f8 | (unique, 0x10001105, 8) = ptrsub((unique, 0x100010fd, 8), (const, 0x0, 8)) | (unique, 0x10001105, 8) | (unique, 0x100010fd, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7ca7f8 | (unique, 0x1000110d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000110d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7ca7f8 | (unique, 0x10001115, 8) = ptradd((unique, 0x1000110d, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x10001115, 8) | (unique, 0x1000110d, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 334 | 0x7ca7f8 | (unique, 0x1000111d, 8) = ptrsub((unique, 0x10001115, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (unique, 0x10001115, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7ca7f8 | (unique, 0x10001125, 8) = ptrsub((unique, 0x1000111d, 8), (const, 0x4, 8)) | (unique, 0x10001125, 8) | (unique, 0x1000111d, 8), (const, 0x4, 8) | inferred |
| 336 | 0x7ca7f8 | *((unique, 0x10001125, 8)) = (unique, 0x100010e9, 4) |  | (const, 0x1b1, 4), (unique, 0x10001125, 8), (unique, 0x100010e9, 4) | exact |
| 337 | 0x7ca7fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 338 | 0x7ca7fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 339 | 0x7ca7fc | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 340 | 0x7ca7fc | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 341 | 0x7ca7fc | (unique, 0xef00, 8) = ptradd((unique, 0x100003bd, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003bd, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 342 | 0x7ca7fc | (unique, 0x47f00, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 343 | 0x7ca800 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 344 | 0x7ca800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 345 | 0x7ca800 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7ca800 | (unique, 0x1000098d, 8) = ptradd((unique, 0x100003dd, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x1000098d, 8) | (unique, 0x100003dd, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 347 | 0x7ca800 | (unique, 0x10000995, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x0, 8)) | (unique, 0x10000995, 8) | (unique, 0x1000098d, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7ca800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000995, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000995, 8), (const, 0x8, 8) | inferred |
| 349 | 0x7ca804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x7ca804 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7ca804 | (unique, 0x100009a5, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x100009a5, 8) | (unique, 0x100003ed, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 352 | 0x7ca804 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100009a5, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7ca804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ad, 8), (const, 0x8, 8) | inferred |
| 354 | 0x7ca808 | *((unique, 0x1000118d, 8)) = (unique, 0x1000116d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000118d, 8), (unique, 0x1000116d, 4) | exact |
| 355 | 0x7ca808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 356 | 0x7ca808 | (unique, 0x10001175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7ca808 | (unique, 0x1000117d, 8) = ptradd((unique, 0x10001175, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x1000117d, 8) | (unique, 0x10001175, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 358 | 0x7ca808 | (unique, 0x10001185, 8) = ptrsub((unique, 0x1000117d, 8), (const, 0x0, 8)) | (unique, 0x10001185, 8) | (unique, 0x1000117d, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7ca808 | (unique, 0x1000118d, 8) = ptrsub((unique, 0x10001185, 8), (const, 0x0, 8)) | (unique, 0x1000118d, 8) | (unique, 0x10001185, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7ca808 | (unique, 0x10001195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7ca808 | (unique, 0x1000119d, 8) = ptradd((unique, 0x10001195, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x1000119d, 8) | (unique, 0x10001195, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 362 | 0x7ca808 | (unique, 0x100011a5, 8) = ptrsub((unique, 0x1000119d, 8), (const, 0x0, 8)) | (unique, 0x100011a5, 8) | (unique, 0x1000119d, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7ca808 | (unique, 0x100011ad, 8) = ptrsub((unique, 0x100011a5, 8), (const, 0x4, 8)) | (unique, 0x100011ad, 8) | (unique, 0x100011a5, 8), (const, 0x4, 8) | inferred |
| 364 | 0x7ca808 | *((unique, 0x100011ad, 8)) = (unique, 0x10001171, 4) |  | (const, 0x1b1, 4), (unique, 0x100011ad, 8), (unique, 0x10001171, 4) | exact |
| 365 | 0x7ca80c | (unique, 0x100011b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7ca80c | (unique, 0x100011bd, 8) = ptradd((unique, 0x100011b5, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x100011bd, 8) | (unique, 0x100011b5, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 367 | 0x7ca80c | (unique, 0x100011c5, 8) = ptrsub((unique, 0x100011bd, 8), (const, 0x0, 8)) | (unique, 0x100011c5, 8) | (unique, 0x100011bd, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7ca80c | (unique, 0x100011cd, 8) = ptrsub((unique, 0x100011c5, 8), (const, 0x0, 8)) | (unique, 0x100011cd, 8) | (unique, 0x100011c5, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7ca80c | (unique, 0x100011d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7ca80c | (unique, 0x100011dd, 8) = ptradd((unique, 0x100011d5, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x100011dd, 8) | (unique, 0x100011d5, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 371 | 0x7ca80c | (unique, 0x100011e5, 8) = ptrsub((unique, 0x100011dd, 8), (const, 0x0, 8)) | (unique, 0x100011e5, 8) | (unique, 0x100011dd, 8), (const, 0x0, 8) | inferred |
| 372 | 0x7ca80c | (unique, 0x100011ed, 8) = ptrsub((unique, 0x100011e5, 8), (const, 0x4, 8)) | (unique, 0x100011ed, 8) | (unique, 0x100011e5, 8), (const, 0x4, 8) | inferred |
| 373 | 0x7ca80c | (unique, 0x100011f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100011f5, 4) | (const, 0x1b1, 4), (unique, 0x100011cd, 8) | exact |
| 374 | 0x7ca80c | (unique, 0x100011f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100011f9, 4) | (const, 0x1b1, 4), (unique, 0x100011ed, 8) | exact |
| 375 | 0x7ca810 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 376 | 0x7ca810 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 377 | 0x7ca810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 378 | 0x7ca810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 379 | 0x7ca810 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 380 | 0x7ca810 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 381 | 0x7ca810 | (unique, 0xef00, 8) = ptradd((unique, 0x1000042d, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042d, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 382 | 0x7ca810 | (unique, 0x73e00, 8) = ptradd((unique, 0x1000043d, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000043d, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7ca814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x7ca814 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7ca814 | (unique, 0x100009dd, 8) = ptradd((unique, 0x1000044d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x100009dd, 8) | (unique, 0x1000044d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 386 | 0x7ca814 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100009dd, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7ca814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e5, 8), (const, 0x8, 8) | inferred |
| 388 | 0x7ca818 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 389 | 0x7ca818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 390 | 0x7ca818 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x7ca818 | (unique, 0x100009f5, 8) = ptradd((unique, 0x1000045d, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x100009f5, 8) | (unique, 0x1000045d, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 392 | 0x7ca818 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x100009f5, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7ca818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009fd, 8), (const, 0x8, 8) | inferred |
| 394 | 0x7ca81c | (unique, 0x1000123d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000123d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7ca81c | (unique, 0x10001245, 8) = ptradd((unique, 0x1000123d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x10001245, 8) | (unique, 0x1000123d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 396 | 0x7ca81c | (unique, 0x1000124d, 8) = ptrsub((unique, 0x10001245, 8), (const, 0x0, 8)) | (unique, 0x1000124d, 8) | (unique, 0x10001245, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7ca81c | (unique, 0x10001255, 8) = ptrsub((unique, 0x1000124d, 8), (const, 0x0, 8)) | (unique, 0x10001255, 8) | (unique, 0x1000124d, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7ca81c | (unique, 0x1000125d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000125d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7ca81c | (unique, 0x10001265, 8) = ptradd((unique, 0x1000125d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x10001265, 8) | (unique, 0x1000125d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 400 | 0x7ca81c | (unique, 0x1000126d, 8) = ptrsub((unique, 0x10001265, 8), (const, 0x0, 8)) | (unique, 0x1000126d, 8) | (unique, 0x10001265, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7ca81c | (unique, 0x10001275, 8) = ptrsub((unique, 0x1000126d, 8), (const, 0x4, 8)) | (unique, 0x10001275, 8) | (unique, 0x1000126d, 8), (const, 0x4, 8) | inferred |
| 402 | 0x7ca81c | (unique, 0x1000127d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000127d, 4) | (const, 0x1b1, 4), (unique, 0x10001255, 8) | exact |
| 403 | 0x7ca81c | (unique, 0x10001281, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001281, 4) | (const, 0x1b1, 4), (unique, 0x10001275, 8) | exact |
| 404 | 0x7ca820 | *((unique, 0x10001215, 8)) = (unique, 0x100011f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10001215, 8), (unique, 0x100011f5, 4) | exact |
| 405 | 0x7ca820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 406 | 0x7ca820 | (unique, 0x100011fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7ca820 | (unique, 0x10001205, 8) = ptradd((unique, 0x100011fd, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10001205, 8) | (unique, 0x100011fd, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 408 | 0x7ca820 | (unique, 0x1000120d, 8) = ptrsub((unique, 0x10001205, 8), (const, 0x0, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7ca820 | (unique, 0x10001215, 8) = ptrsub((unique, 0x1000120d, 8), (const, 0x0, 8)) | (unique, 0x10001215, 8) | (unique, 0x1000120d, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7ca820 | (unique, 0x1000121d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000121d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7ca820 | (unique, 0x10001225, 8) = ptradd((unique, 0x1000121d, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 412 | 0x7ca820 | (unique, 0x1000122d, 8) = ptrsub((unique, 0x10001225, 8), (const, 0x0, 8)) | (unique, 0x1000122d, 8) | (unique, 0x10001225, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7ca820 | (unique, 0x10001235, 8) = ptrsub((unique, 0x1000122d, 8), (const, 0x4, 8)) | (unique, 0x10001235, 8) | (unique, 0x1000122d, 8), (const, 0x4, 8) | inferred |
| 414 | 0x7ca820 | *((unique, 0x10001235, 8)) = (unique, 0x100011f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10001235, 8), (unique, 0x100011f9, 4) | exact |
| 415 | 0x7ca824 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 416 | 0x7ca824 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 417 | 0x7ca824 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 418 | 0x7ca824 | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 419 | 0x7ca824 | (unique, 0xef00, 8) = ptradd((unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000049d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 420 | 0x7ca824 | (unique, 0x47f00, 8) = ptradd((unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 421 | 0x7ca828 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 422 | 0x7ca828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 423 | 0x7ca828 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7ca828 | (unique, 0x10000a2d, 8) = ptradd((unique, 0x100004bd, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x100004bd, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 425 | 0x7ca828 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7ca828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a35, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a35, 8), (const, 0x8, 8) | inferred |
| 427 | 0x7ca82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x7ca82c | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7ca82c | (unique, 0x10000a45, 8) = ptradd((unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000a45, 8) | (unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 430 | 0x7ca82c | (unique, 0x10000a4d, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000a45, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7ca82c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a4d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a4d, 8), (const, 0x8, 8) | inferred |
| 432 | 0x7ca830 | *((unique, 0x1000129d, 8)) = (unique, 0x1000127d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000129d, 8), (unique, 0x1000127d, 4) | exact |
| 433 | 0x7ca830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 434 | 0x7ca830 | (unique, 0x10001285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7ca830 | (unique, 0x1000128d, 8) = ptradd((unique, 0x10001285, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x1000128d, 8) | (unique, 0x10001285, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 436 | 0x7ca830 | (unique, 0x10001295, 8) = ptrsub((unique, 0x1000128d, 8), (const, 0x0, 8)) | (unique, 0x10001295, 8) | (unique, 0x1000128d, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7ca830 | (unique, 0x1000129d, 8) = ptrsub((unique, 0x10001295, 8), (const, 0x0, 8)) | (unique, 0x1000129d, 8) | (unique, 0x10001295, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7ca830 | (unique, 0x100012a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7ca830 | (unique, 0x100012ad, 8) = ptradd((unique, 0x100012a5, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x100012ad, 8) | (unique, 0x100012a5, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 440 | 0x7ca830 | (unique, 0x100012b5, 8) = ptrsub((unique, 0x100012ad, 8), (const, 0x0, 8)) | (unique, 0x100012b5, 8) | (unique, 0x100012ad, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7ca830 | (unique, 0x100012bd, 8) = ptrsub((unique, 0x100012b5, 8), (const, 0x4, 8)) | (unique, 0x100012bd, 8) | (unique, 0x100012b5, 8), (const, 0x4, 8) | inferred |
| 442 | 0x7ca830 | *((unique, 0x100012bd, 8)) = (unique, 0x10001281, 4) |  | (const, 0x1b1, 4), (unique, 0x100012bd, 8), (unique, 0x10001281, 4) | exact |
| 443 | 0x7ca834 | (unique, 0x100012c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7ca834 | (unique, 0x100012cd, 8) = ptradd((unique, 0x100012c5, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100012cd, 8) | (unique, 0x100012c5, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 445 | 0x7ca834 | (unique, 0x100012d5, 8) = ptrsub((unique, 0x100012cd, 8), (const, 0x0, 8)) | (unique, 0x100012d5, 8) | (unique, 0x100012cd, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7ca834 | (unique, 0x100012dd, 8) = ptrsub((unique, 0x100012d5, 8), (const, 0x0, 8)) | (unique, 0x100012dd, 8) | (unique, 0x100012d5, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7ca834 | (unique, 0x100012e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7ca834 | (unique, 0x100012ed, 8) = ptradd((unique, 0x100012e5, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100012ed, 8) | (unique, 0x100012e5, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 449 | 0x7ca834 | (unique, 0x100012f5, 8) = ptrsub((unique, 0x100012ed, 8), (const, 0x0, 8)) | (unique, 0x100012f5, 8) | (unique, 0x100012ed, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7ca834 | (unique, 0x100012fd, 8) = ptrsub((unique, 0x100012f5, 8), (const, 0x4, 8)) | (unique, 0x100012fd, 8) | (unique, 0x100012f5, 8), (const, 0x4, 8) | inferred |
| 451 | 0x7ca834 | (unique, 0x10001305, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001305, 4) | (const, 0x1b1, 4), (unique, 0x100012dd, 8) | exact |
| 452 | 0x7ca834 | (unique, 0x10001309, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001309, 4) | (const, 0x1b1, 4), (unique, 0x100012fd, 8) | exact |
| 453 | 0x7ca838 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 454 | 0x7ca838 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 455 | 0x7ca838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 456 | 0x7ca838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 457 | 0x7ca838 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 458 | 0x7ca838 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 459 | 0x7ca838 | (unique, 0xef00, 8) = ptradd((unique, 0x1000050d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000050d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 460 | 0x7ca838 | (unique, 0x73e00, 8) = ptradd((unique, 0x1000051d, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000051d, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 461 | 0x7ca83c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x7ca83c | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7ca83c | (unique, 0x10000a7d, 8) = ptradd((unique, 0x1000052d, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x1000052d, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 464 | 0x7ca83c | (unique, 0x10000a85, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000a7d, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7ca83c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a85, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7ca840 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 467 | 0x7ca840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 468 | 0x7ca840 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7ca840 | (unique, 0x10000a95, 8) = ptradd((unique, 0x1000053d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x10000a95, 8) | (unique, 0x1000053d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 470 | 0x7ca840 | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x10000a95, 8), (const, 0x0, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x10000a95, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7ca840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a9d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9d, 8), (const, 0x8, 8) | inferred |
| 472 | 0x7ca844 | (unique, 0x1000134d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000134d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7ca844 | (unique, 0x10001355, 8) = ptradd((unique, 0x1000134d, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10001355, 8) | (unique, 0x1000134d, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 474 | 0x7ca844 | (unique, 0x1000135d, 8) = ptrsub((unique, 0x10001355, 8), (const, 0x0, 8)) | (unique, 0x1000135d, 8) | (unique, 0x10001355, 8), (const, 0x0, 8) | inferred |
| 475 | 0x7ca844 | (unique, 0x10001365, 8) = ptrsub((unique, 0x1000135d, 8), (const, 0x0, 8)) | (unique, 0x10001365, 8) | (unique, 0x1000135d, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7ca844 | (unique, 0x1000136d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000136d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7ca844 | (unique, 0x10001375, 8) = ptradd((unique, 0x1000136d, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10001375, 8) | (unique, 0x1000136d, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 478 | 0x7ca844 | (unique, 0x1000137d, 8) = ptrsub((unique, 0x10001375, 8), (const, 0x0, 8)) | (unique, 0x1000137d, 8) | (unique, 0x10001375, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7ca844 | (unique, 0x10001385, 8) = ptrsub((unique, 0x1000137d, 8), (const, 0x4, 8)) | (unique, 0x10001385, 8) | (unique, 0x1000137d, 8), (const, 0x4, 8) | inferred |
| 480 | 0x7ca844 | (unique, 0x1000138d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000138d, 4) | (const, 0x1b1, 4), (unique, 0x10001365, 8) | exact |
| 481 | 0x7ca844 | (unique, 0x10001391, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001391, 4) | (const, 0x1b1, 4), (unique, 0x10001385, 8) | exact |
| 482 | 0x7ca848 | *((unique, 0x10001325, 8)) = (unique, 0x10001305, 4) |  | (const, 0x1b1, 4), (unique, 0x10001325, 8), (unique, 0x10001305, 4) | exact |
| 483 | 0x7ca848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 484 | 0x7ca848 | (unique, 0x1000130d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000130d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7ca848 | (unique, 0x10001315, 8) = ptradd((unique, 0x1000130d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x10001315, 8) | (unique, 0x1000130d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 486 | 0x7ca848 | (unique, 0x1000131d, 8) = ptrsub((unique, 0x10001315, 8), (const, 0x0, 8)) | (unique, 0x1000131d, 8) | (unique, 0x10001315, 8), (const, 0x0, 8) | inferred |
| 487 | 0x7ca848 | (unique, 0x10001325, 8) = ptrsub((unique, 0x1000131d, 8), (const, 0x0, 8)) | (unique, 0x10001325, 8) | (unique, 0x1000131d, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7ca848 | (unique, 0x1000132d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000132d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7ca848 | (unique, 0x10001335, 8) = ptradd((unique, 0x1000132d, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x10001335, 8) | (unique, 0x1000132d, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 490 | 0x7ca848 | (unique, 0x1000133d, 8) = ptrsub((unique, 0x10001335, 8), (const, 0x0, 8)) | (unique, 0x1000133d, 8) | (unique, 0x10001335, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7ca848 | (unique, 0x10001345, 8) = ptrsub((unique, 0x1000133d, 8), (const, 0x4, 8)) | (unique, 0x10001345, 8) | (unique, 0x1000133d, 8), (const, 0x4, 8) | inferred |
| 492 | 0x7ca848 | *((unique, 0x10001345, 8)) = (unique, 0x10001309, 4) |  | (const, 0x1b1, 4), (unique, 0x10001345, 8), (unique, 0x10001309, 4) | exact |
| 493 | 0x7ca84c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 494 | 0x7ca84c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 495 | 0x7ca84c | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 496 | 0x7ca84c | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 497 | 0x7ca84c | (unique, 0xef00, 8) = ptradd((unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000057d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 498 | 0x7ca84c | (unique, 0x47f00, 8) = ptradd((unique, 0x1000058d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000058d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 499 | 0x7ca850 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca734\n0x7ca738"]
    BB1["Block 1\n0x7ca73c\n0x7ca750"]
    BB2["Block 2\n0x7ca89c\n0x7ca8a4"]
    BB3["Block 3\n0x7ca754\n0x7ca87c"]
    BB4["Block 4\n0x7ca880\n0x7ca898"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca734 | 0x7ca738 | 0 | 2 |
| 1 | 0x7ca73c | 0x7ca750 | 1 | 2 |
| 2 | 0x7ca89c | 0x7ca8a4 | 1 | 0 |
| 3 | 0x7ca754 | 0x7ca87c | 1 | 1 |
| 4 | 0x7ca880 | 0x7ca898 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca734\n0x7ca73b"]
    BB1["Block 1\n0x7ca73c\n0x7ca753"]
    BB2["Block 2\n0x7ca754\n0x7ca87f"]
    BB3["Block 3\n0x7ca880\n0x7ca89b"]
    BB4["Block 4\n0x7ca89c\n0x7ca8a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca734 | 0x7ca73b | 2 |
| 1 | 0x7ca73c | 0x7ca753 | 6 |
| 2 | 0x7ca754 | 0x7ca87f | 75 |
| 3 | 0x7ca880 | 0x7ca89b | 7 |
| 4 | 0x7ca89c | 0x7ca8a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaneTrail * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d4d, 8) |
| global_write | addr: (unique, 0x10000d6d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000dd5, 8) |
| global_write | addr: (unique, 0x10000df5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e5d, 8) |
| global_write | addr: (unique, 0x10000e7d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ee5, 8) |
| global_write | addr: (unique, 0x10000f05, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000f6d, 8) |
| global_write | addr: (unique, 0x10000f8d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ff5, 8) |
| global_write | addr: (unique, 0x10001015, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000107d, 8) |
| global_write | addr: (unique, 0x1000109d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RegisterPoint["RegisterPoint"]
    Update_caller["Update"]
    Update_caller --> RegisterPoint
    RegisterPoint_caller["RegisterPoint"]
    RegisterPoint_caller --> RegisterPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPlaneTrails` | `0x7ca174` |
| `RegisterPoint` | `CPlaneTrails` | `0x7ca8a8` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862d8` | — | — | INDIRECTION | No | Yes |
| `0x909a50` | — | — | DATA | No | Yes |
| `0x7ca214` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca304` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca3e8` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca8b8` | CPlaneTrails::RegisterPoint | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlaneTrail`

```mermaid
classDiagram
    class CPlaneTrail {
        CVector[16] aPoints
        UInt32[16] aTimeWhenAdded
        Init()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

