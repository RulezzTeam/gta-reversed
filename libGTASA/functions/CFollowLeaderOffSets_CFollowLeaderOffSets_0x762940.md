# Function: `CFollowLeaderOffSets`

> **Qualified Name:** `CFollowLeaderOffSets::CFollowLeaderOffSets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762940` |
| **Signature** | `void CFollowLeaderOffSets(CFollowLeaderOffSets * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFollowLeaderOffSets` |
| **Class** | `CFollowLeaderOffSets` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x762940` .. `0x7629b3` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:116
DWARF DIE: 10773c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CFollowLeaderOffSets(CFollowLeaderOffSets * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762940
 * Qualified namespace: CFollowLeaderOffSets
 * Class / struct (namespace): CFollowLeaderOffSets
 * Signature: void CFollowLeaderOffSets(CFollowLeaderOffSets * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFollowLeaderOffSets * | CFollowLeaderOffSets
 */

/* TaskSeekEntity.cpp:116
   DWARF DIE: 10773c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CFollowLeaderOffSets(CFollowLeaderOffSets * this) */

void __thiscall CFollowLeaderOffSets::CFollowLeaderOffSets(CFollowLeaderOffSets *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: float offset@[???]
                       Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->m_offsets[1].x = 1.0;
  this->m_offsets[1].y = 1.0;
  this->m_offsets[0].x = -1.0;
  this->m_offsets[0].y = 1.0;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->m_movingOffsets[7].y = -2.5;
  this->m_fScale = 1.0;
  this->m_offsets[4].x = 1.0;
  this->m_offsets[4].y = 0.0;
  this->m_offsets[5].x = -1.0;
  this->m_offsets[5].y = -1.0;
  *(undefined8 *)&this->m_movingOffsets[1].y = 0;
  *(undefined8 *)&this->m_movingOffsets[0].y = 0x3f80000000000000;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->m_offsets[6].x = 0.0;
  this->m_offsets[6].y = -1.0;
  this->m_offsets[7].x = 1.0;
  this->m_offsets[7].y = -1.0;
  *(undefined8 *)&this->m_movingOffsets[3].y = 0x3fa00000bfa00000;
  *(undefined8 *)&this->m_movingOffsets[2].y = 0xbfa00000bfa00000;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->m_offsets[2].x = 0.0;
  this->m_offsets[2].y = 1.0;
  this->m_offsets[3].x = -1.0;
  this->m_offsets[3].y = 0.0;
  this->m_movingOffsets[0].x = -1.0;
  this->m_movingOffsets[4].y = -1.25;
  this->m_movingOffsets[5].x = 0.0;
  *(undefined8 *)&this->m_movingOffsets[6].y = 0x3f800000c0200000;
  *(undefined8 *)&this->m_movingOffsets[5].y = 0xbf800000c0200000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1 | `0x762954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2 | `0x762954` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x762954` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x762954` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x762954` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x762954` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x762954` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x762954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 9 | `0x762954` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x762954` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x762954` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x762954` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x762954` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x762954` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x762954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 16 | `0x762964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc0200000, 4)` | Store value to memory address |
