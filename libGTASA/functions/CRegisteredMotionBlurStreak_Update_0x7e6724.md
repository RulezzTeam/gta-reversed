# Function: `Update`

> **Qualified Name:** `CRegisteredMotionBlurStreak::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6724` |
| **Signature** | `void Update(CRegisteredMotionBlurStreak * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRegisteredMotionBlurStreak` |
| **Class** | `CRegisteredMotionBlurStreak` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7e6724` .. `0x7e678f` |

## Function Metadata

**Comment:**

specialfx.cpp:1748
DWARF DIE: 1290e70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(CRegisteredMotionBlurStreak * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e6724
 * Qualified namespace: CRegisteredMotionBlurStreak
 * Class / struct (namespace): CRegisteredMotionBlurStreak
 * Signature: void Update(CRegisteredMotionBlurStreak * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CRegisteredMotionBlurStreak * | CRegisteredMotionBlurStreak
 * TYPE: bool | bool
 */

/* specialfx.cpp:1748
   DWARF DIE: 1290e70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(CRegisteredMotionBlurStreak * this) */

void __thiscall CRegisteredMotionBlurStreak::Update(CRegisteredMotionBlurStreak *this)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  bool bVar4;
  bool bVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: bool bAnyThingUsed@[???] */
  RVar3 = this->SecondPoints[1].super_RwV3d.y;
  RVar6 = this->FirstPoints[1].super_RwV3d.x;
  RVar7 = this->FirstPoints[1].super_RwV3d.y;
  RVar1 = this->FirstPoints[1].super_RwV3d.z;
  RVar2 = this->SecondPoints[1].super_RwV3d.z;
  this->SecondPoints[2].super_RwV3d.x = this->SecondPoints[1].super_RwV3d.x;
  this->SecondPoints[2].super_RwV3d.y = RVar3;
  RVar8 = this->FirstPoints[0].super_RwV3d.x;
  RVar9 = this->FirstPoints[0].super_RwV3d.y;
  this->FirstPoints[2].super_RwV3d.x = RVar6;
  this->FirstPoints[2].super_RwV3d.y = RVar7;
  RVar3 = this->FirstPoints[0].super_RwV3d.z;
  this->FirstPoints[2].super_RwV3d.z = RVar1;
  bVar4 = this->bThisOneUsed[1];
  this->FirstPoints[1].super_RwV3d.x = RVar8;
  this->FirstPoints[1].super_RwV3d.y = RVar9;
  bVar5 = this->bThisOneUsed[0];
  this->SecondPoints[2].super_RwV3d.z = RVar2;
  RVar2 = this->SecondPoints[0].super_RwV3d.x;
  RVar6 = this->SecondPoints[0].super_RwV3d.y;
  this->FirstPoints[1].super_RwV3d.z = RVar3;
  RVar1 = this->SecondPoints[0].super_RwV3d.z;
  this->bThisOneUsed[2] = bVar4;
  this->SecondPoints[1].super_RwV3d.x = RVar2;
  this->SecondPoints[1].super_RwV3d.y = RVar6;
  this->SecondPoints[1].super_RwV3d.z = RVar1;
  this->bThisOneUsed[1] = bVar5;
  this->bThisOneUsed[0] = false;
  if (bVar4 != false || bVar5 != false) {
    return;
  }
  this->ID = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6724` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e6724` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7e6724` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e6724` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e6724` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e6724` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7e6724` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e6724` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e6724` | **LOAD** | `(unique, 0x100002de, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 9 | `0x7e6724` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 10 | `0x7e6728` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e6728` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7e6728` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e6728` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e6728` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e6728` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7e6728` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e6728` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e6728` | **LOAD** | `(unique, 0x10000366, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 19 | `0x7e6728` | **LOAD** | `(unique, 0x1000036a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 20 | `0x7e672c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7e672c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e672c` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7e672c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e672c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e6730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7e6730` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e6730` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7e6730` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e6730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e6734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002de, 4)` | Store value to memory address |
| 31 | `0x7e6734` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e6734` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7e6734` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e6734` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e6734` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e6734` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7e6734` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e6734` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7e6734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x100002e2, 4)` | Store value to memory address |
| 40 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e6738` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e6738` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e6738` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e6738` | **LOAD** | `(unique, 0x100003ee, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 49 | `0x7e6738` | **LOAD** | `(unique, 0x100003f2, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 50 | `0x7e673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000386, 8), (unique, 0x10000366, 4)` | Store value to memory address |
| 51 | `0x7e673c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e673c` | **PTRADD** | `(unique, 0x10000376, 8)` | `(unique, 0x1000036e, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7e673c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e673c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e673c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e673c` | **PTRADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7e673c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e673c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000036a, 4)` | Store value to memory address |
| 60 | `0x7e6740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7e6740` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e6740` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e6740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x7e6744` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e6744` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7e6744` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e6744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e6748` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7e6748` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e6748` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7e674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003ee, 4)` | Store value to memory address |
| 73 | `0x7e674c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e674c` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7e674c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e674c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7e674c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e674c` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7e674c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e674c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x100003f2, 4)` | Store value to memory address |
| 82 | `0x7e6750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x7e6750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x7e6754` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e6754` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7e6754` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e6754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e6758` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e6758` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7e6758` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e6758` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7e6758` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e6758` | **PTRADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7e6758` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e6758` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e6758` | **LOAD** | `(unique, 0x10000476, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 98 | `0x7e6758` | **LOAD** | `(unique, 0x1000047a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 99 | `0x7e675c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x7e675c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e675c` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x10000106, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7e675c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e675c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e6760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7e6760` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e6760` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e6760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e6764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 109 | `0x7e6764` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e6764` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7e6770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x10000476, 4)` | Store value to memory address |
| 112 | `0x7e6770` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e6770` | **PTRADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7e6770` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7e6770` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e6770` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7e6770` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7e6770` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7e6770` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e6770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x1000047a, 4)` | Store value to memory address |
| 121 | `0x7e6774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x7e6774` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7e6774` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7e6774` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e6774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e6778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 127 | `0x7e6778` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e6778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7e677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x7e677c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e6780` | **CBRANCH** | `` | `(ram, 0x7e6788, 1), (unique, 0x10000003, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7e6780` | **INT_NOTEQUAL** | `(unique, 0x10000001, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x7e6780` | **INT_NOTEQUAL** | `(unique, 0x10000002, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x7e6780` | **BOOL_OR** | `(unique, 0x10000003, 1)` | `(unique, 0x10000001, 1), (unique, 0x10000002, 1)` | Boolean OR |
| 135 | `0x7e6784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x7e6788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x7e6788` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e678c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 5 | 21 | 16 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 50 | 13 |
| this | (register, 0x4000, 8) | ? | — | 108 | 256 | 148 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 18 | 35 | 17 |
| RVar3 | (unique, 0x100002e2, 4) | ? | — | 194 | 203 | 9 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 8 | 31 | 23 |
| RVar2 | (unique, 0x10000476, 4) | ? | — | 48 | 250 | 202 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 28 | 98 | 70 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 23 | 97 | 74 |
| RVar7 | (unique, 0x1000036a, 4) | ? | — | 213 | 222 | 9 |
| RVar6 | (unique, 0x10000366, 4) | ? | — | 16 | 212 | 196 |
| RVar6 | (unique, 0x1000047a, 4) | ? | — | 251 | 260 | 9 |
| RVar9 | (unique, 0x100003f2, 4) | ? | — | 232 | 241 | 9 |
| RVar8 | (unique, 0x100003ee, 4) | ? | — | 26 | 231 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRegisteredMotionBlurStreak * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 58

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e6724 | — |
| block_1 | BlockNode | B1 | 0x7e6788 | — |
| block_2 | BlockNode | B2 | 0x7e6784 | — |
| stmt_0 | StmtNode | assignment | 0x7e6724 | 0 |
| expr_1 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e6724 | 1 |
| expr_3 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_4 | StmtNode | assignment | 0x7e6724 | 2 |
| expr_5 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e6724 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e6724 | 4 |
| expr_9 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e6724 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_12 | StmtNode | assignment | 0x7e6724 | 6 |
| expr_13 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e6724 | 7 |
| expr_15 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7e6724 | 8 |
| expr_17 | ExprNode | (unique, 0x100002de, 4) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7e6724 | 9 |
| expr_19 | ExprNode | (unique, 0x100002e2, 4) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e6728 | 10 |
| expr_21 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e6728 | 11 |
| expr_23 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_24 | StmtNode | assignment | 0x7e6728 | 12 |
| expr_25 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e6728 | 13 |
| expr_27 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e6728 | 14 |
| expr_29 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e6728 | 15 |
| expr_31 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_32 | StmtNode | assignment | 0x7e6728 | 16 |
| expr_33 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e6728 | 17 |
| expr_35 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7e6728 | 18 |
| expr_37 | ExprNode | (unique, 0x10000366, 4) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7e6728 | 19 |
| expr_39 | ExprNode | (unique, 0x1000036a, 4) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7e672c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e672c | 21 |
| expr_43 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e672c | 22 |
| expr_45 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_46 | StmtNode | assignment | 0x7e672c | 23 |
| expr_47 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e672c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7e6730 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e6730 | 26 |
| expr_53 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e6730 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_56 | StmtNode | assignment | 0x7e6730 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e6730 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7e6734 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002de, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e6734 | 31 |
| expr_63 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e6734 | 32 |
| expr_65 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_66 | StmtNode | assignment | 0x7e6734 | 33 |
| expr_67 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e6734 | 34 |
| expr_69 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e6734 | 35 |
| expr_71 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e6734 | 36 |
| expr_73 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e6734 | 37 |
| expr_75 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e6734 | 38 |
| expr_77 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7e6734 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x100002e2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e6738 | 40 |
| expr_81 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e6738 | 41 |
| expr_83 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_84 | StmtNode | assignment | 0x7e6738 | 42 |
| expr_85 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e6738 | 43 |
| expr_87 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e6738 | 44 |
| expr_89 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e6738 | 45 |
| expr_91 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_92 | StmtNode | assignment | 0x7e6738 | 46 |
| expr_93 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e6738 | 47 |
| expr_95 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7e6738 | 48 |
| expr_97 | ExprNode | (unique, 0x100003ee, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7e6738 | 49 |
| expr_99 | ExprNode | (unique, 0x100003f2, 4) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7e673c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000386, 8), (unique, 0x10000366, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e673c | 51 |
| expr_103 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e673c | 52 |
| expr_105 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000036e, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_106 | StmtNode | assignment | 0x7e673c | 53 |
| expr_107 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e673c | 54 |
| expr_109 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e673c | 55 |
| expr_111 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e673c | 56 |
| expr_113 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_114 | StmtNode | assignment | 0x7e673c | 57 |
| expr_115 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e673c | 58 |
| expr_117 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x7e673c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000036a, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7e6740 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e6740 | 61 |
| expr_123 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e6740 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e6740 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7e6744 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e6744 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e6744 | 66 |
| expr_133 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_134 | StmtNode | assignment | 0x7e6744 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e6744 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7e6748 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e6748 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e6748 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7e674c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003ee, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e674c | 73 |
| expr_147 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e674c | 74 |
| expr_149 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_150 | StmtNode | assignment | 0x7e674c | 75 |
| expr_151 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e674c | 76 |
| expr_153 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e674c | 77 |
| expr_155 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e674c | 78 |
| expr_157 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_158 | StmtNode | assignment | 0x7e674c | 79 |
| expr_159 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e674c | 80 |
| expr_161 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7e674c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x100003f2, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7e6750 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e6750 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7e6754 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e6754 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e6754 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_174 | StmtNode | assignment | 0x7e6754 | 87 |
| expr_175 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e6754 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e6758 | 89 |
| expr_179 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e6758 | 90 |
| expr_181 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_182 | StmtNode | assignment | 0x7e6758 | 91 |
| expr_183 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e6758 | 92 |
| expr_185 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e6758 | 93 |
| expr_187 | ExprNode | (unique, 0x10000456, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e6758 | 94 |
| expr_189 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_190 | StmtNode | assignment | 0x7e6758 | 95 |
| expr_191 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e6758 | 96 |
| expr_193 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7e6758 | 97 |
| expr_195 | ExprNode | (unique, 0x10000476, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7e6758 | 98 |
| expr_197 | ExprNode | (unique, 0x1000047a, 4) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7e675c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e675c | 100 |
| expr_201 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e675c | 101 |
| expr_203 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_204 | StmtNode | assignment | 0x7e675c | 102 |
| expr_205 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e675c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7e6760 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e6760 | 105 |
| expr_211 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e6760 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e6760 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7e6764 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e6764 | 109 |
| expr_219 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e6764 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7e6770 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x10000476, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e6770 | 112 |
| expr_225 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e6770 | 113 |
| expr_227 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_228 | StmtNode | assignment | 0x7e6770 | 114 |
| expr_229 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e6770 | 115 |
| expr_231 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e6770 | 116 |
| expr_233 | ExprNode | (unique, 0x1000049e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e6770 | 117 |
| expr_235 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000049e, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_236 | StmtNode | assignment | 0x7e6770 | 118 |
| expr_237 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e6770 | 119 |
| expr_239 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7e6770 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x1000047a, 4) | — | — |
| stmt_242 | StmtNode | store | 0x7e6774 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e6774 | 122 |
| expr_245 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e6774 | 123 |
| expr_247 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_248 | StmtNode | assignment | 0x7e6774 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e6774 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7e6778 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e6778 | 127 |
| expr_255 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e6778 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7e677c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e677c | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7e6780 | 131 |
| expr_263 | ExprNode | None (ram, 0x7e6788, 1), (unique, 0x10000003, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e6780 | 132 |
| expr_265 | ExprNode | (unique, 0x10000001, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e6780 | 133 |
| expr_267 | ExprNode | (unique, 0x10000002, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e6780 | 134 |
| expr_269 | ExprNode | (unique, 0x10000003, 1) (unique, 0x10000001, 1), (unique, 0x10000002, 1) | — | — |
| stmt_270 | StmtNode | return | 0x7e6784 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7e6788 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e6788 | 137 |
| expr_275 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x7e678c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e6724 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 1 | 0x7e6724 | (unique, 0x100002a6, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 2 | 0x7e6724 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7e6724 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e6724 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7e6724 | (unique, 0x100002c6, 8) = ptradd((unique, 0x100002be, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 6 | 0x7e6724 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7e6724 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x4, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7e6724 | (unique, 0x100002de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002de, 4) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 9 | 0x7e6724 | (unique, 0x100002e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e2, 4) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 10 | 0x7e6728 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x7e6728 | (unique, 0x1000032e, 8) = ptradd((unique, 0x10000326, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 12 | 0x7e6728 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7e6728 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e6728 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 15 | 0x7e6728 | (unique, 0x1000034e, 8) = ptradd((unique, 0x10000346, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 16 | 0x7e6728 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e6728 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7e6728 | (unique, 0x10000366, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000366, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 19 | 0x7e6728 | (unique, 0x1000036a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036a, 4) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 20 | 0x7e672c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7e672c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x7e672c | (unique, 0x1000018e, 8) = ptradd((unique, 0x10000036, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 23 | 0x7e672c | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7e672c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7e6730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7e6730 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7e6730 | (unique, 0x100001a6, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 28 | 0x7e6730 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7e6730 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7e6734 | *((unique, 0x100002fe, 8)) = (unique, 0x100002de, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002de, 4) | exact |
| 31 | 0x7e6734 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x7e6734 | (unique, 0x100002ee, 8) = ptradd((unique, 0x100002e6, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 33 | 0x7e6734 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7e6734 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7e6734 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x7e6734 | (unique, 0x1000030e, 8) = ptradd((unique, 0x10000306, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7e6734 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7e6734 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7e6734 | *((unique, 0x1000031e, 8)) = (unique, 0x100002e2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x100002e2, 4) | exact |
| 40 | 0x7e6738 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 41 | 0x7e6738 | (unique, 0x100003b6, 8) = ptradd((unique, 0x100003ae, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 42 | 0x7e6738 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e6738 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7e6738 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 45 | 0x7e6738 | (unique, 0x100003d6, 8) = ptradd((unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7e6738 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e6738 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x4, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7e6738 | (unique, 0x100003ee, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ee, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 49 | 0x7e6738 | (unique, 0x100003f2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f2, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 50 | 0x7e673c | *((unique, 0x10000386, 8)) = (unique, 0x10000366, 4) |  | (const, 0x1b1, 4), (unique, 0x10000386, 8), (unique, 0x10000366, 4) | exact |
| 51 | 0x7e673c | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 52 | 0x7e673c | (unique, 0x10000376, 8) = ptradd((unique, 0x1000036e, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000036e, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 53 | 0x7e673c | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7e673c | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7e673c | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x7e673c | (unique, 0x10000396, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 57 | 0x7e673c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7e673c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x4, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7e673c | *((unique, 0x100003a6, 8)) = (unique, 0x1000036a, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000036a, 4) | exact |
| 60 | 0x7e6740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7e6740 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 62 | 0x7e6740 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7e6740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7e6744 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x7e6744 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x7e6744 | (unique, 0x100001de, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 67 | 0x7e6744 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7e6744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7e6748 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7e6748 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 71 | 0x7e6748 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x7e674c | *((unique, 0x1000040e, 8)) = (unique, 0x100003ee, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003ee, 4) | exact |
| 73 | 0x7e674c | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 74 | 0x7e674c | (unique, 0x100003fe, 8) = ptradd((unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 75 | 0x7e674c | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7e674c | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7e674c | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 78 | 0x7e674c | (unique, 0x1000041e, 8) = ptradd((unique, 0x10000416, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 79 | 0x7e674c | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7e674c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x4, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7e674c | *((unique, 0x1000042e, 8)) = (unique, 0x100003f2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x100003f2, 4) | exact |
| 82 | 0x7e6750 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x7e6750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 84 | 0x7e6754 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x7e6754 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 86 | 0x7e6754 | (unique, 0x100001fe, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 87 | 0x7e6754 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7e6754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7e6758 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x7e6758 | (unique, 0x1000043e, 8) = ptradd((unique, 0x10000436, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 91 | 0x7e6758 | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7e6758 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7e6758 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x7e6758 | (unique, 0x1000045e, 8) = ptradd((unique, 0x10000456, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 95 | 0x7e6758 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7e6758 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7e6758 | (unique, 0x10000476, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000476, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 98 | 0x7e6758 | (unique, 0x1000047a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000047a, 4) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 99 | 0x7e675c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x7e675c | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 101 | 0x7e675c | (unique, 0x10000216, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 102 | 0x7e675c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7e675c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7e6760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7e6760 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x7e6760 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e6760 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7e6764 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 109 | 0x7e6764 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 110 | 0x7e6764 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000126, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 111 | 0x7e6770 | *((unique, 0x10000496, 8)) = (unique, 0x10000476, 4) |  | (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x10000476, 4) | exact |
| 112 | 0x7e6770 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 113 | 0x7e6770 | (unique, 0x10000486, 8) = ptradd((unique, 0x1000047e, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 114 | 0x7e6770 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7e6770 | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7e6770 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 117 | 0x7e6770 | (unique, 0x100004a6, 8) = ptradd((unique, 0x1000049e, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 118 | 0x7e6770 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7e6770 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x4, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7e6770 | *((unique, 0x100004b6, 8)) = (unique, 0x1000047a, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x1000047a, 4) | exact |
| 121 | 0x7e6774 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x7e6774 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 123 | 0x7e6774 | (unique, 0x10000246, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000014e, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 124 | 0x7e6774 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7e6774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7e6778 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 127 | 0x7e6778 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 128 | 0x7e6778 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x7e677c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x7e677c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 131 | 0x7e6780 | if ((unique, 0x10000003, 1)) goto (ram, 0x7e6788, 1) |  | (ram, 0x7e6788, 1), (unique, 0x10000003, 1) | inferred |
| 132 | 0x7e6780 | (unique, 0x10000001, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000001, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x7e6780 | (unique, 0x10000002, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000002, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x7e6780 | (unique, 0x10000003, 1) = bool_or((unique, 0x10000001, 1), (unique, 0x10000002, 1)) | (unique, 0x10000003, 1) | (unique, 0x10000001, 1), (unique, 0x10000002, 1) | inferred |
| 135 | 0x7e6784 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x7e6788 | *((unique, 0x10000176, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | exact |
| 137 | 0x7e6788 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7e678c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6724\n0x7e6780"]
    BB1["Block 1\n0x7e6788\n0x7e678c"]
    BB2["Block 2\n0x7e6784\n0x7e6784"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6724 | 0x7e6780 | 0 | 2 |
| 1 | 0x7e6788 | 0x7e678c | 1 | 0 |
| 2 | 0x7e6784 | 0x7e6784 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6724\n0x7e6783"]
    BB1["Block 1\n0x7e6784\n0x7e6787"]
    BB2["Block 2\n0x7e6788\n0x7e678f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e6724 | 0x7e6783 | 24 |
| 1 | 0x7e6784 | 0x7e6787 | 1 |
| 2 | 0x7e6788 | 0x7e678f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRegisteredMotionBlurStreak * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| global_write | addr: (unique, 0x10000386, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000496, 8) |
| global_write | addr: (unique, 0x100004b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000176, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c48` | — | — | INDIRECTION | No | Yes |
| `0x90c518` | — | — | DATA | No | Yes |

## Class Context: `CRegisteredMotionBlurStreak`

```mermaid
classDiagram
    class CRegisteredMotionBlurStreak {
        u_native ID
        UInt8 R
        UInt8 G
        UInt8 B
        UInt8 A
        Update()
        Render()
    }
    note "No inheritance relations found"
```

