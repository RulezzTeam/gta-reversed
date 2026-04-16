# Function: `EndGangWar`

> **Qualified Name:** `CGangWars::EndGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1dbc` |
| **Signature** | `void EndGangWar(bool bMakePedsWanderAway)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x4d1dbc` .. `0x4d1f77` |

## Function Metadata

**Comment:**

gangwars.cpp:634
DWARF DIE: 56f3a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d1dbc
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void EndGangWar(bool bMakePedsWanderAway)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ReleasePedsInAttackWave @ 0x4d0b20 | CGangWars
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CVehiclePool * | CVehiclePool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:634
   DWARF DIE: 56f3a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::EndGangWar(bool bMakePedsWanderAway)

{
  bool bVar1;
  CVehicle *this;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  CVehiclePool *pCVar5;
  int iVar6;
  Int32 IVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  
  State = 0;
  if (State2 != 0) {
    State2 = 0;
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    lVar10 = (long)Gang1;
    TimeTillNextAttack = (float)(uint)(int)(((float)iVar6 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
    IVar7 = ReleasePedsInAttackWave(true,false);
                    /* Begin: inline void MakeEnemyGainInfluenceInZone(Int32 Gang, Int32 Points) */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
    uVar9 = (uint)bVar2;
    if (bVar2 == 0) {
      if (pZoneInfoToFightOver == (CZoneInfo *)0x0) goto LAB_004d1edc;
      bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
      bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
      uVar9 = 0;
      bVar1 = false;
    }
    else {
      bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
      bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
      bVar1 = (uint)bVar4 + (uint)bVar3 < (uint)bVar2 || (uint)bVar4 + (uint)bVar3 == (uint)bVar2;
    }
    if (((uint)bVar4 + (uint)bVar3 + uVar9 != 0) &&
       (pZoneInfoToFightOver->aGangStrengths[lVar10] =
             (char)IVar7 + (char)(IVar7 << 1) + pZoneInfoToFightOver->aGangStrengths[lVar10], bVar1)
       ) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
      bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
      if ((bVar2 == 0) ||
         (uVar9 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                  (uint)pZoneInfoToFightOver->aGangStrengths[0], bVar2 <= uVar9 && uVar9 != bVar2))
      {
        CStats::IncrementStat(0xeb,1.0);
      }
    }
  }
LAB_004d1edc:
  Provocation = 0.0;
  CTheZones::FillZonesWithGangColours(false);
  ReleasePedsInAttackWave(true,bMakePedsWanderAway);
  pCVar5 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ReleaseCarsInAttackWave(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar6 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar6 != 0) {
    lVar8 = (long)iVar6;
    lVar10 = lVar8 * 0xc68;
    do {
      lVar8 = lVar8 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)pCVar5->m_aFlags[lVar8]) &&
          (this = (CVehicle *)(pCVar5->m_aStorage[-1] + lVar10), this != (CVehicle *)0x0)) &&
         (((ulong)this->m_nVehicleFlags >> 0x2b & 1) != 0)) {
        this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xfffff7ffffffffff);
        CVehicle::SetVehicleCreatedBy(this,1,false);
      }
      iVar6 = iVar6 + -1;
      lVar10 = lVar10 + -0xc68;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1de4` | **COPY** | `(ram, 0xa82548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d1de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8256c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4d1de8` | **CBRANCH** | `` | `(ram, 0x4d1edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d1dec` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4d1df0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d1df0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d1df0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d1e04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 13 | `0x4d1e14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 14 | `0x4d1e24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 15 | `0x4d1e24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 16 | `0x4d1e28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 17 | `0x4d1e30` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4d1e34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x4d1e38` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000168, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4d1e38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 21 | `0x4d1e38` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 22 | `0x4d1e4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 23 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(register, 0x5000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d1e4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d1e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4d1e5c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4d1e5c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d1e5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d1e60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x4d1e60` | **CBRANCH** | `` | `(ram, 0x4d1e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d1e60` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4d1e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 38 | `0x4d1e64` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4d1e64` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d1e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x4d1e68` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4d1e68` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d1e68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4d1e6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 45 | `0x4d1e6c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4d1e6c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4d1e70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 48 | `0x4d1e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 49 | `0x4d1e70` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4d1e74` | **BOOL_OR** | `(unique, 0x5200, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 51 | `0x4d1e78` | **BRANCH** | `` | `(ram, 0x4d1e90, 1)` | Unconditional jump to target address |
| 52 | `0x4d1e7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x4d1e7c` | **CBRANCH** | `` | `(ram, 0x4d1edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4d1e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 55 | `0x4d1e80` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d1e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4d1e84` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d1e84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4d1e88` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x4d1e8c` | **COPY** | `(unique, 0x1000007e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x4d1e90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 62 | `0x4d1e90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4d1e90` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4d1e90` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4d1e90` | **MULTIEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x5200, 1), (unique, 0x1000007e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4d1e94` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 67 | `0x4d1e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x4d1e98` | **CBRANCH** | `` | `(ram, 0x4d1edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4d1e9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x4d1e9c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d1e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4d1ea0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Left bit shift |
| 73 | `0x4d1ea0` | **INT_ADD** | `(unique, 0x10000066, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | Integer addition |
| 74 | `0x4d1ea4` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x10000066, 1), (unique, 0x4a300, 1)` | Integer addition |
| 75 | `0x4d1ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 76 | `0x4d1ea8` | **SUBPIECE** | `(unique, 0x10000068, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x4d1ea8` | **SUBPIECE** | `(unique, 0x10000069, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d1ea8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d1ea8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d1ea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4d1eac` | **CBRANCH** | `` | `(ram, 0x4d1edc, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4d1eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x4d1eb4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d1eb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4d1eb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x4d1eb8` | **CBRANCH** | `` | `(ram, 0x4d1ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4d1eb8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4d1ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 95 | `0x4d1ebc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d1ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x4d1ec0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d1ec0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4d1ec4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 100 | `0x4d1ec4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4d1ec4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x4d1ec8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 103 | `0x4d1ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 104 | `0x4d1ec8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x4d1ecc` | **CBRANCH** | `` | `(ram, 0x4d1edc, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4d1ecc` | **BOOL_AND** | `(unique, 0x10000081, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 107 | `0x4d1ed8` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4)` | Direct function call |
| 108 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d1ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4d1edc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4d1ee8` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4d1eec` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 123 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4d1eec` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4d1eec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4d1ef8` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (register, 0x4000, 1)` | Direct function call |
| 131 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d1ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4d1ef8` | **COPY** | `(unique, 0x10000150, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 139 | `0x4d1f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x4d1f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4d1f0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x4d1f0c` | **CBRANCH** | `` | `(ram, 0x4d1f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4d1f10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4d1f18` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 145 | `0x4d1f1c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000006a, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 146 | `0x4d1f20` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 147 | `0x4d1f20` | **COPY** | `(unique, 0x10000158, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 148 | `0x4d1f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x4d1f24` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4d1f24` | **MULTIEQUAL** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4d1f24` | **MULTIEQUAL** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4d1f24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4d1f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4d1f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4d1f28` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x4d1f2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000016c, 1)` | Signed integer less-than (<) |
| 163 | `0x4d1f2c` | **CBRANCH** | `` | `(ram, 0x4d1f58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4d1f2c` | **CAST** | `(unique, 0x1000016c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 165 | `0x4d1f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 166 | `0x4d1f30` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4d1f34` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4d1f34` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4d1f34` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000140, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4d1f34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 171 | `0x4d1f38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x4d1f38` | **CBRANCH** | `` | `(ram, 0x4d1f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4d1f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x4d1f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4d1f40` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000175, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x4d1f40` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 177 | `0x4d1f40` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x4d1f40` | **CBRANCH** | `` | `(ram, 0x4d1f58, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4d1f40` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 180 | `0x4d1f44` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000017d, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 181 | `0x4d1f44` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x4d1f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000185, 8)` | Store value to memory address |
| 183 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4d1f50` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4d1f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4d1f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4d1f50` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 192 | `0x4d1f54` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 193 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d1f54` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4d1f54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d1f58` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 201 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4d1f58` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4d1f64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x4d1f64` | **CBRANCH** | `` | `(ram, 0x4d1f24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4d1f64` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 211 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4d1f68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4d1f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x4d1f74` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 220 | `0x4d1f74` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d1f74` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 222 | `0x4d1f74` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 223 | `0x4d1f74` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 224 | `0x4d1f74` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 225 | `0x4d1f74` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMakePedsWanderAway | (register, 0x4000, 1) | ? | — | 251 | 251 | 0 |
| this | (unique, 0x24100, 8) | ? | — | 289 | 1193 | 904 |
| bVar1 | (unique, 0x5200, 1) | ? | — | 147 | 1060 | 913 |
| bVar1 | (unique, 0x1000007c, 1) | ? | — | 196 | 1060 | 864 |
| bVar1 | (unique, 0x1000007e, 1) | ? | — | 1060 | 1062 | 2 |
| lVar10 | (unique, 0x1000006a, 8) | ? | — | 265 | 1187 | 922 |
| lVar10 | (unique, 0x10000158, 8) | ? | — | 994 | 1189 | 195 |
| lVar10 | (unique, 0x10000160, 8) | ? | — | 994 | 1190 | 196 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 96 | 1174 | 1078 |
| IVar7 | (register, 0x4000, 4) | ? | — | 113 | 992 | 879 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 258 | 979 | 721 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 306 | 979 | 673 |
| iVar6 | (register, 0x4000, 4) | ? | — | 44 | 54 | 10 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 306 | 979 | 673 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 213 | 221 | 8 |
| uVar9 | (register, 0x4050, 4) | ? | — | 160 | 962 | 802 |
| uVar9 | (register, 0x4050, 4) | ? | — | 121 | 962 | 841 |
| uVar9 | (register, 0x4050, 4) | ? | — | 961 | 962 | 1 |
| lVar8 | (unique, 0x10000072, 8) | ? | — | 266 | 995 | 729 |
| lVar8 | (register, 0x4040, 8) | ? | — | 262 | 995 | 733 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 266 | 995 | 729 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 967 | 987 | 20 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 125 | 987 | 862 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 336 | 987 | 651 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 120 | 660 | 540 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 200 | 623 | 423 |
| pCVar5 | (unique, 0x10000150, 8) | ? | — | 1181 | 1188 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 970 | 988 | 18 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 128 | 988 | 860 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 339 | 988 | 649 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMakePedsWanderAway | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000007c, 1) | 0x4d1e90 | CBRANCH@0x4d1eac |
| lVar10 | (unique, 0x1000006a, 8) | 0x4d1f24 | INT_ADD@0x4d1f1c, PTRADD@0x4d1f34 |
| iVar6 | (register, 0x40a0, 4) | 0x4d1f24 | INT_ADD@0x4d1f58 |
| uVar9 | (register, 0x4050, 4) | 0x4d1e90 | INT_ADD@0x4d1e94 |
| lVar8 | (unique, 0x10000072, 8) | 0x4d1f24 | INT_ADD@0x4d1f20 |
| bVar3 | (unique, 0x4a100, 1) | 0x4d1e90 | INT_ZEXT@0x4d1e64 |
| bVar4 | (unique, 0x4a100, 1) | 0x4d1e90 | INT_ZEXT@0x4d1e68 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 77

## Decompiler AST

Nodes: 471 | Edges: 470

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d1dbc | — |
| block_1 | BlockNode | B1 | 0x4d1dec | — |
| block_2 | BlockNode | B2 | 0x4d1e7c | — |
| block_3 | BlockNode | B3 | 0x4d1e80 | — |
| block_4 | BlockNode | B4 | 0x4d1e64 | — |
| block_5 | BlockNode | B5 | 0x4d1e90 | — |
| block_6 | BlockNode | B6 | 0x4d1e9c | — |
| block_7 | BlockNode | B7 | 0x4d1eb0 | — |
| block_8 | BlockNode | B8 | 0x4d1ebc | — |
| block_9 | BlockNode | B9 | 0x4d1ed0 | — |
| block_10 | BlockNode | B10 | 0x4d1edc | — |
| block_11 | BlockNode | B11 | 0x4d1f10 | — |
| block_12 | BlockNode | B12 | 0x4d1f24 | — |
| block_13 | BlockNode | B13 | 0x4d1f30 | — |
| block_14 | BlockNode | B14 | 0x4d1f3c | — |
| block_15 | BlockNode | B15 | 0x4d1f44 | — |
| block_16 | BlockNode | B16 | 0x4d1f58 | — |
| block_17 | BlockNode | B17 | 0x4d1f68 | — |
| stmt_0 | StmtNode | assignment | 0x4d1de4 | 0 |
| expr_1 | ExprNode | (ram, 0xa82548, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d1de8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa8256c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4d1de8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d1edc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d1dec | 3 |
| expr_7 | ExprNode | (ram, 0xa8256c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4d1df0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d1df0 | 5 |
| expr_11 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d1df0 | 6 |
| expr_13 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d1df0 | 7 |
| expr_15 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d1df0 | 8 |
| expr_17 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d1df0 | 9 |
| expr_19 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d1df0 | 10 |
| expr_21 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d1df0 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d1e04 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d1e14 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d1e24 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d1e24 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d1e28 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4983d600, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d1e30 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (ram, 0xa82520, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d1e34 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d1e38 | 19 |
| expr_39 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000168, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d1e38 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d1e38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000168, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4d1e4c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d1e4c | 23 |
| expr_47 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x71, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d1e4c | 24 |
| expr_49 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x71, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d1e4c | 25 |
| expr_51 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x71, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d1e4c | 26 |
| expr_53 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x71, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d1e4c | 27 |
| expr_55 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x71, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d1e4c | 28 |
| expr_57 | ExprNode | (ram, 0xa82570, 4) (register, 0x5000, 4), (const, 0x71, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d1e4c | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x71, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4d1e5c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d1e5c | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d1e5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000088, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d1e5c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d1e60 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4d1e60 | 35 |
| expr_71 | ExprNode | None (ram, 0x4d1e7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d1e60 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4d1e64 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d1e64 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d1e64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4d1e68 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d1e68 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d1e68 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d1e68 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d1e6c | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d1e6c | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d1e6c | 46 |
| expr_93 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d1e70 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d1e70 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d1e70 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d1e74 | 50 |
| expr_101 | ExprNode | (unique, 0x5200, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4d1e78 | 51 |
| expr_103 | ExprNode | None (ram, 0x4d1e90, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d1e7c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4d1e7c | 53 |
| expr_107 | ExprNode | None (ram, 0x4d1edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4d1e80 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d1e80 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b0, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4d1e84 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d1e84 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d1e84 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d1e88 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d1e8c | 60 |
| expr_121 | ExprNode | (unique, 0x1000007e, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d1e90 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d1e90 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d1e90 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d1e90 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d1e90 | 65 |
| expr_131 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x5200, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d1e94 | 66 |
| expr_133 | ExprNode | (unique, 0x37e00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d1e94 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4d1e98 | 68 |
| expr_137 | ExprNode | None (ram, 0x4d1edc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4d1e9c | 69 |
| expr_139 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d1e9c | 70 |
| expr_141 | ExprNode | (unique, 0x100000c8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d1e9c | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x4d1ea0 | 72 |
| expr_145 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d1ea0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000068, 1), (unique, 0x10000069, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d1ea4 | 74 |
| expr_149 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000066, 1), (unique, 0x4a300, 1) | — | — |
| stmt_150 | StmtNode | store | 0x4d1ea8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d1ea8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000068, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d1ea8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000069, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d1ea8 | 78 |
| expr_157 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d1ea8 | 79 |
| expr_159 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d1ea8 | 80 |
| expr_161 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d1ea8 | 81 |
| expr_163 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xc2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d1ea8 | 82 |
| expr_165 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d1ea8 | 83 |
| expr_167 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xc2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d1ea8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d1ea8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d1ea8 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | branch | 0x4d1eac | 87 |
| expr_175 | ExprNode | None (ram, 0x4d1edc, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4d1eb4 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d1eb4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d1eb4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d1eb8 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4d1eb8 | 92 |
| expr_185 | ExprNode | None (ram, 0x4d1ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d1eb8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4d1ebc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d1ebc | 95 |
| expr_191 | ExprNode | (unique, 0x100000f8, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4d1ec0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d1ec0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000100, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d1ec0 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d1ec4 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d1ec4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d1ec4 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d1ec8 | 102 |
| expr_205 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d1ec8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d1ec8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4d1ecc | 105 |
| expr_211 | ExprNode | None (ram, 0x4d1edc, 1), (unique, 0x10000081, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d1ecc | 106 |
| expr_213 | ExprNode | (unique, 0x10000081, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | call | 0x4d1ed8 | 107 |
| expr_215 | ExprNode | None (ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d1ed8 | 108 |
| expr_217 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d1ed8 | 109 |
| expr_219 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xec, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d1ed8 | 110 |
| expr_221 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xec, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d1ed8 | 111 |
| expr_223 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xec, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d1ed8 | 112 |
| expr_225 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xec, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d1ed8 | 113 |
| expr_227 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xec, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d1ed8 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xec, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d1edc | 115 |
| expr_231 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x4d1edc | 116 |
| expr_233 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_234 | StmtNode | assignment | 0x4d1edc | 117 |
| expr_235 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x4d1edc | 118 |
| expr_237 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4d1edc | 119 |
| expr_239 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_240 | StmtNode | assignment | 0x4d1edc | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x4d1ee8 | 121 |
| expr_243 | ExprNode | (ram, 0xa82550, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x4d1eec | 122 |
| expr_245 | ExprNode | None (ram, 0x329bf0, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d1eec | 123 |
| expr_247 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xf6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d1eec | 124 |
| expr_249 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xf6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d1eec | 125 |
| expr_251 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xf6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d1eec | 126 |
| expr_253 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xf6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d1eec | 127 |
| expr_255 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xf6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d1eec | 128 |
| expr_257 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xf6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d1eec | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xf6, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4d1ef8 | 130 |
| expr_261 | ExprNode | None (ram, 0x4d0b20, 8), (const, 0x1, 1), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d1ef8 | 131 |
| expr_263 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xfb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d1ef8 | 132 |
| expr_265 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xfb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d1ef8 | 133 |
| expr_267 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xfb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d1ef8 | 134 |
| expr_269 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xfb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d1ef8 | 135 |
| expr_271 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xfb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d1ef8 | 136 |
| expr_273 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xfb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d1ef8 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xfb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d1ef8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000150, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4d1f08 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d1f08 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d1f0c | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4d1f0c | 142 |
| expr_285 | ExprNode | None (ram, 0x4d1f68, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d1f10 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d1f18 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d1f1c | 145 |
| expr_291 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000006a, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d1f20 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d1f20 | 147 |
| expr_295 | ExprNode | (unique, 0x10000158, 8) (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4d1f24 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d1f24 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d1f24 | 150 |
| expr_301 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d1f24 | 151 |
| expr_303 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d1f24 | 152 |
| expr_305 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d1f24 | 153 |
| expr_307 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d1f24 | 154 |
| expr_309 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d1f24 | 155 |
| expr_311 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d1f24 | 156 |
| expr_313 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d1f24 | 157 |
| expr_315 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d1f24 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d1f24 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d1f28 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_322 | StmtNode | load | 0x4d1f28 | 161 |
| expr_323 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d1f2c | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000016c, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x4d1f2c | 163 |
| expr_327 | ExprNode | None (ram, 0x4d1f58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d1f2c | 164 |
| expr_329 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_330 | StmtNode | load | 0x4d1f30 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d1f30 | 166 |
| expr_333 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d1f34 | 167 |
| expr_335 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_336 | StmtNode | assignment | 0x4d1f34 | 168 |
| expr_337 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d1f34 | 169 |
| expr_339 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000140, 8), (unique, 0x1000006a, 8), (co... | — | — |
| stmt_340 | StmtNode | assignment | 0x4d1f34 | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d1f38 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x4d1f38 | 172 |
| expr_345 | ExprNode | None (ram, 0x4d1f58, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x4d1f3c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d1f3c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d1f40 | 175 |
| expr_351 | ExprNode | (unique, 0x30500, 8) (unique, 0x10000175, 8), (const, 0x2b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d1f40 | 176 |
| expr_353 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d1f40 | 177 |
| expr_355 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x4d1f40 | 178 |
| expr_357 | ExprNode | None (ram, 0x4d1f58, 1), (unique, 0x30800, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d1f40 | 179 |
| expr_359 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d1f44 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017d, 8), (const, 0xfffff7ffffffffff, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d1f44 | 181 |
| expr_363 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | store | 0x4d1f50 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000185, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d1f50 | 183 |
| expr_367 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x12f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d1f50 | 184 |
| expr_369 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x12f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d1f50 | 185 |
| expr_371 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x12f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d1f50 | 186 |
| expr_373 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x12f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d1f50 | 187 |
| expr_375 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x12f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d1f50 | 188 |
| expr_377 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x12f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d1f50 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d1f50 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d1f50 | 191 |
| expr_383 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | call | 0x4d1f54 | 192 |
| expr_385 | ExprNode | None (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d1f54 | 193 |
| expr_387 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x131, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d1f54 | 194 |
| expr_389 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x131, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d1f54 | 195 |
| expr_391 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x131, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d1f54 | 196 |
| expr_393 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x131, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d1f54 | 197 |
| expr_395 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x131, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d1f54 | 198 |
| expr_397 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x131, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d1f54 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x131, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d1f58 | 200 |
| expr_401 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d1f58 | 201 |
| expr_403 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_404 | StmtNode | assignment | 0x4d1f58 | 202 |
| expr_405 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x4d1f58 | 203 |
| expr_407 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_408 | StmtNode | assignment | 0x4d1f58 | 204 |
| expr_409 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)... | — | — |
| stmt_410 | StmtNode | assignment | 0x4d1f58 | 205 |
| expr_411 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x4d1f58 | 206 |
| expr_413 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_414 | StmtNode | assignment | 0x4d1f58 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_416 | StmtNode | assignment | 0x4d1f64 | 208 |
| expr_417 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x4d1f64 | 209 |
| expr_419 | ExprNode | None (ram, 0x4d1f24, 1), (unique, 0x31300, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d1f64 | 210 |
| expr_421 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d1f68 | 211 |
| expr_423 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d1f68 | 212 |
| expr_425 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d1f68 | 213 |
| expr_427 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d1f68 | 214 |
| expr_429 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d1f68 | 215 |
| expr_431 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d1f68 | 216 |
| expr_433 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d1f68 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_436 | StmtNode | return | 0x4d1f74 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d1f74 | 219 |
| expr_439 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d1f74 | 220 |
| expr_441 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d1f74 | 221 |
| expr_443 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d1f74 | 222 |
| expr_445 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d1f74 | 223 |
| expr_447 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d1f74 | 224 |
| expr_449 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d1f74 | 225 |
| expr_451 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d1de4 | (ram, 0xa82548, 4) = copy((const, 0x0, 4)) | (ram, 0xa82548, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4d1de8 | (unique, 0x31500, 1) = int_notequal((ram, 0xa8256c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa8256c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4d1de8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d1edc, 1) |  | (ram, 0x4d1edc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4d1dec | (ram, 0xa8256c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8256c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4d1df0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 5 | 0x4d1df0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x2c, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x4d1df0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x2c, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x4d1df0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x2c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x2c, 4) | inferred |
| 8 | 0x4d1df0 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x2c, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x2c, 4) | inferred |
| 9 | 0x4d1df0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x2c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x4d1df0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x2c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x4d1df0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2c, 4) | inferred |
| 12 | 0x4d1e04 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x4d1e14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 14 | 0x4d1e24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 15 | 0x4d1e24 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 16 | 0x4d1e28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x4983d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4983d600, 4) | inferred |
| 17 | 0x4d1e30 | (register, 0x40a0, 8) = int_sext((ram, 0xa82520, 4)) | (register, 0x40a0, 8) | (ram, 0xa82520, 4) | inferred |
| 18 | 0x4d1e34 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x4d1e38 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000168, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000168, 4) | inferred |
| 20 | 0x4d1e38 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 21 | 0x4d1e38 | (unique, 0x10000168, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000168, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x4d1e4c | (register, 0x4000, 4) = (ram, 0x4d0b20, 8)((const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 23 | 0x4d1e4c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x71, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x71, 4) | inferred |
| 24 | 0x4d1e4c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x71, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x71, 4) | inferred |
| 25 | 0x4d1e4c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x71, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x71, 4) | inferred |
| 26 | 0x4d1e4c | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x71, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x71, 4) | inferred |
| 27 | 0x4d1e4c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x71, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x71, 4) | inferred |
| 28 | 0x4d1e4c | (ram, 0xa82570, 4) = indirect((register, 0x5000, 4), (const, 0x71, 4)) | (ram, 0xa82570, 4) | (register, 0x5000, 4), (const, 0x71, 4) | inferred |
| 29 | 0x4d1e4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x71, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x71, 4) | inferred |
| 30 | 0x4d1e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4d1e5c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x4d1e5c | (unique, 0x10000088, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4d1e5c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4d1e60 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4d1e60 | if ((unique, 0x31500, 1)) goto (ram, 0x4d1e7c, 1) |  | (ram, 0x4d1e7c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4d1e60 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x4d1e64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 38 | 0x4d1e64 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x4d1e64 | (unique, 0x10000098, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4d1e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x4d1e68 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x4d1e68 | (unique, 0x100000a0, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d1e68 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4d1e6c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 45 | 0x4d1e6c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x4d1e6c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x4d1e70 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 48 | 0x4d1e70 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 49 | 0x4d1e70 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4d1e74 | (unique, 0x5200, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x5200, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4d1e78 | branch((ram, 0x4d1e90, 1)) |  | (ram, 0x4d1e90, 1) | inferred |
| 52 | 0x4d1e7c | (unique, 0x31600, 1) = int_equal((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d1e7c | if ((unique, 0x31600, 1)) goto (ram, 0x4d1edc, 1) |  | (ram, 0x4d1edc, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4d1e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 55 | 0x4d1e80 | (unique, 0x100000b0, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4d1e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4d1e84 | (unique, 0x100000b8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4d1e84 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4d1e88 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x4d1e8c | (unique, 0x1000007e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007e, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x4d1e90 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 62 | 0x4d1e90 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 63 | 0x4d1e90 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 64 | 0x4d1e90 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 65 | 0x4d1e90 | (unique, 0x1000007c, 1) = phi((unique, 0x5200, 1), (unique, 0x1000007e, 1)) | (unique, 0x1000007c, 1) | (unique, 0x5200, 1), (unique, 0x1000007e, 1) | inferred |
| 66 | 0x4d1e94 | (unique, 0x37e00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x37e00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 67 | 0x4d1e94 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x4d1e98 | if ((register, 0x108, 1)) goto (ram, 0x4d1edc, 1) |  | (ram, 0x4d1edc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4d1e9c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x4d1e9c | (unique, 0x100000c8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4d1e9c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4d1ea0 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 73 | 0x4d1ea0 | (unique, 0x10000066, 1) = (unique, 0x10000068, 1) + (unique, 0x10000069, 1) | (unique, 0x10000066, 1) | (unique, 0x10000068, 1), (unique, 0x10000069, 1) | exact |
| 74 | 0x4d1ea4 | (unique, 0x74900, 1) = (unique, 0x10000066, 1) + (unique, 0x4a300, 1) | (unique, 0x74900, 1) | (unique, 0x10000066, 1), (unique, 0x4a300, 1) | exact |
| 75 | 0x4d1ea8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 76 | 0x4d1ea8 | (unique, 0x10000068, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000068, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4d1ea8 | (unique, 0x10000069, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000069, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x4d1ea8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xc2, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xc2, 4) | inferred |
| 79 | 0x4d1ea8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xc2, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xc2, 4) | inferred |
| 80 | 0x4d1ea8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xc2, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xc2, 4) | inferred |
| 81 | 0x4d1ea8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xc2, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xc2, 4) | inferred |
| 82 | 0x4d1ea8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xc2, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xc2, 4) | inferred |
| 83 | 0x4d1ea8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xc2, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xc2, 4) | inferred |
| 84 | 0x4d1ea8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc2, 4) | inferred |
| 85 | 0x4d1ea8 | (unique, 0x100000d8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4d1ea8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4d1eac | if ((unique, 0x1000007c, 1)) goto (ram, 0x4d1edc, 1) |  | (ram, 0x4d1edc, 1), (unique, 0x1000007c, 1) | inferred |
| 88 | 0x4d1eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x4d1eb4 | (unique, 0x100000e8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d1eb4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x4d1eb8 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4d1eb8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d1ed0, 1) |  | (ram, 0x4d1ed0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x4d1eb8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x4d1ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 95 | 0x4d1ebc | (unique, 0x100000f8, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4d1ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x4d1ec0 | (unique, 0x10000100, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4d1ec0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 99 | 0x4d1ec4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 100 | 0x4d1ec4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x4d1ec4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x4d1ec8 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 103 | 0x4d1ec8 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 104 | 0x4d1ec8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x4d1ecc | if ((unique, 0x10000081, 1)) goto (ram, 0x4d1edc, 1) |  | (ram, 0x4d1edc, 1), (unique, 0x10000081, 1) | inferred |
| 106 | 0x4d1ecc | (unique, 0x10000081, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000081, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 107 | 0x4d1ed8 | (ram, 0x324570, 8)((const, 0xeb, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4) | inferred |
| 108 | 0x4d1ed8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xec, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xec, 4) | inferred |
| 109 | 0x4d1ed8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xec, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xec, 4) | inferred |
| 110 | 0x4d1ed8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xec, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xec, 4) | inferred |
| 111 | 0x4d1ed8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xec, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xec, 4) | inferred |
| 112 | 0x4d1ed8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xec, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xec, 4) | inferred |
| 113 | 0x4d1ed8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xec, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xec, 4) | inferred |
| 114 | 0x4d1ed8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xec, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xec, 4) | inferred |
| 115 | 0x4d1edc | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 116 | 0x4d1edc | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 117 | 0x4d1edc | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 118 | 0x4d1edc | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0... | inferred |
| 119 | 0x4d1edc | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 120 | 0x4d1edc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 121 | 0x4d1ee8 | (ram, 0xa82550, 4) = copy((const, 0x0, 4)) | (ram, 0xa82550, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x4d1eec | (ram, 0x329bf0, 8)((const, 0x0, 1)) |  | (ram, 0x329bf0, 8), (const, 0x0, 1) | inferred |
| 123 | 0x4d1eec | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xf6, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xf6, 4) | inferred |
| 124 | 0x4d1eec | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xf6, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xf6, 4) | inferred |
| 125 | 0x4d1eec | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xf6, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xf6, 4) | inferred |
| 126 | 0x4d1eec | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xf6, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xf6, 4) | inferred |
| 127 | 0x4d1eec | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xf6, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xf6, 4) | inferred |
| 128 | 0x4d1eec | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xf6, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xf6, 4) | inferred |
| 129 | 0x4d1eec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf6, 4) | inferred |
| 130 | 0x4d1ef8 | (ram, 0x4d0b20, 8)((const, 0x1, 1), (register, 0x4000, 1)) |  | (ram, 0x4d0b20, 8), (const, 0x1, 1), (register, 0x4000, 1) | inferred |
| 131 | 0x4d1ef8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xfb, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xfb, 4) | inferred |
| 132 | 0x4d1ef8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xfb, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xfb, 4) | inferred |
| 133 | 0x4d1ef8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xfb, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xfb, 4) | inferred |
| 134 | 0x4d1ef8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xfb, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xfb, 4) | inferred |
| 135 | 0x4d1ef8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xfb, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xfb, 4) | inferred |
| 136 | 0x4d1ef8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xfb, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xfb, 4) | inferred |
| 137 | 0x4d1ef8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xfb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xfb, 4) | inferred |
| 138 | 0x4d1ef8 | (unique, 0x10000150, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000150, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 139 | 0x4d1f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x4d1f08 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 141 | 0x4d1f0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x4d1f0c | if ((unique, 0x31500, 1)) goto (ram, 0x4d1f68, 1) |  | (ram, 0x4d1f68, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x4d1f10 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 144 | 0x4d1f18 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 145 | 0x4d1f1c | (register, 0x40a8, 8) = (unique, 0x1000006a, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40a8, 8) | (unique, 0x1000006a, 8), (const, 0xfffffffffffff398, 8) | exact |
| 146 | 0x4d1f20 | (register, 0x40b0, 8) = (unique, 0x10000072, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8) | exact |
| 147 | 0x4d1f20 | (unique, 0x10000158, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000158, 8) | (register, 0x4048, 8) | inferred |
| 148 | 0x4d1f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x4d1f24 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 150 | 0x4d1f24 | (unique, 0x1000006a, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8) | inferred |
| 151 | 0x4d1f24 | (unique, 0x10000072, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 152 | 0x4d1f24 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 153 | 0x4d1f24 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 154 | 0x4d1f24 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 155 | 0x4d1f24 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 156 | 0x4d1f24 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 157 | 0x4d1f24 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 158 | 0x4d1f24 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 159 | 0x4d1f24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 160 | 0x4d1f28 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 161 | 0x4d1f28 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x4d1f2c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000016c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000016c, 1) | inferred |
| 163 | 0x4d1f2c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d1f58, 1) |  | (ram, 0x4d1f58, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x4d1f2c | (unique, 0x1000016c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000016c, 1) | (unique, 0x4b700, 1) | inferred |
| 165 | 0x4d1f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 166 | 0x4d1f30 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4d1f34 | (unique, 0x10000138, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 168 | 0x4d1f34 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4d1f34 | (unique, 0x1000016d, 8) = ptradd((unique, 0x10000140, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000140, 8), (unique, 0x1000006a, 8), (const, 0x1, 8) | inferred |
| 170 | 0x4d1f34 | (unique, 0x24100, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016d, 8) | inferred |
| 171 | 0x4d1f38 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4d1f38 | if ((unique, 0x31600, 1)) goto (ram, 0x4d1f58, 1) |  | (ram, 0x4d1f58, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x4d1f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x4d1f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 175 | 0x4d1f40 | (unique, 0x30500, 8) = int_right((unique, 0x10000175, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (unique, 0x10000175, 8), (const, 0x2b, 4) | inferred |
| 176 | 0x4d1f40 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 177 | 0x4d1f40 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4d1f40 | if ((unique, 0x30800, 1)) goto (ram, 0x4d1f58, 1) |  | (ram, 0x4d1f58, 1), (unique, 0x30800, 1) | inferred |
| 179 | 0x4d1f40 | (unique, 0x10000175, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8) | inferred |
| 180 | 0x4d1f44 | (register, 0x4040, 8) = int_and((unique, 0x1000017d, 8), (const, 0xfffff7ffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000017d, 8), (const, 0xfffff7ffffffffff, 8) | inferred |
| 181 | 0x4d1f44 | (unique, 0x1000017d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x4d1f50 | *((unique, 0xc200, 8)) = (unique, 0x10000185, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000185, 8) | exact |
| 183 | 0x4d1f50 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x12f, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x12f, 4) | inferred |
| 184 | 0x4d1f50 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x12f, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x12f, 4) | inferred |
| 185 | 0x4d1f50 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x12f, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x12f, 4) | inferred |
| 186 | 0x4d1f50 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x12f, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x12f, 4) | inferred |
| 187 | 0x4d1f50 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x12f, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x12f, 4) | inferred |
| 188 | 0x4d1f50 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x12f, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x12f, 4) | inferred |
| 189 | 0x4d1f50 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12f, 4) | inferred |
| 190 | 0x4d1f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 191 | 0x4d1f50 | (unique, 0x10000185, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8) | inferred |
| 192 | 0x4d1f54 | (ram, 0x31d660, 8)((unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, ... | inferred |
| 193 | 0x4d1f54 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x131, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x131, 4) | inferred |
| 194 | 0x4d1f54 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x131, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x131, 4) | inferred |
| 195 | 0x4d1f54 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x131, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x131, 4) | inferred |
| 196 | 0x4d1f54 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x131, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x131, 4) | inferred |
| 197 | 0x4d1f54 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x131, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x131, 4) | inferred |
| 198 | 0x4d1f54 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x131, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x131, 4) | inferred |
| 199 | 0x4d1f54 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x131, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x131, 4) | inferred |
| 200 | 0x4d1f58 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 201 | 0x4d1f58 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 202 | 0x4d1f58 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 203 | 0x4d1f58 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 204 | 0x4d1f58 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0... | inferred |
| 205 | 0x4d1f58 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0... | inferred |
| 206 | 0x4d1f58 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 207 | 0x4d1f58 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 208 | 0x4d1f64 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x4d1f64 | if ((unique, 0x31300, 1)) goto (ram, 0x4d1f24, 1) |  | (ram, 0x4d1f24, 1), (unique, 0x31300, 1) | inferred |
| 210 | 0x4d1f64 | (unique, 0x10000160, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000160, 8) | (register, 0x40a8, 8) | inferred |
| 211 | 0x4d1f68 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 212 | 0x4d1f68 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 213 | 0x4d1f68 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 214 | 0x4d1f68 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 215 | 0x4d1f68 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 216 | 0x4d1f68 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 217 | 0x4d1f68 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 218 | 0x4d1f74 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x4d1f74 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 220 | 0x4d1f74 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 221 | 0x4d1f74 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 222 | 0x4d1f74 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 223 | 0x4d1f74 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 224 | 0x4d1f74 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 225 | 0x4d1f74 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1dbc\n0x4d1de8"]
    BB1["Block 1\n0x4d1dec\n0x4d1e60"]
    BB2["Block 2\n0x4d1e7c\n0x4d1e7c"]
    BB3["Block 3\n0x4d1e80\n0x4d1e8c"]
    BB4["Block 4\n0x4d1e64\n0x4d1e78"]
    BB5["Block 5\n0x4d1e90\n0x4d1e98"]
    BB6["Block 6\n0x4d1e9c\n0x4d1eac"]
    BB7["Block 7\n0x4d1eb0\n0x4d1eb8"]
    BB8["Block 8\n0x4d1ebc\n0x4d1ecc"]
    BB9["Block 9\n0x4d1ed0\n0x4d1ed8"]
    BB10["Block 10\n0x4d1edc\n0x4d1f0c"]
    BB11["Block 11\n0x4d1f10\n0x4d1f20"]
    BB12["Block 12\n0x4d1f24\n0x4d1f2c"]
    BB13["Block 13\n0x4d1f30\n0x4d1f38"]
    BB14["Block 14\n0x4d1f3c\n0x4d1f40"]
    BB15["Block 15\n0x4d1f44\n0x4d1f54"]
    BB16["Block 16\n0x4d1f58\n0x4d1f64"]
    BB17["Block 17\n0x4d1f68\n0x4d1f74"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1dbc | 0x4d1de8 | 0 | 2 |
| 1 | 0x4d1dec | 0x4d1e60 | 1 | 2 |
| 2 | 0x4d1e7c | 0x4d1e7c | 1 | 2 |
| 3 | 0x4d1e80 | 0x4d1e8c | 1 | 1 |
| 4 | 0x4d1e64 | 0x4d1e78 | 1 | 1 |
| 5 | 0x4d1e90 | 0x4d1e98 | 2 | 2 |
| 6 | 0x4d1e9c | 0x4d1eac | 1 | 2 |
| 7 | 0x4d1eb0 | 0x4d1eb8 | 1 | 2 |
| 8 | 0x4d1ebc | 0x4d1ecc | 1 | 2 |
| 9 | 0x4d1ed0 | 0x4d1ed8 | 2 | 1 |
| 10 | 0x4d1edc | 0x4d1f0c | 6 | 2 |
| 11 | 0x4d1f10 | 0x4d1f20 | 1 | 1 |
| 12 | 0x4d1f24 | 0x4d1f2c | 2 | 2 |
| 13 | 0x4d1f30 | 0x4d1f38 | 1 | 2 |
| 14 | 0x4d1f3c | 0x4d1f40 | 1 | 2 |
| 15 | 0x4d1f44 | 0x4d1f54 | 1 | 1 |
| 16 | 0x4d1f58 | 0x4d1f64 | 4 | 2 |
| 17 | 0x4d1f68 | 0x4d1f74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1dbc\n0x4d1deb"]
    BB1["Block 1\n0x4d1dec\n0x4d1e63"]
    BB2["Block 2\n0x4d1e64\n0x4d1e7b"]
    BB3["Block 3\n0x4d1e7c\n0x4d1e7f"]
    BB4["Block 4\n0x4d1e80\n0x4d1e8f"]
    BB5["Block 5\n0x4d1e90\n0x4d1e9b"]
    BB6["Block 6\n0x4d1e9c\n0x4d1eaf"]
    BB7["Block 7\n0x4d1eb0\n0x4d1ebb"]
    BB8["Block 8\n0x4d1ebc\n0x4d1ecf"]
    BB9["Block 9\n0x4d1ed0\n0x4d1edb"]
    BB10["Block 10\n0x4d1edc\n0x4d1f0f"]
    BB11["Block 11\n0x4d1f10\n0x4d1f23"]
    BB12["Block 12\n0x4d1f24\n0x4d1f2f"]
    BB13["Block 13\n0x4d1f30\n0x4d1f3b"]
    BB14["Block 14\n0x4d1f3c\n0x4d1f43"]
    BB15["Block 15\n0x4d1f44\n0x4d1f57"]
    BB16["Block 16\n0x4d1f58\n0x4d1f67"]
    BB17["Block 17\n0x4d1f68\n0x4d1f77"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d1dbc | 0x4d1deb | 12 |
| 1 | 0x4d1dec | 0x4d1e63 | 30 |
| 2 | 0x4d1e64 | 0x4d1e7b | 6 |
| 3 | 0x4d1e7c | 0x4d1e7f | 1 |
| 4 | 0x4d1e80 | 0x4d1e8f | 4 |
| 5 | 0x4d1e90 | 0x4d1e9b | 3 |
| 6 | 0x4d1e9c | 0x4d1eaf | 5 |
| 7 | 0x4d1eb0 | 0x4d1ebb | 3 |
| 8 | 0x4d1ebc | 0x4d1ecf | 5 |
| 9 | 0x4d1ed0 | 0x4d1edb | 3 |
| 10 | 0x4d1edc | 0x4d1f0f | 13 |
| 11 | 0x4d1f10 | 0x4d1f23 | 5 |
| 12 | 0x4d1f24 | 0x4d1f2f | 3 |
| 13 | 0x4d1f30 | 0x4d1f3b | 3 |
| 14 | 0x4d1f3c | 0x4d1f43 | 2 |
| 15 | 0x4d1f44 | 0x4d1f57 | 5 |
| 16 | 0x4d1f58 | 0x4d1f67 | 4 |
| 17 | 0x4d1f68 | 0x4d1f77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 10 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMakePedsWanderAway | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4d0b20, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x329bf0, 8) |
| call_arg | callee: (ram, 0x4d0b20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndGangWar["EndGangWar"]
    EndGangWar_caller["EndGangWar"]
    EndGangWar_caller --> EndGangWar
    SetGangWarsActive_caller["SetGangWarsActive"]
    SetGangWarsActive_caller --> EndGangWar
    Update_caller["Update"]
    Update_caller --> EndGangWar
    SwitchGangWarsActive_caller["SwitchGangWarsActive"]
    SwitchGangWarsActive_caller --> EndGangWar
    rand_callee["rand"]
    EndGangWar -->|"call"| rand_callee
    ReleasePedsInAttackWave_callee["ReleasePedsInAttackWave"]
    EndGangWar -->|"call"| ReleasePedsInAttackWave_callee
    IncrementStat_callee["IncrementStat"]
    EndGangWar -->|"call"| IncrementStat_callee
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    EndGangWar -->|"call"| FillZonesWithGangColours_callee
    ReleasePedsInAttackWave_callee["ReleasePedsInAttackWave"]
    EndGangWar -->|"call"| ReleasePedsInAttackWave_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    EndGangWar -->|"call"| SetVehicleCreatedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EndGangWar` | `CGangWars` | `0x328d90` |
| `SetGangWarsActive` | `CGangWars` | `0x4d3b98` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `SwitchGangWarsActive` | `CGangWars` | `0x4d3c38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d1df0` | No | Yes | rand |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` | `0x4d1e4c` | No | No |  |
| `IncrementStat` | `CStats` | `0x324570` | `0x4d1ed8` | No | Yes | IncrementStat |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d1eec` | No | Yes | FillZonesWithGangColours |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` | `0x4d1ef8` | No | No |  |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x4d1f54` | No | Yes | SetVehicleCreatedBy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945778` | — | — | DATA | No | Yes |
| `0x328d9c` | CGangWars::EndGangWar | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871e40` | — | — | INDIRECTION | No | Yes |
| `0x8b58c8` | — | — | DATA | No | Yes |
| `0x4d0ff0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3c20` | CGangWars::SetGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3cb0` | CGangWars::SwitchGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGangWars::EndGangWar | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