| 17 | `0x762964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x762964` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x762964` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x762964` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x762964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x762968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x762968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 24 | `0x762968` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x762968` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x762968` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x762968` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x762968` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x762968` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x762968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x762968` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x762968` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x762968` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x762968` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x762968` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x762968` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x762968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 38 | `0x762970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x762970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 40 | `0x762970` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x762970` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x762970` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x762970` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x762970` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x762970` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 46 | `0x762970` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x762984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x762984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 49 | `0x762984` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x762984` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x762984` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x762984` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x762984` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x762984` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x762984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 56 | `0x762984` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x762984` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x762984` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x762984` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x762984` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x762984` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x762984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 63 | `0x76298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x3fa00000bfa0000...` | Store value to memory address |
| 64 | `0x76298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xbfa00000bfa0000...` | Store value to memory address |
| 65 | `0x76298c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76298c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x76298c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x76298c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x76298c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x76298c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x76298c` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 72 | `0x76298c` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x7629a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x7629a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 75 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7629a0` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7629a0` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7629a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 82 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7629a0` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7629a0` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7629a0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7629a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x7629a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 90 | `0x7629a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7629a4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbfa00000, 4)` | Store value to memory address |
| 93 | `0x7629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x7629a8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7629a8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7629a8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7629a8` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7629a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7629a8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7629ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f800000c020000...` | Store value to memory address |
| 101 | `0x7629ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xbf800000c020000...` | Store value to memory address |
| 102 | `0x7629ac` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7629ac` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7629ac` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7629ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7629ac` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7629ac` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7629ac` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 109 | `0x7629ac` | **CAST** | `(unique, 0x100003c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 110 | `0x7629b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 110 | 219 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFollowLeaderOffSets * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 27

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762940 | — |
| stmt_0 | StmtNode | store | 0x762954 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x762954 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xbf800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x762954 | 2 |
| expr_5 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x762954 | 3 |
| expr_7 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x762954 | 4 |
| expr_9 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x762954 | 5 |
| expr_11 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762954 | 6 |
| expr_13 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x762954 | 7 |
| expr_15 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x762954 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x762954 | 9 |
| expr_19 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x762954 | 10 |
| expr_21 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x762954 | 11 |
| expr_23 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x762954 | 12 |
| expr_25 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x762954 | 13 |
| expr_27 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x762954 | 14 |
| expr_29 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x762954 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x762964 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc0200000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x762964 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x762964 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x762964 | 19 |
| expr_39 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x762964 | 20 |
| expr_41 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | assignment | 0x762964 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000170, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x762968 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x762968 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xbf800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x762968 | 24 |
| expr_49 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x762968 | 25 |
| expr_51 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x762968 | 26 |
| expr_53 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x762968 | 27 |
| expr_55 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762968 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_58 | StmtNode | assignment | 0x762968 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x762968 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x762968 | 31 |
| expr_63 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x762968 | 32 |
| expr_65 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x762968 | 33 |
| expr_67 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x762968 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762968 | 35 |
| expr_71 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | assignment | 0x762968 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x762968 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xbf800000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x762970 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x762970 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x762970 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x762970 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x762970 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762970 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | assignment | 0x762970 | 44 |
| expr_89 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x762970 | 45 |
| expr_91 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000028, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x762970 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x762984 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x762984 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x762984 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x762984 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_102 | StmtNode | assignment | 0x762984 | 51 |
| expr_103 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x762984 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x762984 | 53 |
| expr_107 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | assignment | 0x762984 | 54 |
| expr_109 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x762984 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xbf800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x762984 | 56 |
| expr_113 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762984 | 57 |
| expr_115 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_116 | StmtNode | assignment | 0x762984 | 58 |
| expr_117 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x762984 | 59 |
| expr_119 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x762984 | 60 |
| expr_121 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_122 | StmtNode | assignment | 0x762984 | 61 |
| expr_123 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x762984 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xbf800000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x76298c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x3fa00000bfa00000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x76298c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xbfa00000bfa00000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76298c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76298c | 66 |
| expr_133 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76298c | 67 |
| expr_135 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x76298c | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b8, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76298c | 69 |
| expr_139 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | assignment | 0x76298c | 70 |
| expr_141 | ExprNode | (unique, 0x10000030, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76298c | 71 |
| expr_143 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76298c | 72 |
| expr_145 | ExprNode | (unique, 0x100003b8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7629a0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | store | 0x7629a0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xbf800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7629a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7629a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | assignment | 0x7629a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7629a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7629a0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_160 | StmtNode | assignment | 0x7629a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7629a0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7629a0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7629a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_168 | StmtNode | assignment | 0x7629a0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7629a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7629a0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_174 | StmtNode | assignment | 0x7629a0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7629a0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x7629a4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7629a4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7629a4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7629a8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbfa00000, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7629a8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7629a8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7629a8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7629a8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000140, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7629a8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_196 | StmtNode | assignment | 0x7629a8 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7629a8 | 99 |
| expr_199 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7629ac | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f800000c0200000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7629ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xbf800000c0200000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7629ac | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7629ac | 103 |
| expr_207 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7629ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_210 | StmtNode | assignment | 0x7629ac | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7629ac | 106 |
| expr_213 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | assignment | 0x7629ac | 107 |
| expr_215 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7629ac | 108 |
| expr_217 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000038, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7629ac | 109 |
| expr_219 | ExprNode | (unique, 0x100003c8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | return | 0x7629b0 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762954 | *((unique, 0x10000230, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x3f800000, 4) | exact |
| 1 | 0x762954 | *((unique, 0x10000260, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xbf800000, 4) | exact |
| 2 | 0x762954 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x762954 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x762954 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 5 | 0x762954 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x762954 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x762954 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 8 | 0x762954 | *((unique, 0x10000248, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x3f800000, 4) | exact |
| 9 | 0x762954 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x762954 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x762954 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 12 | 0x762954 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x762954 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x762954 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 15 | 0x762954 | *((unique, 0x10000278, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x3f800000, 4) | exact |
| 16 | 0x762964 | *((unique, 0xef00, 8)) = (const, 0xc0200000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc0200000, 4) | exact |
| 17 | 0x762964 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x762964 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x762964 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 20 | 0x762964 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 21 | 0x762964 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000170, 8), (const, 0x4, 8) | inferred |
| 22 | 0x762968 | *((unique, 0x10000290, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x762968 | *((unique, 0x100002c0, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xbf800000, 4) | exact |
| 24 | 0x762968 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x762968 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x762968 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 27 | 0x762968 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x762968 | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 29 | 0x762968 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x4, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x4, 8) | inferred |
| 30 | 0x762968 | *((unique, 0x100002a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 4) | exact |
| 31 | 0x762968 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x762968 | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x762968 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x762968 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x762968 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x762968 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 37 | 0x762968 | *((unique, 0x100002d8, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xbf800000, 4) | exact |
| 38 | 0x762970 | *((unique, 0x100003a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0x0, 8) | exact |
| 39 | 0x762970 | *((unique, 0x100003a8, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x3f80000000000... | exact |
| 40 | 0x762970 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 41 | 0x762970 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x762970 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 43 | 0x762970 | (unique, 0x10000198, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x762970 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 45 | 0x762970 | (unique, 0x100003a0, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000028, 8) | inferred |
| 46 | 0x762970 | (unique, 0x100003a8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a8, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x762984 | *((unique, 0x100002f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | exact |
| 48 | 0x762984 | *((unique, 0x10000320, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f800000, 4) | exact |
| 49 | 0x762984 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x762984 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 51 | 0x762984 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x762984 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x762984 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 54 | 0x762984 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x4, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x4, 8) | inferred |
| 55 | 0x762984 | *((unique, 0x10000308, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xbf800000, 4) | exact |
| 56 | 0x762984 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x762984 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 58 | 0x762984 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 59 | 0x762984 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x762984 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000328, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x762984 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x4, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x4, 8) | inferred |
| 62 | 0x762984 | *((unique, 0x10000338, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xbf800000, 4) | exact |
| 63 | 0x76298c | *((unique, 0x100003b0, 8)) = (const, 0x3fa00000bfa00000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x3fa00000bfa00... | exact |
| 64 | 0x76298c | *((unique, 0x100003b8, 8)) = (const, 0xbfa00000bfa00000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xbfa00000bfa00... | exact |
| 65 | 0x76298c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 66 | 0x76298c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 67 | 0x76298c | (unique, 0x100001b8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x76298c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8) | inferred |
| 69 | 0x76298c | (unique, 0x100001c8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 70 | 0x76298c | (unique, 0x10000030, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 71 | 0x76298c | (unique, 0x100003b0, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000030, 8) | inferred |
| 72 | 0x76298c | (unique, 0x100003b8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b8, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x7629a0 | *((unique, 0x10000350, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 4) | exact |
| 74 | 0x7629a0 | *((unique, 0x10000380, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xbf800000, 4) | exact |
| 75 | 0x7629a0 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7629a0 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7629a0 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7629a0 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7629a0 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7629a0 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7629a0 | *((unique, 0x10000368, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3f800000, 4) | exact |
| 82 | 0x7629a0 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7629a0 | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7629a0 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7629a0 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7629a0 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000388, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7629a0 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x4, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x4, 8) | inferred |
| 88 | 0x7629a0 | *((unique, 0x10000398, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4) | exact |
| 89 | 0x7629a4 | *((unique, 0x10000118, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf800000, 4) | exact |
| 90 | 0x7629a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 91 | 0x7629a4 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7629a8 | *((unique, 0xef00, 8)) = (const, 0xbfa00000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbfa00000, 4) | exact |
| 93 | 0x7629a8 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 94 | 0x7629a8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 95 | 0x7629a8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x7629a8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7629a8 | (unique, 0x100001e8, 8) = ptradd((unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7629a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 99 | 0x7629a8 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7629ac | *((unique, 0x100003c0, 8)) = (const, 0x3f800000c0200000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f800000c0200... | exact |
| 101 | 0x7629ac | *((unique, 0x100003c8, 8)) = (const, 0xbf800000c0200000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xbf800000c0200... | exact |
| 102 | 0x7629ac | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 103 | 0x7629ac | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 104 | 0x7629ac | (unique, 0x10000200, 8) = ptradd((unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7629ac | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7629ac | (unique, 0x10000210, 8) = ptradd((unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7629ac | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7629ac | (unique, 0x100003c0, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000038, 8) | inferred |
| 109 | 0x7629ac | (unique, 0x100003c8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c8, 8) | (unique, 0xcb00, 8) | inferred |
| 110 | 0x7629b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762940\n0x7629b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762940 | 0x7629b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762940\n0x7629b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762940 | 0x7629b3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFollowLeaderOffSets * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| global_write | addr: (unique, 0x100003a8, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8841d8` | — | — | INDIRECTION | No | Yes |
| `0x9009d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x854000` | — | CFollowLeaderOffSets::CFollowLeaderOffSets | CFollowLeaderOffSets | DATA | Yes | Yes |

## Class Context: `CFollowLeaderOffSets`

```mermaid
classDiagram
    class CFollowLeaderOffSets {
        CVector2D[8] m_offsets
        CVector2D[8] m_movingOffsets
        float m_fScale
        CFollowLeaderOffSets()
    }
    note "No inheritance relations found"
```

