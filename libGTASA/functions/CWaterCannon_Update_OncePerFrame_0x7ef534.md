# Function: `Update_OncePerFrame`

> **Qualified Name:** `CWaterCannon::Update_OncePerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef534` |
| **Signature** | `void Update_OncePerFrame(CWaterCannon * this, Int16 StreamNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannon` |
| **Class** | `CWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7ef534` .. `0x7ef6ab` |

## Function Metadata

**Comment:**

watercannon.cpp:83
DWARF DIE: 12a90ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update_OncePerFrame(CWaterCannon * this, Int16 StreamNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef534
 * Qualified namespace: CWaterCannon
 * Class / struct (namespace): CWaterCannon
 * Signature: void Update_OncePerFrame(CWaterCannon * this, Int16 StreamNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtinguishPointWithWater @ 0x31cfe0 | CFireManager
 * CALLEE: PushPeds @ 0x7ef6ac | CWaterCannon
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CWaterCannon * | CWaterCannon
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* watercannon.cpp:83
   DWARF DIE: 12a90ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update_OncePerFrame(CWaterCannon * this, Int16 StreamNumber) */

void __thiscall CWaterCannon::Update_OncePerFrame(CWaterCannon *this,Int16 StreamNumber)

{
  bool bVar1;
  ushort uVar2;
  float fVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 Point@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->LastTimeElementStored + 0x96 < CTimer::m_snTimeInMilliseconds) {
    sVar4 = this->PointClosestToOrigin;
    uVar2 = sVar4 + 0x20;
    if (-1 < sVar4 + 1) {
      uVar2 = sVar4 + 1;
    }
    sVar4 = (short)(sVar4 + 1) - (uVar2 & 0xffe0);
    this->PointClosestToOrigin = sVar4;
    this->aPointsUsed[sVar4] = false;
  }
  fVar3 = CTimer::ms_fTimeStep;
  lVar5 = 0;
  lVar6 = 0x30c;
  fVar7 = CTimer::ms_fTimeStep * 0.004;
  do {
    if (*(char *)((long)&((CWaterCannon *)(this->aPoints + -1))->ID + lVar6) != '\0') {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar9 = *(float *)((long)&this->aSpeed[0].super_RwV3d.x + lVar5);
      fVar10 = *(float *)((long)&this->aSpeed[0].super_RwV3d.y + lVar5);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar11 = *(float *)((long)&this->aPoints[0].super_RwV3d.x + lVar5);
      fVar12 = *(float *)((long)&this->aPoints[0].super_RwV3d.y + lVar5);
      fVar13 = *(float *)((long)&this->aPoints[0].super_RwV3d.z + lVar5);
      fVar8 = *(float *)((long)&this->aSpeed[0].super_RwV3d.z + lVar5) - fVar7;
      *(float *)((long)&this->aSpeed[0].super_RwV3d.z + lVar5) = fVar8;
      *(float *)((long)&this->aPoints[0].super_RwV3d.x + lVar5) = fVar11 + fVar9 * fVar3;
      *(float *)((long)&this->aPoints[0].super_RwV3d.y + lVar5) = fVar12 + fVar10 * fVar3;
      *(float *)((long)&this->aPoints[0].super_RwV3d.z + lVar5) = fVar13 + fVar8 * fVar3;
    }
    lVar5 = lVar5 + 0xc;
    lVar6 = lVar6 + 1;
  } while (lVar5 != 0x180);
  lVar5 = 0x30c;
  lVar6 = 0xc;
  do {
    if (*(char *)((long)&((CWaterCannon *)(this->aPoints + -1))->ID + lVar5) != '\0') {
      CFireManager::ExtinguishPointWithWater
                (&gFireManager,
                 (CVector)*(RwV3d *)((long)&((CWaterCannon *)(this->aPoints + -1))->ID + lVar6),2.0,
                 0.5);
    }
    lVar5 = lVar5 + 1;
    lVar6 = lVar6 + 0xc;
  } while (lVar5 != 0x32c);
  if ((CTimer::m_FrameCounter + (ushort)StreamNumber & 3) == 0) {
    PushPeds(this);
  }
  sVar4 = 0;
  do {
    if (this->aPointsUsed[sVar4] != false) {
      return;
    }
    bVar1 = sVar4 < 0x1f;
    sVar4 = sVar4 + 1;
  } while (bVar1);
  this->ID = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7ef558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ef564` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x96, 4)` | Integer addition |
| 3 | `0x7ef56c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7ef56c` | **CBRANCH** | `` | `(ram, 0x7ef598, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ef570` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x7ef570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ef574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x7ef574` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7ef578` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4bb00, 2), (const, 0x20, 2)` | Integer addition |
| 10 | `0x7ef57c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 11 | `0x7ef580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7ef580` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x7ef580` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x22f00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7ef584` | **INT_AND** | `(unique, 0x1000005a, 2)` | `(unique, 0x3c500, 2), (const, 0xffe0, 2)` | Bitwise AND |
| 15 | `0x7ef588` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x10000056, 2), (unique, 0x1000005a, 2)` | Integer subtraction |
| 16 | `0x7ef58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 17 | `0x7ef58c` | **SUBPIECE** | `(unique, 0x10000056, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7ef58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ef58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ef58c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ef58c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ef590` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x74a00, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x7ef594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x7ef594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ef594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ef594` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ef594` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ef594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (unique, 0xb500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7ef598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7ef598` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7ef598` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7ef598` | **COPY** | `(unique, 0x1000041f, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ef5a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x7ef5b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30c, 8)` | Direct copy/assignment of a value |
| 35 | `0x7ef5b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 36 | `0x7ef5b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x7ef5b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ef5b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7ef5b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ef5b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7ef5b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7ef5b8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ef5b8` | **PTRADD** | `(unique, 0x10000427, 8)` | `(unique, 0x100000b7, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7ef5b8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ef5b8` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (register, 0x4048, 8)` | Integer addition |
| 46 | `0x7ef5b8` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 47 | `0x7ef5b8` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 48 | `0x7ef5b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 49 | `0x7ef5bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x7ef5bc` | **CBRANCH** | `` | `(ram, 0x7ef5f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7ef5c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7ef5c4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ef5c4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ef5c4` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ef5c4` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (register, 0x4040, 8)` | Integer addition |
| 56 | `0x7ef5c4` | **CAST** | `(unique, 0x1000043f, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 57 | `0x7ef5c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 58 | `0x7ef5c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7ef5c8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ef5c8` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ef5c8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ef5c8` | **INT_ADD** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (register, 0x4040, 8)` | Integer addition |
| 63 | `0x7ef5c8` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 64 | `0x7ef5c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 65 | `0x7ef5cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7ef5cc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ef5cc` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ef5cc` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ef5cc` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (register, 0x4040, 8)` | Integer addition |
| 70 | `0x7ef5cc` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000377, 8)` | Type cast without changing bit representation |
| 71 | `0x7ef5cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 72 | `0x7ef5d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 73 | `0x7ef5d0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ef5d0` | **INT_ADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (register, 0x4040, 8)` | Integer addition |
| 80 | `0x7ef5d0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ef5d0` | **INT_ADD** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (register, 0x4040, 8)` | Integer addition |
| 82 | `0x7ef5d0` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000387, 8)` | Type cast without changing bit representation |
| 83 | `0x7ef5d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 84 | `0x7ef5d0` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 85 | `0x7ef5d0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 86 | `0x7ef5d4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x7ef5d4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ef5d4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ef5d4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ef5d4` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (register, 0x4040, 8)` | Integer addition |
| 91 | `0x7ef5d4` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 92 | `0x7ef5d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 93 | `0x7ef5d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x7ef5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 95 | `0x7ef5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ef5dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ef5dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ef5dc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ef5dc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ef5dc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ef5dc` | **INT_ADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (register, 0x4040, 8)` | Integer addition |
| 102 | `0x7ef5dc` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 103 | `0x7ef5dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 104 | `0x7ef5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x1000041f, 4)` | Floating-point multiplication |
| 105 | `0x7ef5e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x7ef5e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x1000041f, 4)` | Floating-point multiplication |
| 107 | `0x7ef5e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7ef5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x1000041f, 4)` | Floating-point multiplication |
| 109 | `0x7ef5e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7ef5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 111 | `0x7ef5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 112 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ef5ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ef5ec` | **INT_ADD** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (register, 0x4040, 8)` | Integer addition |
| 124 | `0x7ef5ec` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ef5ec` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (register, 0x4040, 8)` | Integer addition |
| 126 | `0x7ef5ec` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 127 | `0x7ef5ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 128 | `0x7ef5ec` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 129 | `0x7ef5ec` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 130 | `0x7ef5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x7ef5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ef5f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ef5f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ef5f0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ef5f0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ef5f0` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ef5f0` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (register, 0x4040, 8)` | Integer addition |
| 138 | `0x7ef5f0` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x1000040f, 8)` | Type cast without changing bit representation |
| 139 | `0x7ef5f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 140 | `0x7ef5f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 141 | `0x7ef5f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ef5f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7ef5f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7ef5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x180, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7ef5fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x7ef600` | **CBRANCH** | `` | `(ram, 0x7ef5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7ef60c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x30c, 8)` | Direct copy/assignment of a value |
| 148 | `0x7ef610` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 149 | `0x7ef61c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x7ef61c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ef61c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7ef61c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ef61c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ef61c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ef61c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ef61c` | **PTRADD** | `(unique, 0x100004df, 8)` | `(unique, 0x1000020f, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7ef61c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7ef61c` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (register, 0x40b0, 8)` | Integer addition |
| 159 | `0x7ef61c` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x100004df, 8)` | Type cast without changing bit representation |
| 160 | `0x7ef61c` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 161 | `0x7ef61c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 162 | `0x7ef620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x7ef620` | **CBRANCH** | `` | `(ram, 0x7ef640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7ef624` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ef624` | **PTRADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000227, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7ef624` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7ef624` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (register, 0x40b8, 8)` | Integer addition |
| 168 | `0x7ef624` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 169 | `0x7ef624` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 170 | `0x7ef624` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 171 | `0x7ef62c` | **LOAD** | `(unique, 0x1000004a, 12)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 172 | `0x7ef63c` | **CALL** | `` | `(ram, 0x31cfe0, 8), (unique, 0x1000006f, 8), (unique, 0x1000050f, 12)...` | Direct function call |
| 173 | `0x7ef63c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ef63c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ef63c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ef63c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ef63c` | **CAST** | `(unique, 0x1000050f, 12)` | `(unique, 0x1000004a, 12)` | Type cast without changing bit representation |
| 178 | `0x7ef640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x7ef640` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7ef640` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7ef640` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ef644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x32c, 8)` | Integer inequality comparison (!=) |
| 183 | `0x7ef648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Integer addition |
| 184 | `0x7ef64c` | **CBRANCH** | `` | `(ram, 0x7ef61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7ef65c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x40a0, 4)` | Integer addition |
| 186 | `0x7ef65c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x1000051b, 2)` | Zero-extend integer to a larger bit-width |
| 187 | `0x7ef65c` | **CAST** | `(unique, 0x1000051b, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 188 | `0x7ef660` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 189 | `0x7ef664` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x7ef664` | **CBRANCH** | `` | `(ram, 0x7ef670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7ef66c` | **CALL** | `` | `(ram, 0x7ef6ac, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x7ef66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ef66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ef66c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ef670` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 196 | `0x7ef670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7ef670` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7ef670` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7ef670` | **COPY** | `(unique, 0x10000423, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 200 | `0x7ef674` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x7ef674` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000423, 2), (unique, 0x10000425, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7ef678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x7ef678` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ef678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000247, 8), (unique, 0xb500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7ef67c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x7ef67c` | **CBRANCH** | `` | `(ram, 0x7ef694, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7ef684` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 208 | `0x7ef68c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 2), (const, 0x1f, 2)` | Signed integer less-than (<) |
| 209 | `0x7ef68c` | **CBRANCH** | `` | `(ram, 0x7ef674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7ef68c` | **COPY** | `(unique, 0x10000425, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 211 | `0x7ef690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x7ef690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ef690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ef690` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ef690` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7ef694` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 217 | `0x7ef694` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 218 | `0x7ef694` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 219 | `0x7ef6a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 221 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 223 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 225 | `0x7ef6a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 226 | `0x7ef6a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StreamNumber | (register, 0x4008, 2) | ? | — | 1307 | 1307 | 0 |
| this | (register, 0x4000, 8) | ? | — | 338 | 1217 | 879 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 62 | 628 | 566 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 95 | 101 | 6 |
| sVar4 | (unique, 0x10000423, 2) | ? | — | 1095 | 1275 | 180 |
| sVar4 | (unique, 0x10000425, 2) | ? | — | 1095 | 1276 | 181 |
| sVar4 | (register, 0x4040, 2) | ? | — | 342 | 1096 | 754 |
| fVar3 | (unique, 0x1000041f, 4) | ? | — | 196 | 1274 | 1078 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 228 | 678 | 450 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 313 | 692 | 379 |
| lVar6 | (register, 0x4048, 8) | ? | — | 228 | 1220 | 992 |
| lVar6 | (register, 0x4048, 8) | ? | — | 132 | 678 | 546 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 313 | 1246 | 933 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 240 | 692 | 452 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 211 | 655 | 444 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 296 | 691 | 395 |
| lVar5 | (register, 0x4040, 8) | ? | — | 211 | 1273 | 1062 |
| lVar5 | (register, 0x4040, 8) | ? | — | 125 | 655 | 530 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 296 | 1243 | 947 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 237 | 691 | 454 |
| uVar2 | (unique, 0x22f00, 2) | ? | — | 74 | 1039 | 965 |
| uVar2 | (unique, 0x3c500, 2) | ? | — | 93 | 1039 | 946 |
| uVar2 | (unique, 0x3c500, 2) | ? | — | 91 | 1039 | 948 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 378 | 379 | 1 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 178 | 199 | 21 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 172 | 197 | 25 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 184 | 201 | 17 |
| fVar8 | (register, 0x5040, 4) | ? | — | 189 | 200 | 11 |
| fVar7 | (register, 0x5020, 4) | ? | — | 133 | 189 | 56 |
| fVar10 | (register, 0x5080, 4) | ? | — | 166 | 198 | 32 |
| fVar9 | (register, 0x5060, 4) | ? | — | 160 | 196 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StreamNumber | typedef Int16 sword | 1 |
| this | CWaterCannon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4040, 2) | 0x7ef674 | INT_SEXT@0x7ef674, INT_ADD@0x7ef684, INT_SLESS@0x7ef68c |
| lVar6 | (register, 0x4048, 8) | 0x7ef5b8 | INT_ADD@0x7ef5b8, INT_ADD@0x7ef5fc |
| lVar6 | (register, 0x40b8, 8) | 0x7ef61c | INT_ADD@0x7ef624, INT_ADD@0x7ef648 |
| lVar5 | (register, 0x4040, 8) | 0x7ef5b8 | INT_ADD@0x7ef5c4, INT_ADD@0x7ef5c8, INT_ADD@0x7ef5cc, INT_ADD@0x7ef5d0, INT_ADD@0x7ef5d... |
| lVar5 | (register, 0x40b0, 8) | 0x7ef61c | INT_ADD@0x7ef61c, INT_ADD@0x7ef640 |
| uVar2 | (unique, 0x3c500, 2) | 0x7ef580 | INT_AND@0x7ef584 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 102

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef534 | — |
| block_1 | BlockNode | B1 | 0x7ef570 | — |
| block_2 | BlockNode | B2 | 0x7ef580 | — |
| block_3 | BlockNode | B3 | 0x7ef580 | — |
| block_4 | BlockNode | B4 | 0x7ef598 | — |
| block_5 | BlockNode | B5 | 0x7ef5b8 | — |
| block_6 | BlockNode | B6 | 0x7ef5c0 | — |
| block_7 | BlockNode | B7 | 0x7ef5f4 | — |
| block_8 | BlockNode | B8 | 0x7ef604 | — |
| block_9 | BlockNode | B9 | 0x7ef61c | — |
| block_10 | BlockNode | B10 | 0x7ef624 | — |
| block_11 | BlockNode | B11 | 0x7ef640 | — |
| block_12 | BlockNode | B12 | 0x7ef650 | — |
| block_13 | BlockNode | B13 | 0x7ef668 | — |
| block_14 | BlockNode | B14 | 0x7ef670 | — |
| block_15 | BlockNode | B15 | 0x7ef674 | — |
| block_16 | BlockNode | B16 | 0x7ef694 | — |
| block_17 | BlockNode | B17 | 0x7ef680 | — |
| block_18 | BlockNode | B18 | 0x7ef690 | — |
| stmt_0 | StmtNode | load | 0x7ef558 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef558 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ef564 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x96, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ef56c | 3 |
| expr_7 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7ef56c | 4 |
| expr_9 | ExprNode | None (ram, 0x7ef598, 1), (unique, 0x2000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7ef570 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef570 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ef574 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef574 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ef578 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4bb00, 2), (const, 0x20, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ef57c | 10 |
| expr_21 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7ef580 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ef580 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef580 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 2) (unique, 0x22f00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef584 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x3c500, 2), (const, 0xffe0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ef588 | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000056, 2), (unique, 0x1000005a, 2) | — | — |
| stmt_32 | StmtNode | store | 0x7ef58c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ef58c | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef58c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ef58c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef58c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x63, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ef58c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef590 | 22 |
| expr_45 | ExprNode | (unique, 0xb500, 8) (unique, 0x74a00, 2) | — | — |
| stmt_46 | StmtNode | store | 0x7ef594 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef594 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef594 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ef594 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x72, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ef594 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ef594 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (unique, 0xb500, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef598 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ef598 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ef598 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ef598 | 32 |
| expr_65 | ExprNode | (unique, 0x1000041f, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ef5a8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ef5b0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x30c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ef5b4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x3b83126f, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7ef5b8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef5b8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ef5b8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef5b8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ef5b8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef5b8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ef5b8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ef5b8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100000b7, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef5b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ef5b8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ef5b8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000427, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef5b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000267, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef5b8 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000437, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ef5bc | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x7ef5bc | 50 |
| expr_101 | ExprNode | None (ram, 0x7ef5f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7ef5c4 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ef5c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ef5c4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ef5c4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000277, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ef5c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ef5c4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ef5c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000447, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7ef5c8 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ef5c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ef5c8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ef5c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ef5c8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000044f, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ef5c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef5c8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000457, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7ef5cc | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ef5cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef5cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef5cc | 68 |
| expr_137 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ef5cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef5cc | 70 |
| expr_141 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000377, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef5cc | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000467, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7ef5d0 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7ef5d0 | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef5d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ef5d0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef5d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef5d0 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef5d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ef5d0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ef5d0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ef5d0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ef5d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000387, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ef5d0 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000477, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ef5d0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ef5d0 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000487, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7ef5d4 | 86 |
| expr_173 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef5d4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef5d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ef5d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100002c7, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ef5d4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef5d4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ef5d4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef5d8 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | store | 0x7ef5dc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ef5dc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef5dc | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ef5dc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ef5dc | 98 |
| expr_197 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef5dc | 99 |
| expr_199 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ef5dc | 100 |
| expr_201 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ef5dc | 101 |
| expr_203 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ef5dc | 102 |
| expr_205 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ef5dc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ef5e0 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ef5e0 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ef5e4 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ef5e4 | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ef5e8 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ef5e8 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | store | 0x7ef5ec | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7ef5ec | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef5ec | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ef5ec | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef5ec | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef5ec | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ef5ec | 116 |
| expr_233 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ef5ec | 117 |
| expr_235 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ef5ec | 118 |
| expr_237 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef5ec | 119 |
| expr_239 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ef5ec | 120 |
| expr_241 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ef5ec | 121 |
| expr_243 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ef5ec | 122 |
| expr_245 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ef5ec | 123 |
| expr_247 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef5ec | 124 |
| expr_249 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100002f7, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef5ec | 125 |
| expr_251 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef5ec | 126 |
| expr_253 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100003df, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ef5ec | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef5ec | 128 |
| expr_257 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ef5ec | 129 |
| expr_259 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7ef5f0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ef5f0 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ef5f0 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef5f0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ef5f0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef5f0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ef5f0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000307, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ef5f0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ef5f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x1000040f, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef5f0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef5f4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ef5f4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ef5f4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ef5f4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef5f8 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x180, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ef5fc | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7ef600 | 146 |
| expr_293 | ExprNode | None (ram, 0x7ef5b8, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ef60c | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (const, 0x30c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef610 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (const, 0xc, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7ef61c | 149 |
| expr_299 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ef61c | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ef61c | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef61c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef61c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ef61c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ef61c | 155 |
| expr_311 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ef61c | 156 |
| expr_313 | ExprNode | (unique, 0x100004df, 8) (unique, 0x1000020f, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_314 | StmtNode | assignment | 0x7ef61c | 157 |
| expr_315 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ef61c | 158 |
| expr_317 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (register, 0x40b0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ef61c | 159 |
| expr_319 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100004df, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ef61c | 160 |
| expr_321 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ef61c | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ef620 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x7ef620 | 163 |
| expr_327 | ExprNode | None (ram, 0x7ef640, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ef624 | 164 |
| expr_329 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ef624 | 165 |
| expr_331 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000227, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x7ef624 | 166 |
| expr_333 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ef624 | 167 |
| expr_335 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (register, 0x40b8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ef624 | 168 |
| expr_337 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ef624 | 169 |
| expr_339 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x10000337, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ef624 | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000507, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7ef62c | 171 |
| expr_343 | ExprNode | (unique, 0x1000004a, 12) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_344 | StmtNode | call | 0x7ef63c | 172 |
| expr_345 | ExprNode | None (ram, 0x31cfe0, 8), (unique, 0x1000006f, 8), (unique, 0x1000050f, 12), (... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ef63c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ef63c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ef63c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x124, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ef63c | 176 |
| expr_353 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ef63c | 177 |
| expr_355 | ExprNode | (unique, 0x1000050f, 12) (unique, 0x1000004a, 12) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ef640 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ef640 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ef640 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ef640 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ef644 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x32c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ef648 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x7ef64c | 184 |
| expr_369 | ExprNode | None (ram, 0x7ef61c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ef65c | 185 |
| expr_371 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x40a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ef65c | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000051b, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ef65c | 187 |
| expr_375 | ExprNode | (unique, 0x1000051b, 2) (register, 0x4008, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ef660 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ef664 | 189 |
| expr_379 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7ef664 | 190 |
| expr_381 | ExprNode | None (ram, 0x7ef670, 1), (unique, 0x31300, 1) | — | — |
| stmt_382 | StmtNode | call | 0x7ef66c | 191 |
| expr_383 | ExprNode | None (ram, 0x7ef6ac, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ef66c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ef66c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x152, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ef66c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x152, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ef670 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ef670 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ef670 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ef670 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ef670 | 199 |
| expr_399 | ExprNode | (unique, 0x10000423, 2) (register, 0x4040, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ef674 | 200 |
| expr_401 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ef674 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 2) (unique, 0x10000423, 2), (unique, 0x10000425, 2) | — | — |
| stmt_404 | StmtNode | load | 0x7ef678 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ef678 | 203 |
| expr_407 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ef678 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000247, 8), (unique, 0xb500, 8), (const, 0x1... | — | — |
| stmt_410 | StmtNode | assignment | 0x7ef67c | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x7ef67c | 206 |
| expr_413 | ExprNode | None (ram, 0x7ef694, 1), (unique, 0x31300, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ef684 | 207 |
| expr_415 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ef68c | 208 |
| expr_417 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 2), (const, 0x1f, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x7ef68c | 209 |
| expr_419 | ExprNode | None (ram, 0x7ef674, 1), (unique, 0x2b00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ef68c | 210 |
| expr_421 | ExprNode | (unique, 0x10000425, 2) (unique, 0x22f00, 2) | — | — |
| stmt_422 | StmtNode | store | 0x7ef690 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ef690 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ef690 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ef690 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x17e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ef690 | 215 |
| expr_431 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ef694 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ef694 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ef694 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_438 | StmtNode | return | 0x7ef6a8 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ef6a8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ef6a8 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ef6a8 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ef6a8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ef6a8 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ef6a8 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_452 | StmtNode | return | 0x7ef6a8 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7ef558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7ef564 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x96, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x96, 4) | exact |
| 3 | 0x7ef56c | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x7ef56c | if ((unique, 0x2000, 1)) goto (ram, 0x7ef598, 1) |  | (ram, 0x7ef598, 1), (unique, 0x2000, 1) | inferred |
| 5 | 0x7ef570 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x7ef570 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7ef574 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 8 | 0x7ef574 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x7ef578 | (unique, 0x22f00, 2) = (unique, 0x4bb00, 2) + (const, 0x20, 2) | (unique, 0x22f00, 2) | (unique, 0x4bb00, 2), (const, 0x20, 2) | exact |
| 10 | 0x7ef57c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x7ef580 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 12 | 0x7ef580 | (unique, 0x3c500, 2) = (unique, 0x4bb00, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4bb00, 2), (const, 0x1, 2) | exact |
| 13 | 0x7ef580 | (unique, 0x3c500, 2) = phi((unique, 0x22f00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x22f00, 2), (unique, 0x3c500, 2) | inferred |
| 14 | 0x7ef584 | (unique, 0x1000005a, 2) = int_and((unique, 0x3c500, 2), (const, 0xffe0, 2)) | (unique, 0x1000005a, 2) | (unique, 0x3c500, 2), (const, 0xffe0, 2) | inferred |
| 15 | 0x7ef588 | (unique, 0x74a00, 2) = (unique, 0x10000056, 2) - (unique, 0x1000005a, 2) | (unique, 0x74a00, 2) | (unique, 0x10000056, 2), (unique, 0x1000005a, 2) | exact |
| 16 | 0x7ef58c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 17 | 0x7ef58c | (unique, 0x10000056, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x10000056, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7ef58c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 19 | 0x7ef58c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 20 | 0x7ef58c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x63, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x63, 4) | inferred |
| 21 | 0x7ef58c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7ef590 | (unique, 0xb500, 8) = int_sext((unique, 0x74a00, 2)) | (unique, 0xb500, 8) | (unique, 0x74a00, 2) | inferred |
| 23 | 0x7ef594 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x7ef594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 25 | 0x7ef594 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 26 | 0x7ef594 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x72, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x72, 4) | inferred |
| 27 | 0x7ef594 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 28 | 0x7ef594 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009f, 8), (unique, 0xb500, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (unique, 0xb500, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7ef598 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x7ef598 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 31 | 0x7ef598 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 32 | 0x7ef598 | (unique, 0x1000041f, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000041f, 4) | (ram, 0xcdc580, 4) | inferred |
| 33 | 0x7ef5a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x7ef5b0 | (register, 0x4048, 8) = copy((const, 0x30c, 8)) | (register, 0x4048, 8) | (const, 0x30c, 8) | inferred |
| 35 | 0x7ef5b4 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b83126f, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3b83126f, 4) | inferred |
| 36 | 0x7ef5b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x7ef5b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7ef5b8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x7ef5b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x7ef5b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 41 | 0x7ef5b8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 42 | 0x7ef5b8 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7ef5b8 | (unique, 0x10000427, 8) = ptradd((unique, 0x100000b7, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000427, 8) | (unique, 0x100000b7, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 44 | 0x7ef5b8 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ef5b8 | (unique, 0x10000437, 8) = (unique, 0x1000042f, 8) + (register, 0x4048, 8) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (register, 0x4048, 8) | exact |
| 46 | 0x7ef5b8 | (unique, 0x1000025f, 8) = cast((unique, 0x10000427, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000427, 8) | inferred |
| 47 | 0x7ef5b8 | (unique, 0x1000042f, 8) = cast((unique, 0x10000267, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000267, 8) | inferred |
| 48 | 0x7ef5b8 | (unique, 0xe300, 8) = cast((unique, 0x10000437, 8)) | (unique, 0xe300, 8) | (unique, 0x10000437, 8) | inferred |
| 49 | 0x7ef5bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 50 | 0x7ef5bc | if ((unique, 0x31500, 1)) goto (ram, 0x7ef5f4, 1) |  | (ram, 0x7ef5f4, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x7ef5c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7ef5c4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 53 | 0x7ef5c4 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ef5c4 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7ef5c4 | (unique, 0x10000447, 8) = (unique, 0x1000043f, 8) + (register, 0x4040, 8) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (register, 0x4040, 8) | exact |
| 56 | 0x7ef5c4 | (unique, 0x1000043f, 8) = cast((unique, 0x1000034f, 8)) | (unique, 0x1000043f, 8) | (unique, 0x1000034f, 8) | inferred |
| 57 | 0x7ef5c4 | (unique, 0xc000, 8) = cast((unique, 0x10000447, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8) | inferred |
| 58 | 0x7ef5c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7ef5c8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 60 | 0x7ef5c8 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ef5c8 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ef5c8 | (unique, 0x10000457, 8) = (unique, 0x1000044f, 8) + (register, 0x4040, 8) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (register, 0x4040, 8) | exact |
| 63 | 0x7ef5c8 | (unique, 0x1000044f, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000035f, 8) | inferred |
| 64 | 0x7ef5c8 | (unique, 0xc000, 8) = cast((unique, 0x10000457, 8)) | (unique, 0xc000, 8) | (unique, 0x10000457, 8) | inferred |
| 65 | 0x7ef5cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7ef5cc | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 67 | 0x7ef5cc | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ef5cc | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x4, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7ef5cc | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (register, 0x4040, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (register, 0x4040, 8) | exact |
| 70 | 0x7ef5cc | (unique, 0x1000045f, 8) = cast((unique, 0x10000377, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000377, 8) | inferred |
| 71 | 0x7ef5cc | (unique, 0xc000, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8) | inferred |
| 72 | 0x7ef5d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 73 | 0x7ef5d0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x7ef5d0 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 75 | 0x7ef5d0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 76 | 0x7ef5d0 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ef5d0 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ef5d0 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ef5d0 | (unique, 0x10000477, 8) = (unique, 0x1000046f, 8) + (register, 0x4040, 8) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (register, 0x4040, 8) | exact |
| 80 | 0x7ef5d0 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7ef5d0 | (unique, 0x10000487, 8) = (unique, 0x1000047f, 8) + (register, 0x4040, 8) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (register, 0x4040, 8) | exact |
| 82 | 0x7ef5d0 | (unique, 0x1000046f, 8) = cast((unique, 0x10000387, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000387, 8) | inferred |
| 83 | 0x7ef5d0 | (unique, 0xef00, 8) = cast((unique, 0x10000477, 8)) | (unique, 0xef00, 8) | (unique, 0x10000477, 8) | inferred |
| 84 | 0x7ef5d0 | (unique, 0x1000047f, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000039f, 8) | inferred |
| 85 | 0x7ef5d0 | (unique, 0x1a2300, 8) = cast((unique, 0x10000487, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000487, 8) | inferred |
| 86 | 0x7ef5d4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x7ef5d4 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 88 | 0x7ef5d4 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ef5d4 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7ef5d4 | (unique, 0x10000497, 8) = (unique, 0x1000048f, 8) + (register, 0x4040, 8) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (register, 0x4040, 8) | exact |
| 91 | 0x7ef5d4 | (unique, 0x1000048f, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100003b7, 8) | inferred |
| 92 | 0x7ef5d4 | (unique, 0xc000, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8) | inferred |
| 93 | 0x7ef5d8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x7ef5dc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 95 | 0x7ef5dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 96 | 0x7ef5dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 97 | 0x7ef5dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc3, 4) | inferred |
| 98 | 0x7ef5dc | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 99 | 0x7ef5dc | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ef5dc | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7ef5dc | (unique, 0x100004a7, 8) = (unique, 0x1000049f, 8) + (register, 0x4040, 8) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (register, 0x4040, 8) | exact |
| 102 | 0x7ef5dc | (unique, 0x1000049f, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0x1000049f, 8) | (unique, 0x100003cf, 8) | inferred |
| 103 | 0x7ef5dc | (unique, 0xc000, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8) | inferred |
| 104 | 0x7ef5e0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000041f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x1000041f, 4) | inferred |
| 105 | 0x7ef5e0 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x7ef5e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000041f, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x1000041f, 4) | inferred |
| 107 | 0x7ef5e4 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7ef5e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000041f, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x1000041f, 4) | inferred |
| 109 | 0x7ef5e8 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7ef5ec | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 111 | 0x7ef5ec | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 112 | 0x7ef5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 113 | 0x7ef5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 114 | 0x7ef5ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcb, 4) | inferred |
| 115 | 0x7ef5ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd, 4) | inferred |
| 116 | 0x7ef5ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcb, 4) | inferred |
| 117 | 0x7ef5ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcd, 4) | inferred |
| 118 | 0x7ef5ec | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 119 | 0x7ef5ec | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 120 | 0x7ef5ec | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7ef5ec | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ef5ec | (unique, 0x100003df, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ef5ec | (unique, 0x100004b7, 8) = (unique, 0x100004af, 8) + (register, 0x4040, 8) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (register, 0x4040, 8) | exact |
| 124 | 0x7ef5ec | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 125 | 0x7ef5ec | (unique, 0x100004c7, 8) = (unique, 0x100004bf, 8) + (register, 0x4040, 8) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (register, 0x4040, 8) | exact |
| 126 | 0x7ef5ec | (unique, 0x100004af, 8) = cast((unique, 0x100003df, 8)) | (unique, 0x100004af, 8) | (unique, 0x100003df, 8) | inferred |
| 127 | 0x7ef5ec | (unique, 0xef00, 8) = cast((unique, 0x100004b7, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b7, 8) | inferred |
| 128 | 0x7ef5ec | (unique, 0x100004bf, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100003f7, 8) | inferred |
| 129 | 0x7ef5ec | (unique, 0x282500, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0x282500, 8) | (unique, 0x100004c7, 8) | inferred |
| 130 | 0x7ef5f0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 131 | 0x7ef5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 132 | 0x7ef5f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 133 | 0x7ef5f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf, 4) | inferred |
| 134 | 0x7ef5f0 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 135 | 0x7ef5f0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ef5f0 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 137 | 0x7ef5f0 | (unique, 0x100004d7, 8) = (unique, 0x100004cf, 8) + (register, 0x4040, 8) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (register, 0x4040, 8) | exact |
| 138 | 0x7ef5f0 | (unique, 0x100004cf, 8) = cast((unique, 0x1000040f, 8)) | (unique, 0x100004cf, 8) | (unique, 0x1000040f, 8) | inferred |
| 139 | 0x7ef5f0 | (unique, 0xc000, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8) | inferred |
| 140 | 0x7ef5f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 141 | 0x7ef5f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x7ef5f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 143 | 0x7ef5f4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 144 | 0x7ef5f8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x180, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x180, 8) | inferred |
| 145 | 0x7ef5fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 146 | 0x7ef600 | if ((register, 0x108, 1)) goto (ram, 0x7ef5b8, 1) |  | (ram, 0x7ef5b8, 1), (register, 0x108, 1) | inferred |
| 147 | 0x7ef60c | (register, 0x40b0, 8) = copy((const, 0x30c, 8)) | (register, 0x40b0, 8) | (const, 0x30c, 8) | inferred |
| 148 | 0x7ef610 | (register, 0x40b8, 8) = copy((const, 0xc, 8)) | (register, 0x40b8, 8) | (const, 0xc, 8) | inferred |
| 149 | 0x7ef61c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x7ef61c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x7ef61c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x7ef61c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x7ef61c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 154 | 0x7ef61c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 155 | 0x7ef61c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 156 | 0x7ef61c | (unique, 0x100004df, 8) = ptradd((unique, 0x1000020f, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100004df, 8) | (unique, 0x1000020f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 157 | 0x7ef61c | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7ef61c | (unique, 0x100004ef, 8) = (unique, 0x100004e7, 8) + (register, 0x40b0, 8) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (register, 0x40b0, 8) | exact |
| 159 | 0x7ef61c | (unique, 0x10000317, 8) = cast((unique, 0x100004df, 8)) | (unique, 0x10000317, 8) | (unique, 0x100004df, 8) | inferred |
| 160 | 0x7ef61c | (unique, 0x100004e7, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000031f, 8) | inferred |
| 161 | 0x7ef61c | (unique, 0xe300, 8) = cast((unique, 0x100004ef, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ef, 8) | inferred |
| 162 | 0x7ef620 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 163 | 0x7ef620 | if ((unique, 0x31500, 1)) goto (ram, 0x7ef640, 1) |  | (ram, 0x7ef640, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x7ef624 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 165 | 0x7ef624 | (unique, 0x100004f7, 8) = ptradd((unique, 0x10000227, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000227, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 166 | 0x7ef624 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7ef624 | (unique, 0x10000507, 8) = (unique, 0x100004ff, 8) + (register, 0x40b8, 8) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (register, 0x40b8, 8) | exact |
| 168 | 0x7ef624 | (unique, 0x1000032f, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100004f7, 8) | inferred |
| 169 | 0x7ef624 | (unique, 0x100004ff, 8) = cast((unique, 0x10000337, 8)) | (unique, 0x100004ff, 8) | (unique, 0x10000337, 8) | inferred |
| 170 | 0x7ef624 | (unique, 0x24100, 8) = cast((unique, 0x10000507, 8)) | (unique, 0x24100, 8) | (unique, 0x10000507, 8) | inferred |
| 171 | 0x7ef62c | (unique, 0x1000004a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000004a, 12) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 172 | 0x7ef63c | (ram, 0x31cfe0, 8)((unique, 0x1000006f, 8), (unique, 0x1000050f, 12), (const, 0x40000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x31cfe0, 8), (unique, 0x1000006f, 8), (unique, 0x1000050f, 1... | inferred |
| 173 | 0x7ef63c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 174 | 0x7ef63c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 175 | 0x7ef63c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x124, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x124, 4) | inferred |
| 176 | 0x7ef63c | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 177 | 0x7ef63c | (unique, 0x1000050f, 12) = cast((unique, 0x1000004a, 12)) | (unique, 0x1000050f, 12) | (unique, 0x1000004a, 12) | inferred |
| 178 | 0x7ef640 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 179 | 0x7ef640 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x7ef640 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x7ef640 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 182 | 0x7ef644 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x32c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x32c, 8) | inferred |
| 183 | 0x7ef648 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | exact |
| 184 | 0x7ef64c | if ((register, 0x108, 1)) goto (ram, 0x7ef61c, 1) |  | (ram, 0x7ef61c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7ef65c | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x40a0, 4) | exact |
| 186 | 0x7ef65c | (register, 0x40a0, 4) = int_zext((unique, 0x1000051b, 2)) | (register, 0x40a0, 4) | (unique, 0x1000051b, 2) | inferred |
| 187 | 0x7ef65c | (unique, 0x1000051b, 2) = cast((register, 0x4008, 2)) | (unique, 0x1000051b, 2) | (register, 0x4008, 2) | inferred |
| 188 | 0x7ef660 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 189 | 0x7ef664 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7ef664 | if ((unique, 0x31300, 1)) goto (ram, 0x7ef670, 1) |  | (ram, 0x7ef670, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x7ef66c | (ram, 0x7ef6ac, 8)((register, 0x4000, 8)) |  | (ram, 0x7ef6ac, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x7ef66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 193 | 0x7ef66c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152, 4) | inferred |
| 194 | 0x7ef66c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x152, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x152, 4) | inferred |
| 195 | 0x7ef670 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 196 | 0x7ef670 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x7ef670 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 198 | 0x7ef670 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 199 | 0x7ef670 | (unique, 0x10000423, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000423, 2) | (register, 0x4040, 2) | inferred |
| 200 | 0x7ef674 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 201 | 0x7ef674 | (register, 0x4040, 2) = phi((unique, 0x10000423, 2), (unique, 0x10000425, 2)) | (register, 0x4040, 2) | (unique, 0x10000423, 2), (unique, 0x10000425, 2) | inferred |
| 202 | 0x7ef678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x7ef678 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 204 | 0x7ef678 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000247, 8), (unique, 0xb500, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000247, 8), (unique, 0xb500, 8), (const, 0x1, 8) | inferred |
| 205 | 0x7ef67c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 206 | 0x7ef67c | if ((unique, 0x31300, 1)) goto (ram, 0x7ef694, 1) |  | (ram, 0x7ef694, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x7ef684 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 208 | 0x7ef68c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 2), (const, 0x1f, 2)) | (unique, 0x2b00, 1) | (register, 0x4040, 2), (const, 0x1f, 2) | inferred |
| 209 | 0x7ef68c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ef674, 1) |  | (ram, 0x7ef674, 1), (unique, 0x2b00, 1) | inferred |
| 210 | 0x7ef68c | (unique, 0x10000425, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000425, 2) | (unique, 0x22f00, 2) | inferred |
| 211 | 0x7ef690 | *((unique, 0x10000257, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x0, 4) | exact |
| 212 | 0x7ef690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 213 | 0x7ef690 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17e, 4) | inferred |
| 214 | 0x7ef690 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17e, 4) | inferred |
| 215 | 0x7ef690 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7ef694 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 217 | 0x7ef694 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 218 | 0x7ef694 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 219 | 0x7ef6a8 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x7ef6a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 221 | 0x7ef6a8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 222 | 0x7ef6a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 223 | 0x7ef6a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 224 | 0x7ef6a8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 225 | 0x7ef6a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 226 | 0x7ef6a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef534\n0x7ef56c"]
    BB1["Block 1\n0x7ef570\n0x7ef580"]
    BB2["Block 2\n0x7ef580\n0x7ef580"]
    BB3["Block 3\n0x7ef580\n0x7ef594"]
    BB4["Block 4\n0x7ef598\n0x7ef5b4"]
    BB5["Block 5\n0x7ef5b8\n0x7ef5bc"]
    BB6["Block 6\n0x7ef5c0\n0x7ef5f0"]
    BB7["Block 7\n0x7ef5f4\n0x7ef600"]
    BB8["Block 8\n0x7ef604\n0x7ef618"]
    BB9["Block 9\n0x7ef61c\n0x7ef620"]
    BB10["Block 10\n0x7ef624\n0x7ef63c"]
    BB11["Block 11\n0x7ef640\n0x7ef64c"]
    BB12["Block 12\n0x7ef650\n0x7ef664"]
    BB13["Block 13\n0x7ef668\n0x7ef66c"]
    BB14["Block 14\n0x7ef670\n0x7ef670"]
    BB15["Block 15\n0x7ef674\n0x7ef67c"]
    BB16["Block 16\n0x7ef694\n0x7ef6a8"]
    BB17["Block 17\n0x7ef680\n0x7ef68c"]
    BB18["Block 18\n0x7ef690\n0x7ef6a8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef534 | 0x7ef56c | 0 | 2 |
| 1 | 0x7ef570 | 0x7ef580 | 1 | 2 |
| 2 | 0x7ef580 | 0x7ef580 | 1 | 1 |
| 3 | 0x7ef580 | 0x7ef594 | 2 | 1 |
| 4 | 0x7ef598 | 0x7ef5b4 | 2 | 1 |
| 5 | 0x7ef5b8 | 0x7ef5bc | 2 | 2 |
| 6 | 0x7ef5c0 | 0x7ef5f0 | 1 | 1 |
| 7 | 0x7ef5f4 | 0x7ef600 | 2 | 2 |
| 8 | 0x7ef604 | 0x7ef618 | 1 | 1 |
| 9 | 0x7ef61c | 0x7ef620 | 2 | 2 |
| 10 | 0x7ef624 | 0x7ef63c | 1 | 1 |
| 11 | 0x7ef640 | 0x7ef64c | 2 | 2 |
| 12 | 0x7ef650 | 0x7ef664 | 1 | 2 |
| 13 | 0x7ef668 | 0x7ef66c | 1 | 1 |
| 14 | 0x7ef670 | 0x7ef670 | 2 | 1 |
| 15 | 0x7ef674 | 0x7ef67c | 2 | 2 |
| 16 | 0x7ef694 | 0x7ef6a8 | 1 | 0 |
| 17 | 0x7ef680 | 0x7ef68c | 1 | 2 |
| 18 | 0x7ef690 | 0x7ef6a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef534\n0x7ef56f"]
    BB1["Block 1\n0x7ef570\n0x7ef597"]
    BB2["Block 2\n0x7ef598\n0x7ef5b7"]
    BB3["Block 3\n0x7ef5b8\n0x7ef5bf"]
    BB4["Block 4\n0x7ef5c0\n0x7ef5f3"]
    BB5["Block 5\n0x7ef5f4\n0x7ef603"]
    BB6["Block 6\n0x7ef604\n0x7ef61b"]
    BB7["Block 7\n0x7ef61c\n0x7ef623"]
    BB8["Block 8\n0x7ef624\n0x7ef63f"]
    BB9["Block 9\n0x7ef640\n0x7ef64f"]
    BB10["Block 10\n0x7ef650\n0x7ef667"]
    BB11["Block 11\n0x7ef668\n0x7ef66f"]
    BB12["Block 12\n0x7ef670\n0x7ef673"]
    BB13["Block 13\n0x7ef674\n0x7ef67f"]
    BB14["Block 14\n0x7ef680\n0x7ef68f"]
    BB15["Block 15\n0x7ef690\n0x7ef693"]
    BB16["Block 16\n0x7ef694\n0x7ef6ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef534 | 0x7ef56f | 15 |
| 1 | 0x7ef570 | 0x7ef597 | 10 |
| 2 | 0x7ef598 | 0x7ef5b7 | 8 |
| 3 | 0x7ef5b8 | 0x7ef5bf | 2 |
| 4 | 0x7ef5c0 | 0x7ef5f3 | 13 |
| 5 | 0x7ef5f4 | 0x7ef603 | 4 |
| 6 | 0x7ef604 | 0x7ef61b | 6 |
| 7 | 0x7ef61c | 0x7ef623 | 2 |
| 8 | 0x7ef624 | 0x7ef63f | 7 |
| 9 | 0x7ef640 | 0x7ef64f | 4 |
| 10 | 0x7ef650 | 0x7ef667 | 6 |
| 11 | 0x7ef668 | 0x7ef66f | 2 |
| 12 | 0x7ef670 | 0x7ef673 | 1 |
| 13 | 0x7ef674 | 0x7ef67f | 3 |
| 14 | 0x7ef680 | 0x7ef68f | 4 |
| 15 | 0x7ef690 | 0x7ef693 | 1 |
| 16 | 0x7ef694 | 0x7ef6ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StreamNumber | typedef Int16 sword |
| parameter | this | CWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cfe0, 8) |
| call_arg | callee: (ram, 0x7ef6ac, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update_OncePerFrame["Update_OncePerFrame"]
    Update_caller["Update"]
    Update_caller --> Update_OncePerFrame
    ExtinguishPointWithWater_callee["ExtinguishPointWithWater"]
    Update_OncePerFrame -->|"call"| ExtinguishPointWithWater_callee
    PushPeds_callee["PushPeds"]
    Update_OncePerFrame -->|"call"| PushPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWaterCannons` | `0x7f04cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtinguishPointWithWater` | `CFireManager` | `0x31cfe0` | `0x7ef63c` | No | Yes | ExtinguishPointWithWater |
| `PushPeds` | `CWaterCannon` | `0x7ef6ac` | `0x7ef66c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f68` | — | — | INDIRECTION | No | Yes |
| `0x90d380` | — | — | DATA | No | Yes |
| `0x7f04fc` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0518` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f053c` | CWaterCannons::Update | CWaterCannons | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWaterCannon::Update_OncePerFrame | CWaterCannon | WRITE | Yes | Yes |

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

