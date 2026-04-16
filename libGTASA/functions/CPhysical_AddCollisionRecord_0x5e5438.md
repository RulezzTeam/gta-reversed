# Function: `AddCollisionRecord`

> **Qualified Name:** `CPhysical::AddCollisionRecord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5438` |
| **Signature** | `void AddCollisionRecord(CPhysical * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x5e5438` .. `0x5e54fb` |

## Function Metadata

**Comment:**

Physical.cpp:1799
DWARF DIE: a2e7a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddCollisionRecord(CPhysical * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e5438
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void AddCollisionRecord(CPhysical * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CPhysical * | CPhysical
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1799
   DWARF DIE: a2e7a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddCollisionRecord(CPhysical * this, CEntity * pEntity) */

void __thiscall CPhysical::AddCollisionRecord(CPhysical *this,CEntity *pEntity)

{
  uint uVar1;
  CPhysicalFlags CVar2;
  CEntityInfo CVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  
  CVar2 = this->m_nPhysicalFlags;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetType(CEntity * this) */
  CVar3 = (this->super_CEntity).m_info;
  this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 0x200);
  this->m_LastCollisionTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((((byte)CVar3 & 7) == 2) && (((byte)pEntity->m_info & 7) == 2)) {
    if (*(short *)&this[3].field_0xd4 == -1) {
      *(undefined2 *)&this[3].field_0xd4 = 15000;
    }
    if (*(short *)&pEntity[0xe].field_0x5c == -1) {
      *(undefined2 *)&pEntity[0xe].field_0x5c = 15000;
      uVar1 = (uint)this->m_nPhysicalFlags >> 0x1c & 1;
      goto joined_r0x005e5494;
    }
  }
  uVar1 = (uint)CVar2 & 0x10000000;
joined_r0x005e5494:
  if (uVar1 != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    bVar4 = this->m_nNoOfCollisionRecords;
    uVar5 = (ulong)bVar4;
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      lVar6 = 0;
      do {
        if (this->m_aCollisionRecordPtrs[lVar6] == pEntity) {
          return;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < (long)uVar5);
      if (5 < bVar4) {
        return;
      }
    }
    this->m_aCollisionRecordPtrs[uVar5] = pEntity;
    this->m_nNoOfCollisionRecords = bVar4 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e5438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e5438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e5440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5e5440` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e5440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e5444` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000011f, 4), (const, 0x200, 4)` | Bitwise OR |
| 6 | `0x5e5444` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x5e5448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000123, 4)` | Store value to memory address |
| 8 | `0x5e5448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5e5448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e5448` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e5450` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000127, 1), (const, 0x7, 1)` | Bitwise AND |
| 12 | `0x5e5450` | **CAST** | `(unique, 0x10000127, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x5e5454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 14 | `0x5e545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 15 | `0x5e545c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e545c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e5460` | **CBRANCH** | `` | `(ram, 0x5e5494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5e5464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5e5464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e5468` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000128, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x5e5468` | **CAST** | `(unique, 0x10000128, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x5e546c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 23 | `0x5e5470` | **CBRANCH** | `` | `(ram, 0x5e5494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5e5474` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 25 | `0x5e5474` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5e5474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000062, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e5474` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x5e5478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 29 | `0x5e547c` | **CBRANCH** | `` | `(ram, 0x5e5488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 31 | `0x5e5484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e5484` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5e5484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000072, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e5484` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 35 | `0x5e5488` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 36 | `0x5e5488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5e5488` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5e5488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000082, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e5488` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x5e548c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 41 | `0x5e5490` | **CBRANCH** | `` | `(ram, 0x5e54e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5e5494` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x5e5494` | **CBRANCH** | `` | `(ram, 0x5e54e4, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5e5494` | **INT_AND** | `(unique, 0x10000024, 4)` | `(unique, 0x10000141, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 45 | `0x5e5494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5e5494` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5e5494` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000024, 4), (unique, 0x30a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5e5494` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 49 | `0x5e5498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x5e5498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5e5498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e549c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x5e549c` | **CBRANCH** | `` | `(ram, 0x5e54d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5e54a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x5e54a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x5e54a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5e54a8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e54a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5e54ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 60 | `0x5e54b0` | **CBRANCH** | `` | `(ram, 0x5e54e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5e54b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x5e54bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000151, 8)` | Signed integer less-than (<) |
| 63 | `0x5e54bc` | **CBRANCH** | `` | `(ram, 0x5e54a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5e54bc` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 65 | `0x5e54c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 66 | `0x5e54c8` | **CBRANCH** | `` | `(ram, 0x5e54d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5e54d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x5e54d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5e54d8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 70 | `0x5e54dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 71 | `0x5e54dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000fb, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e54dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e54dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5e54e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 75 | `0x5e54e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e54e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e54e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x5e54e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x5e54e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000fb, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5e54e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000fb, 4)` | Direct copy/assignment of a value |
| 81 | `0x5e54e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x5e54e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000fb, 4)` | Direct copy/assignment of a value |
| 83 | `0x5e54e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x5e54ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 85 | `0x5e54ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e54ec` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5e54ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e2, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e54ec` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 89 | `0x5e54f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5e54f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e54f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000014d, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x5e54f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x5e54f4` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 118 | 348 | 230 |
| lVar6 | (register, 0x4048, 8) | ? | — | 118 | 433 | 315 |
| lVar6 | (register, 0x4048, 8) | ? | — | 92 | 348 | 256 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 88 | 163 | 75 |
| uVar5 | (register, 0x4040, 8) | ? | — | 89 | 455 | 366 |
| uVar5 | (register, 0x4048, 8) | ? | — | 346 | 434 | 88 |
| uVar5 | (register, 0x4048, 8) | ? | — | 173 | 346 | 173 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 1 | 452 | 451 |
| pEntity | (register, 0x4008, 8) | ? | — | 109 | 426 | 317 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 5 | 447 | 442 |
| this | (register, 0x4000, 8) | ? | — | 404 | 428 | 24 |
| uVar1 | (unique, 0x30a00, 4) | ? | — | 182 | 431 | 249 |
| uVar1 | (unique, 0x10000024, 4) | ? | — | 381 | 431 | 50 |
| uVar1 | (unique, 0x100000ff, 4) | ? | — | 84 | 431 | 347 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x5e54a8 | PTRADD@0x5e54a8, INT_ADD@0x5e54b4 |
| uVar5 | (register, 0x4048, 8) | 0x5e54d4 | PTRADD@0x5e54dc |
| uVar1 | (unique, 0x100000ff, 4) | 0x5e5494 | INT_NOTEQUAL@0x5e5494 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e5438 | — |
| block_1 | BlockNode | B1 | 0x5e5464 | — |
| block_2 | BlockNode | B2 | 0x5e5474 | — |
| block_3 | BlockNode | B3 | 0x5e5480 | — |
| block_4 | BlockNode | B4 | 0x5e5488 | — |
| block_5 | BlockNode | B5 | 0x5e5494 | — |
| block_6 | BlockNode | B6 | 0x5e54e8 | — |
| block_7 | BlockNode | B7 | 0x5e5494 | — |
| block_8 | BlockNode | B8 | 0x5e5498 | — |
| block_9 | BlockNode | B9 | 0x5e54d0 | — |
| block_10 | BlockNode | B10 | 0x5e54a0 | — |
| block_11 | BlockNode | B11 | 0x5e54a8 | — |
| block_12 | BlockNode | B12 | 0x5e54e4 | — |
| block_13 | BlockNode | B13 | 0x5e54b4 | — |
| block_14 | BlockNode | B14 | 0x5e54c0 | — |
| block_15 | BlockNode | B15 | 0x5e54e4 | — |
| block_16 | BlockNode | B16 | 0x5e54d4 | — |
| block_17 | BlockNode | B17 | 0x5e54e4 | — |
| stmt_0 | StmtNode | load | 0x5e5438 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e5438 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5e5440 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e5440 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e5440 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003a, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e5444 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000011f, 4), (const, 0x200, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e5444 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5e5448 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000123, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e5448 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e5448 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e5448 | 10 |
| expr_21 | ExprNode | (unique, 0x10000123, 4) (unique, 0x59b00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e5450 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000127, 1), (const, 0x7, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e5450 | 12 |
| expr_25 | ExprNode | (unique, 0x10000127, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e5454 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5e545c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e545c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e545c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5e5460 | 17 |
| expr_35 | ExprNode | None (ram, 0x5e5494, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5e5464 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e5464 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e5468 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000128, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e5468 | 21 |
| expr_43 | ExprNode | (unique, 0x10000128, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e546c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5e5470 | 23 |
| expr_47 | ExprNode | None (ram, 0x5e5494, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5e5474 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e5474 | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_52 | StmtNode | assignment | 0x5e5474 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000062, 8), (const, 0xd4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e5474 | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e5478 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x5e547c | 29 |
| expr_59 | ExprNode | None (ram, 0x5e5488, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5e5484 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x3a98, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e5484 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e5484 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_66 | StmtNode | assignment | 0x5e5484 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000072, 8), (const, 0xd4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e5484 | 34 |
| expr_69 | ExprNode | (unique, 0x10000131, 8) (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5e5488 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e5488 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e5488 | 37 |
| expr_75 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e5488 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000082, 8), (const, 0x5c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e5488 | 39 |
| expr_79 | ExprNode | (unique, 0x10000139, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e548c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x5e5490 | 41 |
| expr_83 | ExprNode | None (ram, 0x5e54e8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e5494 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000ff, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5e5494 | 43 |
| expr_87 | ExprNode | None (ram, 0x5e54e4, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e5494 | 44 |
| expr_89 | ExprNode | (unique, 0x10000024, 4) (unique, 0x10000141, 4), (const, 0x10000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e5494 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e5494 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fb, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e5494 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x10000024, 4), (unique, 0x30a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e5494 | 48 |
| expr_97 | ExprNode | (unique, 0x10000141, 4) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x5e5498 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e5498 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e5498 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e549c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5e549c | 53 |
| expr_107 | ExprNode | None (ram, 0x5e54d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e54a0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5e54a8 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e54a8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e54a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e54a8 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x5e54ac | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5e54b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x5e54e4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e54b4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e54bc | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000151, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5e54bc | 63 |
| expr_127 | ExprNode | None (ram, 0x5e54a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e54bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e54c8 | 65 |
| expr_131 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x5e54c8 | 66 |
| expr_133 | ExprNode | None (ram, 0x5e54d4, 1), (unique, 0x2000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e54d0 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e54d4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e54d8 | 69 |
| expr_139 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5e54dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e54dc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000fb, 4), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e54dc | 72 |
| expr_145 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e54dc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | store | 0x5e54e0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e54e0 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e54e0 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_154 | StmtNode | return | 0x5e54e4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e54e4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e54e4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000fb, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e54e4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000fb, 4) | — | — |
| stmt_162 | StmtNode | return | 0x5e54e4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e54e4 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000fb, 4) | — | — |
| stmt_166 | StmtNode | return | 0x5e54e4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5e54ec | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x3a98, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e54ec | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e54ec | 86 |
| expr_173 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e54ec | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e2, 8), (const, 0x5c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e54ec | 88 |
| expr_177 | ExprNode | (unique, 0x10000145, 8) (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5e54f0 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e54f0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e54f4 | 91 |
| expr_183 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000014d, 4), (const, 0x1c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e54f4 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e54f4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e5438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e5438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e5440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5e5440 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5e5440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003a, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x5e5444 | (unique, 0x59b00, 4) = int_or((unique, 0x1000011f, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000011f, 4), (const, 0x200, 4) | inferred |
| 6 | 0x5e5444 | (unique, 0x1000011f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000011f, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x5e5448 | *((unique, 0xc000, 8)) = (unique, 0x10000123, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000123, 4) | exact |
| 8 | 0x5e5448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa, 4) | inferred |
| 9 | 0x5e5448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 10 | 0x5e5448 | (unique, 0x10000123, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000123, 4) | (unique, 0x59b00, 4) | inferred |
| 11 | 0x5e5450 | (unique, 0x24300, 1) = int_and((unique, 0x10000127, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000127, 1), (const, 0x7, 1) | inferred |
| 12 | 0x5e5450 | (unique, 0x10000127, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000127, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x5e5454 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 14 | 0x5e545c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 15 | 0x5e545c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 16 | 0x5e545c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x5e5460 | if ((register, 0x108, 1)) goto (ram, 0x5e5494, 1) |  | (ram, 0x5e5494, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5e5464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5e5464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x5e5468 | (unique, 0x24300, 1) = int_and((unique, 0x10000128, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000128, 1), (const, 0x7, 1) | inferred |
| 21 | 0x5e5468 | (unique, 0x10000128, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000128, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x5e546c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 23 | 0x5e5470 | if ((register, 0x108, 1)) goto (ram, 0x5e5494, 1) |  | (ram, 0x5e5494, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5e5474 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 25 | 0x5e5474 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 26 | 0x5e5474 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000062, 8), (const, 0xd4, 8) | inferred |
| 27 | 0x5e5474 | (unique, 0x10000129, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000129, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x5e5478 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 29 | 0x5e547c | if ((register, 0x108, 1)) goto (ram, 0x5e5488, 1) |  | (ram, 0x5e5488, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5e5484 | *((unique, 0x10000131, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x3a98, 2) | exact |
| 31 | 0x5e5484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 32 | 0x5e5484 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 33 | 0x5e5484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000072, 8), (const, 0xd4, 8) | inferred |
| 34 | 0x5e5484 | (unique, 0x10000131, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000131, 8) | (unique, 0xbe00, 8) | inferred |
| 35 | 0x5e5488 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 36 | 0x5e5488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x5e5488 | (unique, 0x10000082, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 38 | 0x5e5488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000082, 8), (const, 0x5c, 8) | inferred |
| 39 | 0x5e5488 | (unique, 0x10000139, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000139, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x5e548c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 41 | 0x5e5490 | if ((register, 0x108, 1)) goto (ram, 0x5e54e8, 1) |  | (ram, 0x5e54e8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5e5494 | (unique, 0x100000fa, 1) = int_notequal((unique, 0x100000ff, 4), (const, 0x0, 4)) | (unique, 0x100000fa, 1) | (unique, 0x100000ff, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5e5494 | if ((unique, 0x100000fa, 1)) goto (ram, 0x5e54e4, 1) |  | (ram, 0x5e54e4, 1), (unique, 0x100000fa, 1) | inferred |
| 44 | 0x5e5494 | (unique, 0x10000024, 4) = int_and((unique, 0x10000141, 4), (const, 0x10000000, 4)) | (unique, 0x10000024, 4) | (unique, 0x10000141, 4), (const, 0x10000000, 4) | inferred |
| 45 | 0x5e5494 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x5e5494 | (unique, 0x100000fb, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100000fb, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x5e5494 | (unique, 0x100000ff, 4) = phi((unique, 0x10000024, 4), (unique, 0x30a00, 4)) | (unique, 0x100000ff, 4) | (unique, 0x10000024, 4), (unique, 0x30a00, 4) | inferred |
| 48 | 0x5e5494 | (unique, 0x10000141, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000141, 4) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x5e5498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x5e5498 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x5e5498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 52 | 0x5e549c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e549c | if ((unique, 0x31600, 1)) goto (ram, 0x5e54d0, 1) |  | (ram, 0x5e54d0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x5e54a0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x5e54a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x5e54a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x5e54a8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 58 | 0x5e54a8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5e54ac | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x5e54b0 | if ((register, 0x108, 1)) goto (ram, 0x5e54e4, 1) |  | (ram, 0x5e54e4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5e54b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 62 | 0x5e54bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000151, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000151, 8) | inferred |
| 63 | 0x5e54bc | if ((unique, 0x2400, 1)) goto (ram, 0x5e54a8, 1) |  | (ram, 0x5e54a8, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x5e54bc | (unique, 0x10000151, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x5e54c8 | (unique, 0x2000, 1) = int_less((const, 0x5, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (const, 0x5, 1), (unique, 0x4a100, 1) | inferred |
| 66 | 0x5e54c8 | if ((unique, 0x2000, 1)) goto (ram, 0x5e54d4, 1) |  | (ram, 0x5e54d4, 1), (unique, 0x2000, 1) | inferred |
| 67 | 0x5e54d0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x5e54d4 | (register, 0x4048, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 69 | 0x5e54d8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 70 | 0x5e54dc | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 71 | 0x5e54dc | (ram, 0xcdc558, 4) = indirect((unique, 0x100000fb, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000fb, 4), (const, 0xa8, 4) | inferred |
| 72 | 0x5e54dc | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 73 | 0x5e54dc | (unique, 0xc200, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5e54e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 75 | 0x5e54e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 76 | 0x5e54e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 77 | 0x5e54e4 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x5e54e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x5e54e4 | (ram, 0xcdc558, 4) = phi((unique, 0x100000fb, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000fb, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x5e54e4 | (ram, 0xcdc558, 4) = copy((unique, 0x100000fb, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000fb, 4) | inferred |
| 81 | 0x5e54e4 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x5e54e4 | (ram, 0xcdc558, 4) = copy((unique, 0x100000fb, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000fb, 4) | inferred |
| 83 | 0x5e54e4 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x5e54ec | *((unique, 0x10000145, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x3a98, 2) | exact |
| 85 | 0x5e54ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 86 | 0x5e54ec | (unique, 0x100000e2, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 87 | 0x5e54ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e2, 8), (const, 0x5c, 8) | inferred |
| 88 | 0x5e54ec | (unique, 0x10000145, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000145, 8) | (unique, 0xbe00, 8) | inferred |
| 89 | 0x5e54f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5e54f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 91 | 0x5e54f4 | (unique, 0x30900, 4) = int_right((unique, 0x1000014d, 4), (const, 0x1c, 4)) | (unique, 0x30900, 4) | (unique, 0x1000014d, 4), (const, 0x1c, 4) | inferred |
| 92 | 0x5e54f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 93 | 0x5e54f4 | (unique, 0x1000014d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5438\n0x5e5460"]
    BB1["Block 1\n0x5e5464\n0x5e5470"]
    BB2["Block 2\n0x5e5474\n0x5e547c"]
    BB3["Block 3\n0x5e5480\n0x5e5484"]
    BB4["Block 4\n0x5e5488\n0x5e5490"]
    BB5["Block 5\n0x5e5494\n0x5e5494"]
    BB6["Block 6\n0x5e54e8\n0x5e54f4"]
    BB7["Block 7\n0x5e5494\n0x5e5494"]
    BB8["Block 8\n0x5e5498\n0x5e549c"]
    BB9["Block 9\n0x5e54d0\n0x5e54d0"]
    BB10["Block 10\n0x5e54a0\n0x5e54a4"]
    BB11["Block 11\n0x5e54a8\n0x5e54b0"]
    BB12["Block 12\n0x5e54e4\n0x5e54e4"]
    BB13["Block 13\n0x5e54b4\n0x5e54bc"]
    BB14["Block 14\n0x5e54c0\n0x5e54c8"]
    BB15["Block 15\n0x5e54e4\n0x5e54e4"]
    BB16["Block 16\n0x5e54d4\n0x5e54e0"]
    BB17["Block 17\n0x5e54e4\n0x5e54e4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5438 | 0x5e5460 | 0 | 2 |
| 1 | 0x5e5464 | 0x5e5470 | 1 | 2 |
| 2 | 0x5e5474 | 0x5e547c | 1 | 2 |
| 3 | 0x5e5480 | 0x5e5484 | 1 | 1 |
| 4 | 0x5e5488 | 0x5e5490 | 2 | 2 |
| 5 | 0x5e5494 | 0x5e5494 | 3 | 1 |
| 6 | 0x5e54e8 | 0x5e54f4 | 1 | 1 |
| 7 | 0x5e5494 | 0x5e5494 | 2 | 2 |
| 8 | 0x5e5498 | 0x5e549c | 1 | 2 |
| 9 | 0x5e54d0 | 0x5e54d0 | 1 | 1 |
| 10 | 0x5e54a0 | 0x5e54a4 | 1 | 1 |
| 11 | 0x5e54a8 | 0x5e54b0 | 2 | 2 |
| 12 | 0x5e54e4 | 0x5e54e4 | 1 | 0 |
| 13 | 0x5e54b4 | 0x5e54bc | 1 | 2 |
| 14 | 0x5e54c0 | 0x5e54c8 | 1 | 2 |
| 15 | 0x5e54e4 | 0x5e54e4 | 1 | 0 |
| 16 | 0x5e54d4 | 0x5e54e0 | 2 | 1 |
| 17 | 0x5e54e4 | 0x5e54e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5438\n0x5e5463"]
    BB1["Block 1\n0x5e5464\n0x5e5473"]
    BB2["Block 2\n0x5e5474\n0x5e547f"]
    BB3["Block 3\n0x5e5480\n0x5e5487"]
    BB4["Block 4\n0x5e5488\n0x5e5493"]
    BB5["Block 5\n0x5e5494\n0x5e5497"]
    BB6["Block 6\n0x5e5498\n0x5e549f"]
    BB7["Block 7\n0x5e54a0\n0x5e54a7"]
    BB8["Block 8\n0x5e54a8\n0x5e54b3"]
    BB9["Block 9\n0x5e54b4\n0x5e54bf"]
    BB10["Block 10\n0x5e54c0\n0x5e54cb"]
    BB11["Block 11\n0x5e54cc\n0x5e54cf"]
    BB12["Block 12\n0x5e54d0\n0x5e54d3"]
    BB13["Block 13\n0x5e54d4\n0x5e54e3"]
    BB14["Block 14\n0x5e54e4\n0x5e54e7"]
    BB15["Block 15\n0x5e54e8\n0x5e54f7"]
    BB16["Block 16\n0x5e54f8\n0x5e54fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e5438 | 0x5e5463 | 11 |
| 1 | 0x5e5464 | 0x5e5473 | 4 |
| 2 | 0x5e5474 | 0x5e547f | 3 |
| 3 | 0x5e5480 | 0x5e5487 | 2 |
| 4 | 0x5e5488 | 0x5e5493 | 3 |
| 5 | 0x5e5494 | 0x5e5497 | 1 |
| 6 | 0x5e5498 | 0x5e549f | 2 |
| 7 | 0x5e54a0 | 0x5e54a7 | 2 |
| 8 | 0x5e54a8 | 0x5e54b3 | 3 |
| 9 | 0x5e54b4 | 0x5e54bf | 3 |
| 10 | 0x5e54c0 | 0x5e54cb | 3 |
| 11 | 0x5e54cc | 0x5e54cf | 1 |
| 12 | 0x5e54d0 | 0x5e54d3 | 1 |
| 13 | 0x5e54d4 | 0x5e54e3 | 4 |
| 14 | 0x5e54e4 | 0x5e54e7 | 1 |
| 15 | 0x5e54e8 | 0x5e54f7 | 4 |
| 16 | 0x5e54f8 | 0x5e54fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 8 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000145, 8) |

## Call Graph

```mermaid
flowchart LR
    AddCollisionRecord["AddCollisionRecord"]
    AddCollisionRecord_caller["AddCollisionRecord"]
    AddCollisionRecord_caller --> AddCollisionRecord
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5b0` | — | — | DATA | No | Yes |
| `0x31ca0c` | CPhysical::AddCollisionRecord | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878e70` | — | — | INDIRECTION | No | Yes |
| `0x8d1b70` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
