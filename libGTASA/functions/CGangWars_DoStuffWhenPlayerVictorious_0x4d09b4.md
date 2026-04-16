# Function: `DoStuffWhenPlayerVictorious`

> **Qualified Name:** `CGangWars::DoStuffWhenPlayerVictorious`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d09b4` |
| **Signature** | `void DoStuffWhenPlayerVictorious(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x4d09b4` .. `0x4d0b1f` |

## Function Metadata

**Comment:**

gangwars.cpp:251
DWARF DIE: 56d2f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d09b4
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void DoStuffWhenPlayerVictorious(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePedsInAttackWave @ 0x4d0b20 | CGangWars
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: CheerVictory @ 0x4d0da8 | CGangWars
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * CALLEE: TellGangMembersTo @ 0x4d0348 | CGangWars
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:251
   DWARF DIE: 56d2f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::DoStuffWhenPlayerVictorious(void)

{
  CVehicle *this;
  long lVar1;
  CVehiclePool *pCVar2;
  GxtChar *pGVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  
  ReleasePedsInAttackWave(true,false);
  pCVar2 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ReleaseCarsInAttackWave(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar5 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar5 != 0) {
    lVar4 = (long)iVar5;
    lVar1 = lVar4 * 0xc68;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)pCVar2->m_aFlags[lVar4]) &&
          (this = (CVehicle *)(pCVar2->m_aStorage[-1] + lVar1), this != (CVehicle *)0x0)) &&
         (((ulong)this->m_nVehicleFlags >> 0x2b & 1) != 0)) {
        this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xfffff7ffffffffff);
        CVehicle::SetVehicleCreatedBy(this,1,false);
      }
      iVar5 = iVar5 + -1;
      lVar1 = lVar1 + -0xc68;
    } while (iVar5 != 0);
  }
  CheerVictory();
  State = 0;
  pGVar3 = CText::Get(&TheText,"GW_YRS");
  CMessages::AddMessage("GW_YRS",pGVar3,0x1194,1,true);
  pGVar3 = CText::Get(&TheText,"GW_YRS");
  CMessages::AddToPreviousBriefArray("GW_YRS",pGVar3,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
  Provocation = 0.0;
  TellGangMembersTo(1);
  CStats::IncrementStat(0x44,45.0);
  CTheZones::FillZonesWithGangColours(false);
                    /* Begin: inline float Max(float v1, float v2) */
  fVar6 = TimeTillNextAttack + -240000.0;
  if (TimeTillNextAttack + -240000.0 <= 30000.0) {
    fVar6 = 30000.0;
  }
  TimeTillNextAttack = fVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d09d0` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4d09d0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d09d0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d09d0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d09d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d09d0` | **COPY** | `(unique, 0x10000116, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4d09e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4d09e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d09e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4d09e4` | **CBRANCH** | `` | `(ram, 0x4d0a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4d09e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4d09f0` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 12 | `0x4d09f4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000091, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 13 | `0x4d09f8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 14 | `0x4d09f8` | **COPY** | `(unique, 0x10000126, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x4d09fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4d09fc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4d09fc` | **MULTIEQUAL** | `(unique, 0x10000091, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000012e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4d09fc` | **MULTIEQUAL** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d09fc` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d09fc` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4d09fc` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4d09fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d09fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d0a00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d0a00` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x4d0a04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000136, 1)` | Signed integer less-than (<) |
| 27 | `0x4d0a04` | **CBRANCH** | `` | `(ram, 0x4d0a30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4d0a04` | **CAST** | `(unique, 0x10000136, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 29 | `0x4d0a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 30 | `0x4d0a08` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d0a0c` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d0a0c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d0a0c` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000106, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d0a0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 35 | `0x4d0a10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x4d0a10` | **CBRANCH** | `` | `(ram, 0x4d0a30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d0a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4d0a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d0a18` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x1000013f, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x4d0a18` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 41 | `0x4d0a18` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x4d0a18` | **CBRANCH** | `` | `(ram, 0x4d0a30, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4d0a18` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x4d0a1c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 45 | `0x4d0a1c` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x4d0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000014f, 8)` | Store value to memory address |
| 47 | `0x4d0a28` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4d0a28` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d0a28` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d0a28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d0a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4d0a28` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 53 | `0x4d0a2c` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 54 | `0x4d0a2c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d0a2c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d0a2c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4d0a2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d0a30` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x4d0a30` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4d0a30` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4d0a30` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4d0a30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4d0a3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x4d0a3c` | **CBRANCH** | `` | `(ram, 0x4d09fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4d0a3c` | **COPY** | `(unique, 0x1000012e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 66 | `0x4d0a40` | **CALL** | `` | `(ram, 0x4d0da8, 8)` | Direct function call |
| 67 | `0x4d0a40` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d0a40` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d0a40` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d0a40` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4d0a40` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d0a40` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4d0a40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d0a40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d0a58` | **COPY** | `(ram, 0xa82548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x4d0a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 77 | `0x4d0a68` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d0a68` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d0a68` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4d0a68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4d0a68` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x84061b, 8)` | Direct copy/assignment of a value |
| 82 | `0x4d0a68` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d0a80` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x100000ae, 8), (register, 0x4000, 8), (...` | Direct function call |
| 84 | `0x4d0a80` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d0a80` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d0a80` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4d0a80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4d0a80` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x84061b, 8)` | Direct copy/assignment of a value |
| 89 | `0x4d0a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000ce, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 90 | `0x4d0a8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d0a8c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d0a8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d0a8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d0a8c` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x84061b, 8)` | Direct copy/assignment of a value |
| 95 | `0x4d0a8c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d0ab4` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x100000be, 8), (register, 0x4000, 8), (...` | Direct function call |
| 97 | `0x4d0ab4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d0ab4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d0ab4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d0ab4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d0ab4` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x84061b, 8)` | Direct copy/assignment of a value |
| 102 | `0x4d0ac4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x4d0ac8` | **CALL** | `` | `(ram, 0x4d0348, 8), (const, 0x1, 4)` | Direct function call |
| 104 | `0x4d0ac8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4d0ac8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d0ac8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d0ac8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d0ad8` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x44, 2), (const, 0x42340000, 4)` | Direct function call |
| 109 | `0x4d0ad8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d0ad8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d0ad8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d0ad8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d0ae0` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 114 | `0x4d0ae0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d0ae0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d0ae0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d0ae0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d0afc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x46ea6000, 4)` | Direct copy/assignment of a value |
| 119 | `0x4d0b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xa82570, 4), (const, 0xc86a6000, 4)` | Floating-point addition |
| 120 | `0x4d0b10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x46ea6000, 4)` | Floating-point less-than-or-equal |
| 121 | `0x4d0b10` | **CBRANCH** | `` | `(ram, 0x4d0b14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4d0b10` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 123 | `0x4d0b10` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 124 | `0x4d0b14` | **COPY** | `(ram, 0xa82570, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 125 | `0x4d0b14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4d0b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x4d0b1c` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 128 | `0x4d0b1c` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 129 | `0x4d0b1c` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 130 | `0x4d0b1c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x24100, 8) | ? | — | 68 | 920 | 852 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 37 | 730 | 693 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 85 | 730 | 645 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 85 | 730 | 645 |
| fVar6 | (unique, 0x1000011e, 4) | ? | — | 540 | 915 | 375 |
| fVar6 | (unique, 0x10000122, 4) | ? | — | 540 | 916 | 376 |
| fVar6 | (register, 0x5000, 4) | ? | — | 220 | 540 | 320 |
| lVar1 | (unique, 0x10000091, 8) | ? | — | 44 | 913 | 869 |
| lVar1 | (unique, 0x10000126, 8) | ? | — | 740 | 917 | 177 |
| lVar1 | (unique, 0x1000012e, 8) | ? | — | 740 | 918 | 178 |
| pCVar2 | (unique, 0x10000116, 8) | ? | — | 907 | 914 | 7 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 113 | 120 | 7 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 124 | 137 | 13 |
| lVar4 | (unique, 0x10000099, 8) | ? | — | 45 | 741 | 696 |
| lVar4 | (register, 0x4040, 8) | ? | — | 41 | 741 | 700 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 45 | 741 | 696 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40a0, 4) | 0x4d09fc | INT_ADD@0x4d0a30 |
| fVar6 | (register, 0x5000, 4) | 0x4d0b14 | COPY@0x4d0b14 |
| lVar1 | (unique, 0x10000091, 8) | 0x4d09fc | INT_ADD@0x4d09f4, PTRADD@0x4d0a0c |
| lVar4 | (unique, 0x10000099, 8) | 0x4d09fc | INT_ADD@0x4d09f8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d09b4 | — |
| block_1 | BlockNode | B1 | 0x4d09e8 | — |
| block_2 | BlockNode | B2 | 0x4d09fc | — |
| block_3 | BlockNode | B3 | 0x4d0a08 | — |
| block_4 | BlockNode | B4 | 0x4d0a14 | — |
| block_5 | BlockNode | B5 | 0x4d0a1c | — |
| block_6 | BlockNode | B6 | 0x4d0a30 | — |
| block_7 | BlockNode | B7 | 0x4d0a40 | — |
| block_8 | BlockNode | B8 | 0x4d0b10 | — |
| block_9 | BlockNode | B9 | 0x4d0b14 | — |
| stmt_0 | StmtNode | call | 0x4d09d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d09d0 | 1 |
| expr_3 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d09d0 | 2 |
| expr_5 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d09d0 | 3 |
| expr_7 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d09d0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d09d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000116, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4d09e0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d09e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d09e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4d09e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4d0a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d09e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d09f0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d09f4 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000091, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d09f8 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d09f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000126, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4d09fc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d09fc | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d09fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d09fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d09fc | 19 |
| expr_39 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d09fc | 20 |
| expr_41 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d09fc | 21 |
| expr_43 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d09fc | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d09fc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0a00 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | load | 0x4d0a00 | 25 |
| expr_51 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0a04 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000136, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4d0a04 | 27 |
| expr_55 | ExprNode | None (ram, 0x4d0a30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d0a04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000136, 1) (unique, 0x4b700, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4d0a08 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0a08 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d0a0c | 31 |
| expr_63 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4d0a0c | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d0a0c | 33 |
| expr_67 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000106, 8), (unique, 0x10000091, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d0a0c | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000137, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d0a10 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4d0a10 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d0a30, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4d0a14 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d0a14 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0a18 | 39 |
| expr_79 | ExprNode | (unique, 0x30500, 8) (unique, 0x1000013f, 8), (const, 0x2b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d0a18 | 40 |
| expr_81 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d0a18 | 41 |
| expr_83 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4d0a18 | 42 |
| expr_85 | ExprNode | None (ram, 0x4d0a30, 1), (unique, 0x30800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d0a18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0a1c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000147, 8), (const, 0xfffff7ffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0a1c | 45 |
| expr_91 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4d0a28 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0a28 | 47 |
| expr_95 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0a28 | 48 |
| expr_97 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0a28 | 49 |
| expr_99 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d0a28 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0a28 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d0a28 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | call | 0x4d0a2c | 53 |
| expr_107 | ExprNode | None (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d0a2c | 54 |
| expr_109 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d0a2c | 55 |
| expr_111 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0a2c | 56 |
| expr_113 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0a2c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0a30 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0a30 | 59 |
| expr_119 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0a30 | 60 |
| expr_121 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x4d0a30 | 61 |
| expr_123 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x4d0a30 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0a3c | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4d0a3c | 64 |
| expr_129 | ExprNode | None (ram, 0x4d09fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d0a3c | 65 |
| expr_131 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4d0a40 | 66 |
| expr_133 | ExprNode | None (ram, 0x4d0da8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d0a40 | 67 |
| expr_135 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x5c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d0a40 | 68 |
| expr_137 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d0a40 | 69 |
| expr_139 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d0a40 | 70 |
| expr_141 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d0a40 | 71 |
| expr_143 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d0a40 | 72 |
| expr_145 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d0a40 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d0a40 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d0a58 | 75 |
| expr_151 | ExprNode | (ram, 0xa82548, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4d0a68 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0a68 | 77 |
| expr_155 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x71, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d0a68 | 78 |
| expr_157 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x71, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0a68 | 79 |
| expr_159 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x71, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0a68 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x71, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0a68 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a6, 8) (const, 0x84061b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d0a68 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4d0a80 | 83 |
| expr_167 | ExprNode | None (ram, 0x328460, 8), (unique, 0x100000ae, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0a80 | 84 |
| expr_169 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x78, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d0a80 | 85 |
| expr_171 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x78, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d0a80 | 86 |
| expr_173 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x78, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d0a80 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0a80 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ae, 8) (const, 0x84061b, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4d0a8c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000ce, 8), (unique, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x4d0a8c | 90 |
| expr_181 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x7c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0a8c | 91 |
| expr_183 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x7c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0a8c | 92 |
| expr_185 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x7c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0a8c | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0a8c | 94 |
| expr_189 | ExprNode | (unique, 0x100000b6, 8) (const, 0x84061b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d0a8c | 95 |
| expr_191 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4d0ab4 | 96 |
| expr_193 | ExprNode | None (ram, 0x324510, 8), (unique, 0x100000be, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0ab4 | 97 |
| expr_195 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x89, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0ab4 | 98 |
| expr_197 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d0ab4 | 99 |
| expr_199 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x89, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0ab4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x89, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d0ab4 | 101 |
| expr_203 | ExprNode | (unique, 0x100000be, 8) (const, 0x84061b, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d0ac4 | 102 |
| expr_205 | ExprNode | (ram, 0xa82550, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x4d0ac8 | 103 |
| expr_207 | ExprNode | None (ram, 0x4d0348, 8), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d0ac8 | 104 |
| expr_209 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x92, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d0ac8 | 105 |
| expr_211 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x92, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d0ac8 | 106 |
| expr_213 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x92, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d0ac8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x92, 4) | — | — |
| stmt_216 | StmtNode | call | 0x4d0ad8 | 108 |
| expr_217 | ExprNode | None (ram, 0x324570, 8), (const, 0x44, 2), (const, 0x42340000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d0ad8 | 109 |
| expr_219 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x9c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d0ad8 | 110 |
| expr_221 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x9c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d0ad8 | 111 |
| expr_223 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0ad8 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | — | — |
| stmt_226 | StmtNode | call | 0x4d0ae0 | 113 |
| expr_227 | ExprNode | None (ram, 0x329bf0, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d0ae0 | 114 |
| expr_229 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xa0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d0ae0 | 115 |
| expr_231 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0xa0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d0ae0 | 116 |
| expr_233 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xa0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d0ae0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d0afc | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x46ea6000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d0b0c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (ram, 0xa82570, 4), (const, 0xc86a6000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d0b10 | 120 |
| expr_241 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x46ea6000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4d0b10 | 121 |
| expr_243 | ExprNode | None (ram, 0x4d0b14, 1), (unique, 0x177b00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d0b10 | 122 |
| expr_245 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d0b10 | 123 |
| expr_247 | ExprNode | (unique, 0x10000122, 4) (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d0b14 | 124 |
| expr_249 | ExprNode | (ram, 0xa82570, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d0b14 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | — | — |
| stmt_252 | StmtNode | return | 0x4d0b1c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d0b1c | 127 |
| expr_255 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d0b1c | 128 |
| expr_257 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d0b1c | 129 |
| expr_259 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d0b1c | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d09d0 | (ram, 0x4d0b20, 8)((const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4d09d0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1e, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x4d09d0 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x1e, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x4d09d0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x1e, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x4d09d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x4d09d0 | (unique, 0x10000116, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000116, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 6 | 0x4d09e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4d09e0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 8 | 0x4d09e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4d09e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0a40, 1) |  | (ram, 0x4d0a40, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4d09e8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x4d09f0 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 12 | 0x4d09f4 | (register, 0x40a8, 8) = (unique, 0x10000091, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40a8, 8) | (unique, 0x10000091, 8), (const, 0xfffffffffffff398, 8) | exact |
| 13 | 0x4d09f8 | (register, 0x40b0, 8) = (unique, 0x10000099, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | exact |
| 14 | 0x4d09f8 | (unique, 0x10000126, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000126, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x4d09fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4d09fc | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x4d09fc | (unique, 0x10000091, 8) = phi((unique, 0x10000126, 8), (unique, 0x1000012e, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | inferred |
| 18 | 0x4d09fc | (unique, 0x10000099, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 19 | 0x4d09fc | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 20 | 0x4d09fc | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 21 | 0x4d09fc | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 22 | 0x4d09fc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 23 | 0x4d09fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4d0a00 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4d0a00 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x4d0a04 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000136, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000136, 1) | inferred |
| 27 | 0x4d0a04 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0a30, 1) |  | (ram, 0x4d0a30, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x4d0a04 | (unique, 0x10000136, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000136, 1) | (unique, 0x4b700, 1) | inferred |
| 29 | 0x4d0a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 30 | 0x4d0a08 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d0a0c | (unique, 0x100000fe, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 32 | 0x4d0a0c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4d0a0c | (unique, 0x10000137, 8) = ptradd((unique, 0x10000106, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000106, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4d0a0c | (unique, 0x24100, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x24100, 8) | (unique, 0x10000137, 8) | inferred |
| 35 | 0x4d0a10 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d0a10 | if ((unique, 0x31600, 1)) goto (ram, 0x4d0a30, 1) |  | (ram, 0x4d0a30, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x4d0a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4d0a14 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 39 | 0x4d0a18 | (unique, 0x30500, 8) = int_right((unique, 0x1000013f, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (unique, 0x1000013f, 8), (const, 0x2b, 4) | inferred |
| 40 | 0x4d0a18 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4d0a18 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4d0a18 | if ((unique, 0x30800, 1)) goto (ram, 0x4d0a30, 1) |  | (ram, 0x4d0a30, 1), (unique, 0x30800, 1) | inferred |
| 43 | 0x4d0a18 | (unique, 0x1000013f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x4d0a1c | (register, 0x4040, 8) = int_and((unique, 0x10000147, 8), (const, 0xfffff7ffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000147, 8), (const, 0xfffff7ffffffffff, 8) | inferred |
| 45 | 0x4d0a1c | (unique, 0x10000147, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x4d0a28 | *((unique, 0xc200, 8)) = (unique, 0x1000014f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000014f, 8) | exact |
| 47 | 0x4d0a28 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x52, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x52, 4) | inferred |
| 48 | 0x4d0a28 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x52, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x52, 4) | inferred |
| 49 | 0x4d0a28 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x52, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x52, 4) | inferred |
| 50 | 0x4d0a28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x52, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x52, 4) | inferred |
| 51 | 0x4d0a28 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 52 | 0x4d0a28 | (unique, 0x1000014f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x4d0a2c | (ram, 0x31d660, 8)((unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, ... | inferred |
| 54 | 0x4d0a2c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x54, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x54, 4) | inferred |
| 55 | 0x4d0a2c | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x54, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x54, 4) | inferred |
| 56 | 0x4d0a2c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x54, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x54, 4) | inferred |
| 57 | 0x4d0a2c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x54, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x54, 4) | inferred |
| 58 | 0x4d0a30 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 59 | 0x4d0a30 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 60 | 0x4d0a30 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0... | inferred |
| 61 | 0x4d0a30 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 62 | 0x4d0a30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 63 | 0x4d0a3c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4d0a3c | if ((unique, 0x31300, 1)) goto (ram, 0x4d09fc, 1) |  | (ram, 0x4d09fc, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x4d0a3c | (unique, 0x1000012e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a8, 8) | inferred |
| 66 | 0x4d0a40 | (ram, 0x4d0da8, 8)() |  | (ram, 0x4d0da8, 8) | inferred |
| 67 | 0x4d0a40 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x5c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x5c, 4) | inferred |
| 68 | 0x4d0a40 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 69 | 0x4d0a40 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x5c, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x5c, 4) | inferred |
| 70 | 0x4d0a40 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 71 | 0x4d0a40 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x5c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x5c, 4) | inferred |
| 72 | 0x4d0a40 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 73 | 0x4d0a40 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | inferred |
| 74 | 0x4d0a40 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 75 | 0x4d0a58 | (ram, 0xa82548, 4) = copy((const, 0x0, 4)) | (ram, 0xa82548, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x4d0a68 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000c6, 8), (unique, 0x100000a6, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0x100000a6, 8) | inferred |
| 77 | 0x4d0a68 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x71, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x71, 4) | inferred |
| 78 | 0x4d0a68 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x71, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x71, 4) | inferred |
| 79 | 0x4d0a68 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x71, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x71, 4) | inferred |
| 80 | 0x4d0a68 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x71, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x71, 4) | inferred |
| 81 | 0x4d0a68 | (unique, 0x100000a6, 8) = copy((const, 0x84061b, 8)) | (unique, 0x100000a6, 8) | (const, 0x84061b, 8) | inferred |
| 82 | 0x4d0a68 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 83 | 0x4d0a80 | (ram, 0x328460, 8)((unique, 0x100000ae, 8), (register, 0x4000, 8), (const, 0x1194, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x100000ae, 8), (register, 0x4000, 8),... | inferred |
| 84 | 0x4d0a80 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x78, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x78, 4) | inferred |
| 85 | 0x4d0a80 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x78, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x78, 4) | inferred |
| 86 | 0x4d0a80 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x78, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x78, 4) | inferred |
| 87 | 0x4d0a80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x78, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x78, 4) | inferred |
| 88 | 0x4d0a80 | (unique, 0x100000ae, 8) = copy((const, 0x84061b, 8)) | (unique, 0x100000ae, 8) | (const, 0x84061b, 8) | inferred |
| 89 | 0x4d0a8c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000ce, 8), (unique, 0x100000b6, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000ce, 8), (unique, 0x100000b6, 8) | inferred |
| 90 | 0x4d0a8c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x7c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x7c, 4) | inferred |
| 91 | 0x4d0a8c | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x7c, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x7c, 4) | inferred |
| 92 | 0x4d0a8c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x7c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x7c, 4) | inferred |
| 93 | 0x4d0a8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7c, 4) | inferred |
| 94 | 0x4d0a8c | (unique, 0x100000b6, 8) = copy((const, 0x84061b, 8)) | (unique, 0x100000b6, 8) | (const, 0x84061b, 8) | inferred |
| 95 | 0x4d0a8c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 96 | 0x4d0ab4 | (ram, 0x324510, 8)((unique, 0x100000be, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x324510, 8), (unique, 0x100000be, 8), (register, 0x4000, 8),... | inferred |
| 97 | 0x4d0ab4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x89, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x89, 4) | inferred |
| 98 | 0x4d0ab4 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x89, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x89, 4) | inferred |
| 99 | 0x4d0ab4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x89, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x89, 4) | inferred |
| 100 | 0x4d0ab4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x89, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x89, 4) | inferred |
| 101 | 0x4d0ab4 | (unique, 0x100000be, 8) = copy((const, 0x84061b, 8)) | (unique, 0x100000be, 8) | (const, 0x84061b, 8) | inferred |
| 102 | 0x4d0ac4 | (ram, 0xa82550, 4) = copy((const, 0x0, 4)) | (ram, 0xa82550, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x4d0ac8 | (ram, 0x4d0348, 8)((const, 0x1, 4)) |  | (ram, 0x4d0348, 8), (const, 0x1, 4) | inferred |
| 104 | 0x4d0ac8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x92, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x92, 4) | inferred |
| 105 | 0x4d0ac8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x92, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x92, 4) | inferred |
| 106 | 0x4d0ac8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x92, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x92, 4) | inferred |
| 107 | 0x4d0ac8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x92, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x92, 4) | inferred |
| 108 | 0x4d0ad8 | (ram, 0x324570, 8)((const, 0x44, 2), (const, 0x42340000, 4)) |  | (ram, 0x324570, 8), (const, 0x44, 2), (const, 0x42340000, 4) | inferred |
| 109 | 0x4d0ad8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x9c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x9c, 4) | inferred |
| 110 | 0x4d0ad8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x9c, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x9c, 4) | inferred |
| 111 | 0x4d0ad8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x9c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x9c, 4) | inferred |
| 112 | 0x4d0ad8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | inferred |
| 113 | 0x4d0ae0 | (ram, 0x329bf0, 8)((const, 0x0, 1)) |  | (ram, 0x329bf0, 8), (const, 0x0, 1) | inferred |
| 114 | 0x4d0ae0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa0, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa0, 4) | inferred |
| 115 | 0x4d0ae0 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xa0, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xa0, 4) | inferred |
| 116 | 0x4d0ae0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa0, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa0, 4) | inferred |
| 117 | 0x4d0ae0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa0, 4) | inferred |
| 118 | 0x4d0afc | (register, 0x5040, 4) = copy((const, 0x46ea6000, 4)) | (register, 0x5040, 4) | (const, 0x46ea6000, 4) | inferred |
| 119 | 0x4d0b0c | (register, 0x5000, 4) = float_add((ram, 0xa82570, 4), (const, 0xc86a6000, 4)) | (register, 0x5000, 4) | (ram, 0xa82570, 4), (const, 0xc86a6000, 4) | inferred |
| 120 | 0x4d0b10 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x46ea6000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x46ea6000, 4) | inferred |
| 121 | 0x4d0b10 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d0b14, 1) |  | (ram, 0x4d0b14, 1), (unique, 0x177b00, 1) | inferred |
| 122 | 0x4d0b10 | (unique, 0x1000011e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011e, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x4d0b10 | (unique, 0x10000122, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000122, 4) | (register, 0x5040, 4) | inferred |
| 124 | 0x4d0b14 | (ram, 0xa82570, 4) = copy((register, 0x5000, 4)) | (ram, 0xa82570, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x4d0b14 | (register, 0x5000, 4) = phi((unique, 0x1000011e, 4), (unique, 0x10000122, 4)) | (register, 0x5000, 4) | (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | inferred |
| 126 | 0x4d0b1c | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x4d0b1c | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 128 | 0x4d0b1c | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 129 | 0x4d0b1c | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 130 | 0x4d0b1c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4d09b4\n0x4d09e4"]
    BB1["Block 1\n0x4d09e8\n0x4d09f8"]
    BB2["Block 2\n0x4d09fc\n0x4d0a04"]
    BB3["Block 3\n0x4d0a08\n0x4d0a10"]
    BB4["Block 4\n0x4d0a14\n0x4d0a18"]
    BB5["Block 5\n0x4d0a1c\n0x4d0a2c"]
    BB6["Block 6\n0x4d0a30\n0x4d0a3c"]
    BB7["Block 7\n0x4d0a40\n0x4d0b10"]
    BB8["Block 8\n0x4d0b10\n0x4d0b10"]
    BB9["Block 9\n0x4d0b14\n0x4d0b1c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d09b4 | 0x4d09e4 | 0 | 2 |
| 1 | 0x4d09e8 | 0x4d09f8 | 1 | 1 |
| 2 | 0x4d09fc | 0x4d0a04 | 2 | 2 |
| 3 | 0x4d0a08 | 0x4d0a10 | 1 | 2 |
| 4 | 0x4d0a14 | 0x4d0a18 | 1 | 2 |
| 5 | 0x4d0a1c | 0x4d0a2c | 1 | 1 |
| 6 | 0x4d0a30 | 0x4d0a3c | 4 | 2 |
| 7 | 0x4d0a40 | 0x4d0b10 | 2 | 2 |
| 8 | 0x4d0b10 | 0x4d0b10 | 1 | 1 |
| 9 | 0x4d0b14 | 0x4d0b1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d09b4\n0x4d09e7"]
    BB1["Block 1\n0x4d09e8\n0x4d09fb"]
    BB2["Block 2\n0x4d09fc\n0x4d0a07"]
    BB3["Block 3\n0x4d0a08\n0x4d0a13"]
    BB4["Block 4\n0x4d0a14\n0x4d0a1b"]
    BB5["Block 5\n0x4d0a1c\n0x4d0a2f"]
    BB6["Block 6\n0x4d0a30\n0x4d0a3f"]
    BB7["Block 7\n0x4d0a40\n0x4d0b1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d09b4 | 0x4d09e7 | 13 |
| 1 | 0x4d09e8 | 0x4d09fb | 5 |
| 2 | 0x4d09fc | 0x4d0a07 | 3 |
| 3 | 0x4d0a08 | 0x4d0a13 | 3 |
| 4 | 0x4d0a14 | 0x4d0a1b | 2 |
| 5 | 0x4d0a1c | 0x4d0a2f | 5 |
| 6 | 0x4d0a30 | 0x4d0a3f | 4 |
| 7 | 0x4d0a40 | 0x4d0b1f | 56 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d0b20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| call_arg | callee: (ram, 0x4d0da8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324510, 8) |
| call_arg | callee: (ram, 0x4d0348, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x329bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoStuffWhenPlayerVictorious["DoStuffWhenPlayerVictorious"]
    Update_caller["Update"]
    Update_caller --> DoStuffWhenPlayerVictorious
    ReleasePedsInAttackWave_callee["ReleasePedsInAttackWave"]
    DoStuffWhenPlayerVictorious -->|"call"| ReleasePedsInAttackWave_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    DoStuffWhenPlayerVictorious -->|"call"| SetVehicleCreatedBy_callee
    CheerVictory_callee["CheerVictory"]
    DoStuffWhenPlayerVictorious -->|"call"| CheerVictory_callee
    Get_callee["Get"]
    DoStuffWhenPlayerVictorious -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    DoStuffWhenPlayerVictorious -->|"call"| AddMessage_callee
    Get_callee["Get"]
    DoStuffWhenPlayerVictorious -->|"call"| Get_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    DoStuffWhenPlayerVictorious -->|"call"| AddToPreviousBriefArray_callee
    TellGangMembersTo_callee["TellGangMembersTo"]
    DoStuffWhenPlayerVictorious -->|"call"| TellGangMembersTo_callee
    IncrementStat_callee["IncrementStat"]
    DoStuffWhenPlayerVictorious -->|"call"| IncrementStat_callee
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    DoStuffWhenPlayerVictorious -->|"call"| FillZonesWithGangColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` | `0x4d09d0` | No | No |  |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x4d0a2c` | No | Yes | SetVehicleCreatedBy |
| `CheerVictory` | `CGangWars` | `0x4d0da8` | `0x4d0a40` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x4d0a68` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x4d0a80` | No | Yes | AddMessage |
| `Get` | `CText` | `0x319730` | `0x4d0a8c` | No | Yes | Get |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x4d0ab4` | No | Yes | AddToPreviousBriefArray |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` | `0x4d0ac8` | No | No |  |
| `IncrementStat` | `CStats` | `0x324570` | `0x4d0ad8` | No | Yes | IncrementStat |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d0ae0` | No | Yes | FillZonesWithGangColours |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e18` | — | — | INDIRECTION | No | Yes |
| `0x8b57f8` | — | — | DATA | No | Yes |
| `0x4d1418` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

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

