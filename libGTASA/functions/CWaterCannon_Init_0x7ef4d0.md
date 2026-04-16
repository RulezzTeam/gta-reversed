# Function: `Init`

> **Qualified Name:** `CWaterCannon::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef4d0` |
| **Signature** | `void Init(CWaterCannon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannon` |
| **Class** | `CWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7ef4d0` .. `0x7ef533` |

## Function Metadata

**Comment:**

watercannon.cpp:49
DWARF DIE: 12a8ff4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef4d0
 * Qualified namespace: CWaterCannon
 * Class / struct (namespace): CWaterCannon
 * Signature: void Init(CWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x3233e0 | CAEWaterCannonAudioEntity
 * TYPE: CWaterCannon * | CWaterCannon
 */

/* watercannon.cpp:49
   DWARF DIE: 12a8ff4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CWaterCannon * this) */

void __thiscall CWaterCannon::Init(CWaterCannon *this)

{
  this->ID = 0;
  this->PointClosestToOrigin = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 vertexOff@[???]
                       Unresolved local var: int32 indexOff@[???] */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int16 i@[???] */
  this->LastTimeElementStored = CTimer::m_snTimeInMilliseconds;
  this->aPointsUsed[0x18] = false;
  this->aPointsUsed[0x19] = false;
  this->aPointsUsed[0x1a] = false;
  this->aPointsUsed[0x1b] = false;
  this->aPointsUsed[0x1c] = false;
  this->aPointsUsed[0x1d] = false;
  this->aPointsUsed[0x1e] = false;
  this->aPointsUsed[0x1f] = false;
  this->aPointsUsed[0x10] = false;
  this->aPointsUsed[0x11] = false;
  this->aPointsUsed[0x12] = false;
  this->aPointsUsed[0x13] = false;
  this->aPointsUsed[0x14] = false;
  this->aPointsUsed[0x15] = false;
  this->aPointsUsed[0x16] = false;
  this->aPointsUsed[0x17] = false;
  this->aPointsUsed[8] = false;
  this->aPointsUsed[9] = false;
  this->aPointsUsed[10] = false;
  this->aPointsUsed[0xb] = false;
  this->aPointsUsed[0xc] = false;
  this->aPointsUsed[0xd] = false;
  this->aPointsUsed[0xe] = false;
  this->aPointsUsed[0xf] = false;
  this->aPointsUsed[0] = false;
  this->aPointsUsed[1] = false;
  this->aPointsUsed[2] = false;
  this->aPointsUsed[3] = false;
  this->aPointsUsed[4] = false;
  this->aPointsUsed[5] = false;
  this->aPointsUsed[6] = false;
  this->aPointsUsed[7] = false;
  WaterCannonIndexList[0x10] = 0xb;
  WaterCannonIndexList[0x11] = 10;
  WaterCannonIndexList[4] = 3;
  WaterCannonIndexList[5] = 2;
  WaterCannonIndexList[6] = 4;
  WaterCannonIndexList[7] = 5;
  WaterCannonIndexList[0] = 0;
  WaterCannonIndexList[1] = 1;
  WaterCannonIndexList[2] = 2;
  WaterCannonIndexList[3] = 1;
  WaterCannonIndexList[0xc] = 8;
  WaterCannonIndexList[0xd] = 9;
  WaterCannonIndexList[0xe] = 10;
  WaterCannonIndexList[0xf] = 9;
  WaterCannonIndexList[8] = 6;
  WaterCannonIndexList[9] = 5;
  WaterCannonIndexList[10] = 7;
  WaterCannonIndexList[0xb] = 6;
  CAEWaterCannonAudioEntity::Initialise(&this->m_AEWaterCannonAudioEntity,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7ef4d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7ef4d4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ef4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x7ef4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ef4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ef4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ef500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 8 | `0x7ef500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ef500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x7ef508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ef508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ef508` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ef508` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ef508` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ef508` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ef508` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ef508` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7ef508` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ef508` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ef508` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ef508` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ef508` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ef508` | **PTRADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ef508` | **PTRADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ef508` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ef508` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ef508` | **PTRADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7ef508` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ef508` | **PTRADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x7ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x7ef50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ef50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7ef50c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ef50c` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7ef50c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ef50c` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x7ef50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x7ef528` | **PIECE** | `(ram, 0xe21640, 4)` | `(ram, 0xe21642, 2), (ram, 0xe21640, 2)` | Concatenate two values into a larger one |
| 111 | `0x7ef528` | **COPY** | `(ram, 0xe21640, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 112 | `0x7ef528` | **COPY** | `(ram, 0xe21642, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 113 | `0x7ef52c` | **PIECE** | `(ram, 0xe2162c, 4)` | `(ram, 0xe2162e, 2), (ram, 0xe2162c, 2)` | Concatenate two values into a larger one |
| 114 | `0x7ef52c` | **PIECE** | `(ram, 0xe2162a, 6)` | `(ram, 0xe2162c, 4), (ram, 0xe2162a, 2)` | Concatenate two values into a larger one |
| 115 | `0x7ef52c` | **PIECE** | `(ram, 0xe21628, 8)` | `(ram, 0xe2162a, 6), (ram, 0xe21628, 2)` | Concatenate two values into a larger one |
| 116 | `0x7ef52c` | **COPY** | `(ram, 0xe21628, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 117 | `0x7ef52c` | **COPY** | `(ram, 0xe2162a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 118 | `0x7ef52c` | **COPY** | `(ram, 0xe2162c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 119 | `0x7ef52c` | **COPY** | `(ram, 0xe2162e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 120 | `0x7ef52c` | **PIECE** | `(ram, 0xe21624, 4)` | `(ram, 0xe21626, 2), (ram, 0xe21624, 2)` | Concatenate two values into a larger one |
| 121 | `0x7ef52c` | **PIECE** | `(ram, 0xe21622, 6)` | `(ram, 0xe21624, 4), (ram, 0xe21622, 2)` | Concatenate two values into a larger one |
| 122 | `0x7ef52c` | **PIECE** | `(ram, 0xe21620, 8)` | `(ram, 0xe21622, 6), (ram, 0xe21620, 2)` | Concatenate two values into a larger one |
| 123 | `0x7ef52c` | **COPY** | `(ram, 0xe21620, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 124 | `0x7ef52c` | **COPY** | `(ram, 0xe21622, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 125 | `0x7ef52c` | **COPY** | `(ram, 0xe21624, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 126 | `0x7ef52c` | **COPY** | `(ram, 0xe21626, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 127 | `0x7ef52c` | **PIECE** | `(ram, 0xe2163c, 4)` | `(ram, 0xe2163e, 2), (ram, 0xe2163c, 2)` | Concatenate two values into a larger one |
| 128 | `0x7ef52c` | **PIECE** | `(ram, 0xe2163a, 6)` | `(ram, 0xe2163c, 4), (ram, 0xe2163a, 2)` | Concatenate two values into a larger one |
| 129 | `0x7ef52c` | **PIECE** | `(ram, 0xe21638, 8)` | `(ram, 0xe2163a, 6), (ram, 0xe21638, 2)` | Concatenate two values into a larger one |
| 130 | `0x7ef52c` | **COPY** | `(ram, 0xe21638, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 131 | `0x7ef52c` | **COPY** | `(ram, 0xe2163a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 132 | `0x7ef52c` | **COPY** | `(ram, 0xe2163c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 133 | `0x7ef52c` | **COPY** | `(ram, 0xe2163e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 134 | `0x7ef52c` | **PIECE** | `(ram, 0xe21634, 4)` | `(ram, 0xe21636, 2), (ram, 0xe21634, 2)` | Concatenate two values into a larger one |
| 135 | `0x7ef52c` | **PIECE** | `(ram, 0xe21632, 6)` | `(ram, 0xe21634, 4), (ram, 0xe21632, 2)` | Concatenate two values into a larger one |
| 136 | `0x7ef52c` | **PIECE** | `(ram, 0xe21630, 8)` | `(ram, 0xe21632, 6), (ram, 0xe21630, 2)` | Concatenate two values into a larger one |
| 137 | `0x7ef52c` | **COPY** | `(ram, 0xe21630, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 138 | `0x7ef52c` | **COPY** | `(ram, 0xe21632, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 139 | `0x7ef52c` | **COPY** | `(ram, 0xe21634, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 140 | `0x7ef52c` | **COPY** | `(ram, 0xe21636, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 141 | `0x7ef530` | **CALL** | `` | `(ram, 0x3233e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x7ef530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x7ef530` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ef530` | **COPY** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8)` | Direct copy/assignment of a value |
| 145 | `0x7ef530` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ef530` | **COPY** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8)` | Direct copy/assignment of a value |
| 147 | `0x7ef530` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ef530` | **COPY** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8)` | Direct copy/assignment of a value |
| 149 | `0x7ef530` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ef530` | **COPY** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8)` | Direct copy/assignment of a value |
| 151 | `0x7ef530` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ef530` | **COPY** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4)` | Direct copy/assignment of a value |
| 153 | `0x7ef530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ef530` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 268 | 193 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWaterCannon * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 37

## Decompiler AST

Nodes: 312 | Edges: 311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef4d0 | — |
| stmt_0 | StmtNode | store | 0x7ef4d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef4d4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ef4d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7ef4d8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ef4d8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ef4d8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef4f8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x330, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7ef500 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef500 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ef500 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7ef508 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x7ef508 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ef508 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef508 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef508 | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ef508 | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x7ef508 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ef508 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef508 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ef508 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef508 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ef508 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef508 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ef508 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef508 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef508 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x7ef508 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ef508 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x7ef508 | 28 |
| expr_57 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef508 | 29 |
| expr_59 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | store | 0x7ef508 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x7ef508 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x7ef508 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x7ef508 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x7ef508 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x7ef508 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x7ef508 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef508 | 37 |
| expr_75 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ef508 | 38 |
| expr_77 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef508 | 39 |
| expr_79 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ef508 | 40 |
| expr_81 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef508 | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ef508 | 42 |
| expr_85 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x7ef508 | 43 |
| expr_87 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef508 | 44 |
| expr_89 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ef508 | 45 |
| expr_91 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ef508 | 46 |
| expr_93 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef508 | 47 |
| expr_95 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef508 | 48 |
| expr_97 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x7ef508 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ef508 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x7ef508 | 51 |
| expr_103 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ef508 | 52 |
| expr_105 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | store | 0x7ef508 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x7ef508 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x7ef508 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x7ef508 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x7ef508 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x7ef508 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x7ef508 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x7ef50c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x7ef50c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ef50c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ef50c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef50c | 64 |
| expr_129 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ef50c | 65 |
| expr_131 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x7ef50c | 66 |
| expr_133 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef50c | 67 |
| expr_135 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef50c | 68 |
| expr_137 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ef50c | 69 |
| expr_139 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef50c | 70 |
| expr_141 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef50c | 71 |
| expr_143 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | assignment | 0x7ef50c | 72 |
| expr_145 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ef50c | 73 |
| expr_147 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef50c | 74 |
| expr_149 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ef50c | 75 |
| expr_151 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef50c | 76 |
| expr_153 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef50c | 77 |
| expr_155 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef50c | 78 |
| expr_157 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ef50c | 79 |
| expr_159 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | store | 0x7ef50c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x7ef50c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x7ef50c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x7ef50c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x7ef50c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | store | 0x7ef50c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x7ef50c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef50c | 87 |
| expr_175 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef50c | 88 |
| expr_177 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x7ef50c | 89 |
| expr_179 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ef50c | 90 |
| expr_181 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef50c | 91 |
| expr_183 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ef50c | 92 |
| expr_185 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef50c | 93 |
| expr_187 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ef50c | 94 |
| expr_189 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x7ef50c | 95 |
| expr_191 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef50c | 96 |
| expr_193 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x7ef50c | 97 |
| expr_195 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ef50c | 98 |
| expr_197 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef50c | 99 |
| expr_199 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ef50c | 100 |
| expr_201 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x7ef50c | 101 |
| expr_203 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ef50c | 102 |
| expr_205 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | store | 0x7ef50c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x7ef50c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x7ef50c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x7ef50c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x7ef50c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x7ef50c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | store | 0x7ef50c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ef528 | 110 |
| expr_221 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21642, 2), (ram, 0xe21640, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ef528 | 111 |
| expr_223 | ExprNode | (ram, 0xe21640, 2) (const, 0xb, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef528 | 112 |
| expr_225 | ExprNode | (ram, 0xe21642, 2) (const, 0xa, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ef52c | 113 |
| expr_227 | ExprNode | (ram, 0xe2162c, 4) (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef52c | 114 |
| expr_229 | ExprNode | (ram, 0xe2162a, 6) (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef52c | 115 |
| expr_231 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ef52c | 116 |
| expr_233 | ExprNode | (ram, 0xe21628, 2) (const, 0x3, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ef52c | 117 |
| expr_235 | ExprNode | (ram, 0xe2162a, 2) (const, 0x2, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ef52c | 118 |
| expr_237 | ExprNode | (ram, 0xe2162c, 2) (const, 0x4, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef52c | 119 |
| expr_239 | ExprNode | (ram, 0xe2162e, 2) (const, 0x5, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ef52c | 120 |
| expr_241 | ExprNode | (ram, 0xe21624, 4) (ram, 0xe21626, 2), (ram, 0xe21624, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ef52c | 121 |
| expr_243 | ExprNode | (ram, 0xe21622, 6) (ram, 0xe21624, 4), (ram, 0xe21622, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ef52c | 122 |
| expr_245 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21622, 6), (ram, 0xe21620, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ef52c | 123 |
| expr_247 | ExprNode | (ram, 0xe21620, 2) (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef52c | 124 |
| expr_249 | ExprNode | (ram, 0xe21622, 2) (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef52c | 125 |
| expr_251 | ExprNode | (ram, 0xe21624, 2) (const, 0x2, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef52c | 126 |
| expr_253 | ExprNode | (ram, 0xe21626, 2) (const, 0x1, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ef52c | 127 |
| expr_255 | ExprNode | (ram, 0xe2163c, 4) (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef52c | 128 |
| expr_257 | ExprNode | (ram, 0xe2163a, 6) (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ef52c | 129 |
| expr_259 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ef52c | 130 |
| expr_261 | ExprNode | (ram, 0xe21638, 2) (const, 0x8, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ef52c | 131 |
| expr_263 | ExprNode | (ram, 0xe2163a, 2) (const, 0x9, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ef52c | 132 |
| expr_265 | ExprNode | (ram, 0xe2163c, 2) (const, 0xa, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef52c | 133 |
| expr_267 | ExprNode | (ram, 0xe2163e, 2) (const, 0x9, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ef52c | 134 |
| expr_269 | ExprNode | (ram, 0xe21634, 4) (ram, 0xe21636, 2), (ram, 0xe21634, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef52c | 135 |
| expr_271 | ExprNode | (ram, 0xe21632, 6) (ram, 0xe21634, 4), (ram, 0xe21632, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ef52c | 136 |
| expr_273 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21632, 6), (ram, 0xe21630, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ef52c | 137 |
| expr_275 | ExprNode | (ram, 0xe21630, 2) (const, 0x6, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ef52c | 138 |
| expr_277 | ExprNode | (ram, 0xe21632, 2) (const, 0x5, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef52c | 139 |
| expr_279 | ExprNode | (ram, 0xe21634, 2) (const, 0x7, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef52c | 140 |
| expr_281 | ExprNode | (ram, 0xe21636, 2) (const, 0x6, 2) | — | — |
| stmt_282 | StmtNode | call | 0x7ef530 | 141 |
| expr_283 | ExprNode | None (ram, 0x3233e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | return | 0x7ef530 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ef530 | 143 |
| expr_287 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x4b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef530 | 144 |
| expr_289 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ef530 | 145 |
| expr_291 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x4b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ef530 | 146 |
| expr_293 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ef530 | 147 |
| expr_295 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x4b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef530 | 148 |
| expr_297 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ef530 | 149 |
| expr_299 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x4b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ef530 | 150 |
| expr_301 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ef530 | 151 |
| expr_303 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x4b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef530 | 152 |
| expr_305 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef530 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ef530 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef4d4 | *((unique, 0x10000039, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 4) | exact |
| 1 | 0x7ef4d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3, 4) | inferred |
| 2 | 0x7ef4d4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ef4d8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 4 | 0x7ef4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7, 4) | inferred |
| 5 | 0x7ef4d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7ef4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x330, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x330, 8) | inferred |
| 7 | 0x7ef500 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 8 | 0x7ef500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 9 | 0x7ef500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7ef508 | *((unique, 0x10000099, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | exact |
| 11 | 0x7ef508 | *((unique, 0x10000119, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | exact |
| 12 | 0x7ef508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 13 | 0x7ef508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 14 | 0x7ef508 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 15 | 0x7ef508 | (unique, 0x10000099, 8) = ptradd((unique, 0x10000091, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7ef508 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 17 | 0x7ef508 | (unique, 0x100000a9, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 18 | 0x7ef508 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 19 | 0x7ef508 | (unique, 0x100000b9, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7ef508 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 21 | 0x7ef508 | (unique, 0x100000c9, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7ef508 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 23 | 0x7ef508 | (unique, 0x100000d9, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7ef508 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 25 | 0x7ef508 | (unique, 0x100000e9, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7ef508 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 27 | 0x7ef508 | (unique, 0x100000f9, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7ef508 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 29 | 0x7ef508 | (unique, 0x10000109, 8) = ptradd((unique, 0x10000101, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7ef508 | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 31 | 0x7ef508 | *((unique, 0x100000b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | exact |
| 32 | 0x7ef508 | *((unique, 0x100000c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | exact |
| 33 | 0x7ef508 | *((unique, 0x100000d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | exact |
| 34 | 0x7ef508 | *((unique, 0x100000e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | exact |
| 35 | 0x7ef508 | *((unique, 0x100000f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | exact |
| 36 | 0x7ef508 | *((unique, 0x10000109, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 1) | exact |
| 37 | 0x7ef508 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 38 | 0x7ef508 | (unique, 0x10000119, 8) = ptradd((unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 39 | 0x7ef508 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 40 | 0x7ef508 | (unique, 0x10000129, 8) = ptradd((unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 41 | 0x7ef508 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 42 | 0x7ef508 | (unique, 0x10000139, 8) = ptradd((unique, 0x10000131, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7ef508 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 44 | 0x7ef508 | (unique, 0x10000149, 8) = ptradd((unique, 0x10000141, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7ef508 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 46 | 0x7ef508 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000151, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 47 | 0x7ef508 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 48 | 0x7ef508 | (unique, 0x10000169, 8) = ptradd((unique, 0x10000161, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 49 | 0x7ef508 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 50 | 0x7ef508 | (unique, 0x10000179, 8) = ptradd((unique, 0x10000171, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7ef508 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 52 | 0x7ef508 | (unique, 0x10000189, 8) = ptradd((unique, 0x10000181, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7ef508 | *((unique, 0x10000129, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | exact |
| 54 | 0x7ef508 | *((unique, 0x10000139, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | exact |
| 55 | 0x7ef508 | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 56 | 0x7ef508 | *((unique, 0x10000159, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | exact |
| 57 | 0x7ef508 | *((unique, 0x10000169, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 1) | exact |
| 58 | 0x7ef508 | *((unique, 0x10000179, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1) | exact |
| 59 | 0x7ef508 | *((unique, 0x10000189, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1) | exact |
| 60 | 0x7ef50c | *((unique, 0x10000199, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | exact |
| 61 | 0x7ef50c | *((unique, 0x10000219, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | exact |
| 62 | 0x7ef50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 63 | 0x7ef50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 64 | 0x7ef50c | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 65 | 0x7ef50c | (unique, 0x10000199, 8) = ptradd((unique, 0x10000191, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 66 | 0x7ef50c | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 67 | 0x7ef50c | (unique, 0x100001a9, 8) = ptradd((unique, 0x100001a1, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 68 | 0x7ef50c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 69 | 0x7ef50c | (unique, 0x100001b9, 8) = ptradd((unique, 0x100001b1, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 70 | 0x7ef50c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 71 | 0x7ef50c | (unique, 0x100001c9, 8) = ptradd((unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 72 | 0x7ef50c | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 73 | 0x7ef50c | (unique, 0x100001d9, 8) = ptradd((unique, 0x100001d1, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7ef50c | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 75 | 0x7ef50c | (unique, 0x100001e9, 8) = ptradd((unique, 0x100001e1, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 76 | 0x7ef50c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 77 | 0x7ef50c | (unique, 0x100001f9, 8) = ptradd((unique, 0x100001f1, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 78 | 0x7ef50c | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 79 | 0x7ef50c | (unique, 0x10000209, 8) = ptradd((unique, 0x10000201, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 80 | 0x7ef50c | *((unique, 0x100001a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 1) | exact |
| 81 | 0x7ef50c | *((unique, 0x100001b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | exact |
| 82 | 0x7ef50c | *((unique, 0x100001c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | exact |
| 83 | 0x7ef50c | *((unique, 0x100001d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | exact |
| 84 | 0x7ef50c | *((unique, 0x100001e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | exact |
| 85 | 0x7ef50c | *((unique, 0x100001f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | exact |
| 86 | 0x7ef50c | *((unique, 0x10000209, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | exact |
| 87 | 0x7ef50c | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 88 | 0x7ef50c | (unique, 0x10000219, 8) = ptradd((unique, 0x10000211, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 89 | 0x7ef50c | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 90 | 0x7ef50c | (unique, 0x10000229, 8) = ptradd((unique, 0x10000221, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x7ef50c | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 92 | 0x7ef50c | (unique, 0x10000239, 8) = ptradd((unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 93 | 0x7ef50c | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 94 | 0x7ef50c | (unique, 0x10000249, 8) = ptradd((unique, 0x10000241, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 95 | 0x7ef50c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 96 | 0x7ef50c | (unique, 0x10000259, 8) = ptradd((unique, 0x10000251, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 97 | 0x7ef50c | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 98 | 0x7ef50c | (unique, 0x10000269, 8) = ptradd((unique, 0x10000261, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 99 | 0x7ef50c | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 100 | 0x7ef50c | (unique, 0x10000279, 8) = ptradd((unique, 0x10000271, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 101 | 0x7ef50c | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 102 | 0x7ef50c | (unique, 0x10000289, 8) = ptradd((unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 103 | 0x7ef50c | *((unique, 0x10000229, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | exact |
| 104 | 0x7ef50c | *((unique, 0x10000239, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | exact |
| 105 | 0x7ef50c | *((unique, 0x10000249, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | exact |
| 106 | 0x7ef50c | *((unique, 0x10000259, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | exact |
| 107 | 0x7ef50c | *((unique, 0x10000269, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | exact |
| 108 | 0x7ef50c | *((unique, 0x10000279, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | exact |
| 109 | 0x7ef50c | *((unique, 0x10000289, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 1) | exact |
| 110 | 0x7ef528 | (ram, 0xe21640, 4) = piece((ram, 0xe21642, 2), (ram, 0xe21640, 2)) | (ram, 0xe21640, 4) | (ram, 0xe21642, 2), (ram, 0xe21640, 2) | inferred |
| 111 | 0x7ef528 | (ram, 0xe21640, 2) = copy((const, 0xb, 2)) | (ram, 0xe21640, 2) | (const, 0xb, 2) | inferred |
| 112 | 0x7ef528 | (ram, 0xe21642, 2) = copy((const, 0xa, 2)) | (ram, 0xe21642, 2) | (const, 0xa, 2) | inferred |
| 113 | 0x7ef52c | (ram, 0xe2162c, 4) = piece((ram, 0xe2162e, 2), (ram, 0xe2162c, 2)) | (ram, 0xe2162c, 4) | (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | inferred |
| 114 | 0x7ef52c | (ram, 0xe2162a, 6) = piece((ram, 0xe2162c, 4), (ram, 0xe2162a, 2)) | (ram, 0xe2162a, 6) | (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | inferred |
| 115 | 0x7ef52c | (ram, 0xe21628, 8) = piece((ram, 0xe2162a, 6), (ram, 0xe21628, 2)) | (ram, 0xe21628, 8) | (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | inferred |
| 116 | 0x7ef52c | (ram, 0xe21628, 2) = copy((const, 0x3, 2)) | (ram, 0xe21628, 2) | (const, 0x3, 2) | inferred |
| 117 | 0x7ef52c | (ram, 0xe2162a, 2) = copy((const, 0x2, 2)) | (ram, 0xe2162a, 2) | (const, 0x2, 2) | inferred |
| 118 | 0x7ef52c | (ram, 0xe2162c, 2) = copy((const, 0x4, 2)) | (ram, 0xe2162c, 2) | (const, 0x4, 2) | inferred |
| 119 | 0x7ef52c | (ram, 0xe2162e, 2) = copy((const, 0x5, 2)) | (ram, 0xe2162e, 2) | (const, 0x5, 2) | inferred |
| 120 | 0x7ef52c | (ram, 0xe21624, 4) = piece((ram, 0xe21626, 2), (ram, 0xe21624, 2)) | (ram, 0xe21624, 4) | (ram, 0xe21626, 2), (ram, 0xe21624, 2) | inferred |
| 121 | 0x7ef52c | (ram, 0xe21622, 6) = piece((ram, 0xe21624, 4), (ram, 0xe21622, 2)) | (ram, 0xe21622, 6) | (ram, 0xe21624, 4), (ram, 0xe21622, 2) | inferred |
| 122 | 0x7ef52c | (ram, 0xe21620, 8) = piece((ram, 0xe21622, 6), (ram, 0xe21620, 2)) | (ram, 0xe21620, 8) | (ram, 0xe21622, 6), (ram, 0xe21620, 2) | inferred |
| 123 | 0x7ef52c | (ram, 0xe21620, 2) = copy((const, 0x0, 2)) | (ram, 0xe21620, 2) | (const, 0x0, 2) | inferred |
| 124 | 0x7ef52c | (ram, 0xe21622, 2) = copy((const, 0x1, 2)) | (ram, 0xe21622, 2) | (const, 0x1, 2) | inferred |
| 125 | 0x7ef52c | (ram, 0xe21624, 2) = copy((const, 0x2, 2)) | (ram, 0xe21624, 2) | (const, 0x2, 2) | inferred |
| 126 | 0x7ef52c | (ram, 0xe21626, 2) = copy((const, 0x1, 2)) | (ram, 0xe21626, 2) | (const, 0x1, 2) | inferred |
| 127 | 0x7ef52c | (ram, 0xe2163c, 4) = piece((ram, 0xe2163e, 2), (ram, 0xe2163c, 2)) | (ram, 0xe2163c, 4) | (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | inferred |
| 128 | 0x7ef52c | (ram, 0xe2163a, 6) = piece((ram, 0xe2163c, 4), (ram, 0xe2163a, 2)) | (ram, 0xe2163a, 6) | (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | inferred |
| 129 | 0x7ef52c | (ram, 0xe21638, 8) = piece((ram, 0xe2163a, 6), (ram, 0xe21638, 2)) | (ram, 0xe21638, 8) | (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | inferred |
| 130 | 0x7ef52c | (ram, 0xe21638, 2) = copy((const, 0x8, 2)) | (ram, 0xe21638, 2) | (const, 0x8, 2) | inferred |
| 131 | 0x7ef52c | (ram, 0xe2163a, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163a, 2) | (const, 0x9, 2) | inferred |
| 132 | 0x7ef52c | (ram, 0xe2163c, 2) = copy((const, 0xa, 2)) | (ram, 0xe2163c, 2) | (const, 0xa, 2) | inferred |
| 133 | 0x7ef52c | (ram, 0xe2163e, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163e, 2) | (const, 0x9, 2) | inferred |
| 134 | 0x7ef52c | (ram, 0xe21634, 4) = piece((ram, 0xe21636, 2), (ram, 0xe21634, 2)) | (ram, 0xe21634, 4) | (ram, 0xe21636, 2), (ram, 0xe21634, 2) | inferred |
| 135 | 0x7ef52c | (ram, 0xe21632, 6) = piece((ram, 0xe21634, 4), (ram, 0xe21632, 2)) | (ram, 0xe21632, 6) | (ram, 0xe21634, 4), (ram, 0xe21632, 2) | inferred |
| 136 | 0x7ef52c | (ram, 0xe21630, 8) = piece((ram, 0xe21632, 6), (ram, 0xe21630, 2)) | (ram, 0xe21630, 8) | (ram, 0xe21632, 6), (ram, 0xe21630, 2) | inferred |
| 137 | 0x7ef52c | (ram, 0xe21630, 2) = copy((const, 0x6, 2)) | (ram, 0xe21630, 2) | (const, 0x6, 2) | inferred |
| 138 | 0x7ef52c | (ram, 0xe21632, 2) = copy((const, 0x5, 2)) | (ram, 0xe21632, 2) | (const, 0x5, 2) | inferred |
| 139 | 0x7ef52c | (ram, 0xe21634, 2) = copy((const, 0x7, 2)) | (ram, 0xe21634, 2) | (const, 0x7, 2) | inferred |
| 140 | 0x7ef52c | (ram, 0xe21636, 2) = copy((const, 0x6, 2)) | (ram, 0xe21636, 2) | (const, 0x6, 2) | inferred |
| 141 | 0x7ef530 | (ram, 0x3233e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3233e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x7ef530 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x7ef530 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x4b, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x4b, 4) | inferred |
| 144 | 0x7ef530 | (ram, 0xe21620, 8) = copy((ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8) | inferred |
| 145 | 0x7ef530 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x4b, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x4b, 4) | inferred |
| 146 | 0x7ef530 | (ram, 0xe21628, 8) = copy((ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8) | inferred |
| 147 | 0x7ef530 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x4b, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x4b, 4) | inferred |
| 148 | 0x7ef530 | (ram, 0xe21630, 8) = copy((ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8) | inferred |
| 149 | 0x7ef530 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x4b, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x4b, 4) | inferred |
| 150 | 0x7ef530 | (ram, 0xe21638, 8) = copy((ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8) | inferred |
| 151 | 0x7ef530 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x4b, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x4b, 4) | inferred |
| 152 | 0x7ef530 | (ram, 0xe21640, 4) = copy((ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4) | inferred |
| 153 | 0x7ef530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 154 | 0x7ef530 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef4d0\n0x7ef530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef4d0 | 0x7ef530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef4d0\n0x7ef533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef4d0 | 0x7ef533 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000239, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` | `0x7ef530` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f60` | — | — | INDIRECTION | No | Yes |
| `0x90d368` | — | — | DATA | No | Yes |

## Class Context: `CWaterCannon`

```mermaid
classDiagram
    class CWaterCannon {
        UInt32 ID
        Int16 PointClosestToOrigin
        undefined ?
        undefined ?
        UInt32 LastTimeElementStored
        Init()
        Update_OncePerFrame()
        PushPeds()
        Update_NewInput()
        Render()
    }
    note "No inheritance relations found"
```

