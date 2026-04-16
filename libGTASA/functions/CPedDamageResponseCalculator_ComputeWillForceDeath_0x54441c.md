# Function: `ComputeWillForceDeath`

> **Qualified Name:** `CPedDamageResponseCalculator::ComputeWillForceDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54441c` |
| **Signature** | `bool ComputeWillForceDeath(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x54441c` .. `0x544627` |

## Function Metadata

**Comment:**

Events.cpp:1981
DWARF DIE: 7b2607
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ComputeWillForceDeath(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54441c
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: bool ComputeWillForceDeath(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: KillPeds @ 0x327c70 | CLocalisation
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: _func_int * * | _func_int
 * TYPE: CEntity * | CEntity
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: ulong | ulong
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1981
   DWARF DIE: 7b2607
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ComputeWillForceDeath(CPedDamageResponseCalculator * this, CPed *
   pVictim, CPedDamageResponse * damageResponse) */

bool __thiscall
CPedDamageResponseCalculator::ComputeWillForceDeath
          (CPedDamageResponseCalculator *this,CPed *pVictim,CPedDamageResponse *damageResponse)

{
  byte bVar1;
  bool bVar2;
  bool8 bVar3;
  uint uVar4;
  CPed *pCVar5;
  CTaskSimpleFight *pCVar6;
  ulong uVar7;
  _func_int **pp_Var8;
  CEntity *pCVar9;
  
                    /* Unresolved local var: bool bWillForceDeath@[???] */
  if (((byte)(pVictim->m_nPedFlags).field_0x5 >> 4 & 1) == 0) {
    uVar7 = (ulong)this->m_eWeaponUsed;
    if (WEAPONTYPE_UZI_DRIVEBY < this->m_eWeaponUsed) {
      return false;
    }
    if ((1L << (uVar7 & 0x3f) & 0x100047ffc00000U) != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int nExpHitChance@[???] */
      bVar2 = CPed::IsPlayer(pVictim);
      if ((bVar2) || (((byte)(pVictim->m_nPedFlags).field_0x5 >> 4 & 1) != 0)) {
        uVar4 = 1;
        bVar1 = (pVictim->m_nPedFlags).field_0x1;
      }
      else if (this->m_eWeaponUsed - WEAPONTYPE_COUNTRYRIFLE < 2) {
        uVar4 = 0;
        bVar1 = (pVictim->m_nPedFlags).field_0x1;
      }
      else {
        uVar4 = rand();
        uVar4 = uVar4 & 7;
        bVar1 = (pVictim->m_nPedFlags).field_0x1;
      }
      if (((((bVar1 & 1) == 0) || (pVictim->m_pMyVehicle == (CVehicle *)0x0)) ||
          (bVar2 = CPed::IsPlayer(pVictim), bVar2)) ||
         (((byte)(pVictim->m_nPedFlags).field_0x5 >> 4 & 1) != 0)) {
        bVar2 = CPed::IsPlayer(pVictim);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((bVar2) || (pCVar5 = (CPed *)this->m_pInflictor, pCVar5 == (CPed *)0x0)) ||
           ((((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7) != 3 ||
            (bVar2 = CPed::IsPlayer(pCVar5), !bVar2)))) {
          if (uVar4 != 0) {
            return false;
          }
        }
        else {
          pp_Var8 = this->m_pInflictor[0xe].super_CPlaceable._vptr_CPlaceable;
          if (((*(int *)((long)pp_Var8 + 0x8c) != 5) && (uVar4 != 0)) &&
             ((*(ushort *)(pp_Var8 + 9) >> 3 & 1) == 0)) {
            return false;
          }
        }
      }
      return this->m_eHitZone == PED_SPHERE_HEAD;
    }
    if ((1L << (uVar7 & 0x3f) & 0x8009800010000U) == 0) {
      if (uVar7 != 8) {
        return false;
      }
      pCVar5 = (CPed *)this->m_pInflictor;
      if (pCVar5 == (CPed *)0x0) {
        return false;
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
         (bVar2 = CPed::IsPlayer(pCVar5), bVar2)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???] */
        pCVar9 = this->m_pInflictor;
        pCVar6 = CPedIntelligence::GetTaskFighting
                           (*(CPedIntelligence **)&pCVar9[0xd].numLodChildren);
        if (pCVar6 == (CTaskSimpleFight *)0x0) {
          return false;
        }
        pCVar6 = CPedIntelligence::GetTaskFighting
                           (*(CPedIntelligence **)&pCVar9[0xd].numLodChildren);
        if (pCVar6->m_nComboSet == '\v') {
          pCVar6 = CPedIntelligence::GetTaskFighting
                             (*(CPedIntelligence **)&pCVar9[0xd].numLodChildren);
          if ((pCVar6->m_nCurrentMove == '\x02') && (uVar4 = rand(), (uVar4 & 1) != 0)) {
            return true;
          }
          uVar4 = rand();
          if ((uVar4 & 7) == 0) {
            return true;
          }
        }
      }
    }
    else {
      bVar3 = CLocalisation::KillPeds();
      if ((((bVar3 != '\0') && (bVar2 = CPed::IsPlayer(pVictim), !bVar2)) &&
          (((pVictim->m_nPedFlags).field_0x1 & 1) == 0)) &&
         (pVictim->m_nHealth < this->m_fRawDamage + 1.0)) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x544430` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x544430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fa, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544438` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x544438` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x544438` | **INT_RIGHT** | `(unique, 0x100000c3, 1)` | `(unique, 0x100002b5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x544438` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x544438` | **CAST** | `(unique, 0x100002b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x54443c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x54443c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x54443c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x544448` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x544448` | **CBRANCH** | `` | `(ram, 0x544590, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x544458` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 14 | `0x544458` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 15 | `0x544460` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100047ffc00000, 8)` | Bitwise AND |
| 16 | `0x544468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x544468` | **CBRANCH** | `` | `(ram, 0x5444cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x544470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x544474` | **CBRANCH** | `` | `(ram, 0x5444a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x544478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x544478` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x544478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54447c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x54447c` | **CBRANCH** | `` | `(ram, 0x5444a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54447c` | **INT_RIGHT** | `(unique, 0x100000c5, 1)` | `(unique, 0x100002b6, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x54447c` | **INT_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x54447c` | **CAST** | `(unique, 0x100002b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x544480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x544480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x544484` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer subtraction |
| 31 | `0x544488` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 32 | `0x54448c` | **CBRANCH** | `` | `(ram, 0x544528, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x544490` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x544494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x544494` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x544494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5444a0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x5444a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x5444a4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5444a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5444a8` | **INT_EQUAL** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x5444a8` | **CBRANCH** | `` | `(ram, 0x544538, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5444a8` | **INT_AND** | `(unique, 0x100002ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x5444a8` | **MULTIEQUAL** | `(unique, 0x100002aa, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5444a8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5444ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5444ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5444b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5444b0` | **CBRANCH** | `` | `(ram, 0x544538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5444b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x5444bc` | **CBRANCH** | `` | `(ram, 0x544538, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5444c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x5444c0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5444c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5444c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x5444c4` | **CBRANCH** | `` | `(ram, 0x544538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5444c4` | **INT_RIGHT** | `(unique, 0x100000c9, 1)` | `(unique, 0x100002b7, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x5444c4` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x5444c4` | **CAST** | `(unique, 0x100002b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x5444d8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 61 | `0x5444d8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 62 | `0x5444e0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8009800010000, 8)` | Bitwise AND |
| 63 | `0x5444e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x5444e4` | **CBRANCH** | `` | `(ram, 0x5445b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5444e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327c70, 8)` | Direct function call |
| 66 | `0x5444f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x5444f0` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5444f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x5444fc` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x100000d4, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5444fc` | **BOOL_NEGATE** | `(unique, 0x100000d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 71 | `0x544500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x544500` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x544500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x544504` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x544504` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x544504` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x544508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x544508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54450c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x54450c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x544514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 82 | `0x54451c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 83 | `0x54451c` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x544528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 85 | `0x54452c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 86 | `0x544530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x544530` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x544530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54453c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x544540` | **CBRANCH** | `` | `(ram, 0x544588, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 91 | `0x544544` | **LOAD** | `(unique, 0x100002b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 92 | `0x544544` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x544544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 94 | `0x544548` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x544548` | **CBRANCH** | `` | `(ram, 0x544588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x54454c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x54454c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54454c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x54454c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x544550` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002c0, 1), (const, 0x7, 1)` | Bitwise AND |
| 101 | `0x544550` | **CAST** | `(unique, 0x100002c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x544554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 103 | `0x544558` | **CBRANCH** | `` | `(ram, 0x544588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x54455c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x544560` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 106 | `0x544560` | **CBRANCH** | `` | `(ram, 0x544588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x544564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 108 | `0x544564` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x544568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 110 | `0x544568` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x544568` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x544568` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x54456c` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x8c, 8)` | Integer addition |
| 114 | `0x54456c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x54456c` | **CAST** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x54456c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 117 | `0x544570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 118 | `0x544574` | **CBRANCH** | `` | `(ram, 0x5445a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x544578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x544578` | **CBRANCH** | `` | `(ram, 0x5445a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x54457c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 122 | `0x54457c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x54457c` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 124 | `0x544580` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cf, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 125 | `0x544580` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x544580` | **INT_RIGHT** | `(unique, 0x100000cd, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x544580` | **INT_AND** | `(unique, 0x100000cf, 2)` | `(unique, 0x100000cd, 2), (const, 0x1, 2)` | Bitwise AND |
| 128 | `0x544588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x544588` | **CBRANCH** | `` | `(ram, 0x5445a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 132 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 136 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 140 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 144 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 146 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x54459c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x54459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 152 | `0x5445a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5445a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5445a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 155 | `0x5445b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 156 | `0x5445b4` | **CBRANCH** | `` | `(ram, 0x544590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5445b8` | **LOAD** | `(unique, 0x100002d9, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 158 | `0x5445b8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5445b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 160 | `0x5445bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 161 | `0x5445bc` | **CBRANCH** | `` | `(ram, 0x544590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5445c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x5445c0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5445c0` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5445c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5445c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002e1, 1), (const, 0x7, 1)` | Bitwise AND |
| 167 | `0x5445c4` | **CAST** | `(unique, 0x100002e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 168 | `0x5445c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 169 | `0x5445cc` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5445d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x5445d4` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5445d8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 173 | `0x5445d8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5445dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 175 | `0x5445dc` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5445dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5445dc` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 178 | `0x5445e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x5445e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x5445e4` | **CBRANCH** | `` | `(ram, 0x544590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5445e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 182 | `0x5445e8` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5445e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5445e8` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 185 | `0x5445ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x5445f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x5445f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5445f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 189 | `0x5445f8` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5445fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 191 | `0x5445fc` | **PTRADD** | `(unique, 0x10000275, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5445fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5445fc` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 194 | `0x544600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x544604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x544604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x544608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 198 | `0x54460c` | **CBRANCH** | `` | `(ram, 0x544618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x544610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 200 | `0x544614` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 201 | `0x544614` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x544614` | **CBRANCH** | `` | `(ram, 0x544520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x544618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 204 | `0x54461c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 205 | `0x544620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x544620` | **CBRANCH** | `` | `(ram, 0x54458c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x24300, 4) | ? | — | 242 | 1657 | 1415 |
| uVar4 | (unique, 0x100002aa, 4) | ? | — | 168 | 1657 | 1489 |
| uVar4 | (register, 0x4000, 4) | ? | — | 241 | 242 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 420 | 422 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 427 | 428 | 1 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 1362 | 1657 | 295 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 1365 | 1657 | 292 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 124 | 1677 | 1553 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 347 | 1682 | 1335 |
| bVar2 | (register, 0x4000, 1) | ? | — | 73 | 78 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 225 | 230 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 116 | 121 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 144 | 147 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 280 | 1538 | 1258 |
| bVar2 | (register, 0x4000, 1) | ? | — | 367 | 372 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 273 | 276 | 3 |
| pp_Var8 | (register, 0x4040, 8) | ? | — | 153 | 1679 | 1526 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 374 | 1628 | 1254 |
| damageResponse | (register, 0x4010, 8) | ? | — | — | — | — |
| pCVar6 | (register, 0x4000, 8) | ? | — | 378 | 379 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 384 | 1606 | 1222 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 403 | 1607 | 1204 |
| pVictim | (register, 0x4008, 8) | ? | — | 73 | 1595 | 1522 |
| uVar7 | (register, 0x4040, 8) | ? | — | 37 | 338 | 301 |
| this | (register, 0x4000, 8) | ? | — | 1580 | 1605 | 25 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1402 | 1659 | 257 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 106 | 1659 | 1553 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 254 | 1659 | 1405 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 245 | 1659 | 1414 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| damageResponse | CPedDamageResponse * | 1 |
| pVictim | CPed * | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x100002aa, 4) | 0x5444a8 | INT_NOTEQUAL@0x544588, INT_NOTEQUAL@0x544578 |
| bVar1 | (unique, 0x4a100, 1) | 0x5444a8 | INT_AND@0x5444a8 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 83

## Decompiler AST

Nodes: 461 | Edges: 460

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54441c | — |
| block_1 | BlockNode | B1 | 0x54443c | — |
| block_2 | BlockNode | B2 | 0x544590 | — |
| block_3 | BlockNode | B3 | 0x54444c | — |
| block_4 | BlockNode | B4 | 0x54446c | — |
| block_5 | BlockNode | B5 | 0x544478 | — |
| block_6 | BlockNode | B6 | 0x5444a0 | — |
| block_7 | BlockNode | B7 | 0x544480 | — |
| block_8 | BlockNode | B8 | 0x544528 | — |
| block_9 | BlockNode | B9 | 0x544490 | — |
| block_10 | BlockNode | B10 | 0x5444a8 | — |
| block_11 | BlockNode | B11 | 0x5444ac | — |
| block_12 | BlockNode | B12 | 0x5444b4 | — |
| block_13 | BlockNode | B13 | 0x5444c0 | — |
| block_14 | BlockNode | B14 | 0x544538 | — |
| block_15 | BlockNode | B15 | 0x544544 | — |
| block_16 | BlockNode | B16 | 0x54454c | — |
| block_17 | BlockNode | B17 | 0x54455c | — |
| block_18 | BlockNode | B18 | 0x544588 | — |
| block_19 | BlockNode | B19 | 0x54458c | — |
| block_20 | BlockNode | B20 | 0x544564 | — |
| block_21 | BlockNode | B21 | 0x544578 | — |
| block_22 | BlockNode | B22 | 0x54457c | — |
| block_23 | BlockNode | B23 | 0x54458c | — |
| block_24 | BlockNode | B24 | 0x544590 | — |
| block_25 | BlockNode | B25 | 0x5444cc | — |
| block_26 | BlockNode | B26 | 0x5444e8 | — |
| block_27 | BlockNode | B27 | 0x5444f4 | — |
| block_28 | BlockNode | B28 | 0x544500 | — |
| block_29 | BlockNode | B29 | 0x544508 | — |
| block_30 | BlockNode | B30 | 0x544520 | — |
| block_31 | BlockNode | B31 | 0x5445b0 | — |
| block_32 | BlockNode | B32 | 0x544590 | — |
| block_33 | BlockNode | B33 | 0x5445b8 | — |
| block_34 | BlockNode | B34 | 0x544590 | — |
| block_35 | BlockNode | B35 | 0x5445c0 | — |
| block_36 | BlockNode | B36 | 0x5445d0 | — |
| block_37 | BlockNode | B37 | 0x5445d8 | — |
| block_38 | BlockNode | B38 | 0x544590 | — |
| block_39 | BlockNode | B39 | 0x5445e8 | — |
| block_40 | BlockNode | B40 | 0x5445fc | — |
| block_41 | BlockNode | B41 | 0x544610 | — |
| block_42 | BlockNode | B42 | 0x544520 | — |
| block_43 | BlockNode | B43 | 0x544618 | — |
| block_44 | BlockNode | B44 | 0x544520 | — |
| block_45 | BlockNode | B45 | 0x54458c | — |
| stmt_0 | StmtNode | load | 0x544430 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x544430 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x544430 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fa, 8), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x544438 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x544438 | 4 |
| expr_9 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x544438 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100002b5, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x544438 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c3, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x544438 | 7 |
| expr_15 | ExprNode | (unique, 0x100002b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x54443c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54443c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x54443c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x544448 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x544448 | 12 |
| expr_25 | ExprNode | None (ram, 0x544590, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x544458 | 13 |
| expr_27 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x544458 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x544460 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100047ffc00000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x544468 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x544468 | 17 |
| expr_35 | ExprNode | None (ram, 0x5444cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x544470 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x544474 | 19 |
| expr_39 | ExprNode | None (ram, 0x5444a0, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x544478 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x544478 | 21 |
| expr_43 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x544478 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54447c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c6, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x54447c | 24 |
| expr_49 | ExprNode | None (ram, 0x5444a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x54447c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100002b6, 1), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x54447c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000c5, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x54447c | 27 |
| expr_55 | ExprNode | (unique, 0x100002b6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x544480 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x544480 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x544484 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x544488 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x54448c | 32 |
| expr_65 | ExprNode | None (ram, 0x544528, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x544490 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x544494 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x544494 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x544494 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012a, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5444a0 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | load | 0x5444a4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5444a4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5444a4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013a, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5444a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x100002ae, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5444a8 | 42 |
| expr_85 | ExprNode | None (ram, 0x544538, 1), (unique, 0x100002a9, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5444a8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5444a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100002aa, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique... | — | — |
| stmt_90 | StmtNode | assignment | 0x5444a8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_92 | StmtNode | load | 0x5444ac | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5444ac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5444b0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5444b0 | 49 |
| expr_99 | ExprNode | None (ram, 0x544538, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5444b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5444bc | 51 |
| expr_103 | ExprNode | None (ram, 0x544538, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5444c0 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5444c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5444c0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (const, 0x5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5444c4 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ca, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x5444c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x544538, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5444c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100002b7, 1), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5444c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100000c9, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5444c4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5444d8 | 60 |
| expr_121 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5444d8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5444e0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8009800010000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5444e4 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5444e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x5445b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x5444e8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x327c70, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5444f0 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5444f0 | 67 |
| expr_135 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5444f8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5444fc | 69 |
| expr_139 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5444fc | 70 |
| expr_141 | ExprNode | (unique, 0x100000d4, 1) (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | load | 0x544500 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x544500 | 72 |
| expr_145 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x544500 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x544504 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x544504 | 75 |
| expr_151 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x544504 | 76 |
| expr_153 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | load | 0x544508 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x544508 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x54450c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54450c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x544514 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54451c | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x54451c | 83 |
| expr_167 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | call | 0x544528 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54452c | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_172 | StmtNode | load | 0x544530 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x544530 | 87 |
| expr_175 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x544530 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | call | 0x54453c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x544540 | 90 |
| expr_181 | ExprNode | None (ram, 0x544588, 1), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | load | 0x544544 | 91 |
| expr_183 | ExprNode | (unique, 0x100002b8, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x544544 | 92 |
| expr_185 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x544544 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x544548 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x544548 | 95 |
| expr_191 | ExprNode | None (ram, 0x544588, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x54454c | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54454c | 97 |
| expr_195 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54454c | 98 |
| expr_197 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54454c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (const, 0x5a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x544550 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002c0, 1), (const, 0x7, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x544550 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x544554 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x544558 | 103 |
| expr_207 | ExprNode | None (ram, 0x544588, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x54455c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x544560 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x544560 | 106 |
| expr_213 | ExprNode | None (ram, 0x544588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | load | 0x544564 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x544564 | 108 |
| expr_217 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x544568 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x544568 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x544568 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x544568 | 112 |
| expr_225 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54456c | 113 |
| expr_227 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x8c, 8) | — | — |
| stmt_228 | StmtNode | load | 0x54456c | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54456c | 115 |
| expr_231 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54456c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x544570 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x544574 | 118 |
| expr_237 | ExprNode | None (ram, 0x5445a0, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x544578 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x100002aa, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x544578 | 120 |
| expr_241 | ExprNode | None (ram, 0x5445a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | load | 0x54457c | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54457c | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54457c | 123 |
| expr_247 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x544580 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cf, 2), (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x544580 | 125 |
| expr_251 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x544580 | 126 |
| expr_253 | ExprNode | (unique, 0x100000cd, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x544580 | 127 |
| expr_255 | ExprNode | (unique, 0x100000cf, 2) (unique, 0x100000cd, 2), (const, 0x1, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x544588 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x100002aa, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x544588 | 129 |
| expr_259 | ExprNode | None (ram, 0x5445a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | return | 0x54459c | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x54459c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x54459c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | return | 0x54459c | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x54459c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | return | 0x54459c | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x54459c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | return | 0x54459c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x54459c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | return | 0x54459c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x54459c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | return | 0x54459c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x54459c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | return | 0x54459c | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x54459c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | return | 0x54459c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x54459c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | return | 0x54459c | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x54459c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | return | 0x54459c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x54459c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | return | 0x54459c | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5445a0 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5445a0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5445a4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5445b0 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x5445b4 | 156 |
| expr_313 | ExprNode | None (ram, 0x544590, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x5445b8 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d9, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5445b8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5445b8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5445bc | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5445bc | 161 |
| expr_323 | ExprNode | None (ram, 0x544590, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | load | 0x5445c0 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5445c0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5445c0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5445c0 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8), (const, 0x5a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5445c4 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002e1, 1), (const, 0x7, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5445c4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5445c8 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x5445cc | 169 |
| expr_339 | ExprNode | None (ram, 0x54458c, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | call | 0x5445d0 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x5445d4 | 171 |
| expr_343 | ExprNode | None (ram, 0x54458c, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | load | 0x5445d8 | 172 |
| expr_345 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5445d8 | 173 |
| expr_347 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x5445dc | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5445dc | 175 |
| expr_351 | ExprNode | (unique, 0x10000255, 8) (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5445dc | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x58, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5445dc | 177 |
| expr_355 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | call | 0x5445e0 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5445e4 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5445e4 | 180 |
| expr_361 | ExprNode | None (ram, 0x544590, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | load | 0x5445e8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5445e8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000265, 8) (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5445e8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x58, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5445e8 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | call | 0x5445ec | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5445f0 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5445f0 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5445f4 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x5445f8 | 189 |
| expr_379 | ExprNode | None (ram, 0x54458c, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | load | 0x5445fc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5445fc | 191 |
| expr_383 | ExprNode | (unique, 0x10000275, 8) (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5445fc | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x58, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5445fc | 193 |
| expr_387 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | call | 0x544600 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x544604 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x544604 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x544608 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x54460c | 198 |
| expr_397 | ExprNode | None (ram, 0x544618, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | call | 0x544610 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x544614 | 200 |
| expr_401 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x544614 | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x544614 | 202 |
| expr_405 | ExprNode | None (ram, 0x544520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | call | 0x544618 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x54461c | 204 |
| expr_409 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x544620 | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x544620 | 206 |
| expr_413 | ExprNode | None (ram, 0x54458c, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x544430 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x544430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fa, 8), (const, 0x5, 8) | inferred |
| 3 | 0x544438 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 1), (const, 0x0, 1) | inferred |
| 4 | 0x544438 | if ((unique, 0x30c00, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x544438 | (unique, 0x100000c3, 1) = int_right((unique, 0x100002b5, 1), (const, 0x4, 4)) | (unique, 0x100000c3, 1) | (unique, 0x100002b5, 1), (const, 0x4, 4) | inferred |
| 6 | 0x544438 | (unique, 0x100000c4, 1) = int_and((unique, 0x100000c3, 1), (const, 0x1, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c3, 1), (const, 0x1, 1) | inferred |
| 7 | 0x544438 | (unique, 0x100002b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b5, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x54443c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x54443c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x54443c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x544448 | (unique, 0x1d00, 1) = int_less((const, 0x34, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x34, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x544448 | if ((unique, 0x1d00, 1)) goto (ram, 0x544590, 1) |  | (ram, 0x544590, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x544458 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x544458 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 15 | 0x544460 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x100047ffc00000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100047ffc00000, 8) | inferred |
| 16 | 0x544468 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x544468 | if ((unique, 0x31600, 1)) goto (ram, 0x5444cc, 1) |  | (ram, 0x5444cc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x544470 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x544474 | if ((register, 0x4000, 1)) goto (ram, 0x5444a0, 1) |  | (ram, 0x5444a0, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x544478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x544478 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 22 | 0x544478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8), (const, 0x5, 8) | inferred |
| 23 | 0x54447c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c6, 1), (const, 0x0, 1) | inferred |
| 24 | 0x54447c | if ((unique, 0x30c00, 1)) goto (ram, 0x5444a0, 1) |  | (ram, 0x5444a0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x54447c | (unique, 0x100000c5, 1) = int_right((unique, 0x100002b6, 1), (const, 0x4, 4)) | (unique, 0x100000c5, 1) | (unique, 0x100002b6, 1), (const, 0x4, 4) | inferred |
| 26 | 0x54447c | (unique, 0x100000c6, 1) = int_and((unique, 0x100000c5, 1), (const, 0x1, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000c5, 1), (const, 0x1, 1) | inferred |
| 27 | 0x54447c | (unique, 0x100002b6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b6, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x544480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x544480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x544484 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | exact |
| 31 | 0x544488 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x54448c | if ((register, 0x105, 1)) goto (ram, 0x544528, 1) |  | (ram, 0x544528, 1), (register, 0x105, 1) | inferred |
| 33 | 0x544490 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x544494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x544494 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 36 | 0x544494 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012a, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5444a0 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x5444a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x5444a4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 40 | 0x5444a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013a, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5444a8 | (unique, 0x100002a9, 1) = int_equal((unique, 0x100002ae, 1), (const, 0x0, 1)) | (unique, 0x100002a9, 1) | (unique, 0x100002ae, 1), (const, 0x0, 1) | inferred |
| 42 | 0x5444a8 | if ((unique, 0x100002a9, 1)) goto (ram, 0x544538, 1) |  | (ram, 0x544538, 1), (unique, 0x100002a9, 1) | inferred |
| 43 | 0x5444a8 | (unique, 0x100002ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x5444a8 | (unique, 0x100002aa, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x24300, 4)) | (unique, 0x100002aa, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x24300, 4) | inferred |
| 45 | 0x5444a8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 46 | 0x5444ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5444ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 48 | 0x5444b0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5444b0 | if ((unique, 0x31600, 1)) goto (ram, 0x544538, 1) |  | (ram, 0x544538, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5444b8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x5444bc | if ((register, 0x4000, 1)) goto (ram, 0x544538, 1) |  | (ram, 0x544538, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x5444c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x5444c0 | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 54 | 0x5444c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (const, 0x5, 8) | inferred |
| 55 | 0x5444c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (const, 0x0, 1) | inferred |
| 56 | 0x5444c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x544538, 1) |  | (ram, 0x544538, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x5444c4 | (unique, 0x100000c9, 1) = int_right((unique, 0x100002b7, 1), (const, 0x4, 4)) | (unique, 0x100000c9, 1) | (unique, 0x100002b7, 1), (const, 0x4, 4) | inferred |
| 58 | 0x5444c4 | (unique, 0x100000ca, 1) = int_and((unique, 0x100000c9, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (unique, 0x100000c9, 1), (const, 0x1, 1) | inferred |
| 59 | 0x5444c4 | (unique, 0x100002b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b7, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x5444d8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 61 | 0x5444d8 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 62 | 0x5444e0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x8009800010000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8009800010000, 8) | inferred |
| 63 | 0x5444e4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5444e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5445b0, 1) |  | (ram, 0x5445b0, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x5444e8 | (register, 0x4000, 1) = (ram, 0x327c70, 8)() | (register, 0x4000, 1) | (ram, 0x327c70, 8) | inferred |
| 66 | 0x5444f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 67 | 0x5444f0 | if ((unique, 0x31500, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x5444f8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x5444fc | if ((unique, 0x100000d4, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x100000d4, 1) | inferred |
| 70 | 0x5444fc | (unique, 0x100000d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d4, 1) | (register, 0x4000, 1) | inferred |
| 71 | 0x544500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x544500 | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 73 | 0x544500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x1, 8) | inferred |
| 74 | 0x544504 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 75 | 0x544504 | if ((unique, 0x30c00, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x544504 | (unique, 0x100000cb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 77 | 0x544508 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x544508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x54450c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x54450c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 81 | 0x544514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 82 | 0x54451c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x54451c | if ((unique, 0x2b00, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x544528 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 85 | 0x54452c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 86 | 0x544530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x544530 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 88 | 0x544530 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x1, 8) | inferred |
| 89 | 0x54453c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x544540 | if ((register, 0x4000, 1)) goto (ram, 0x544588, 1) |  | (ram, 0x544588, 1), (register, 0x4000, 1) | inferred |
| 91 | 0x544544 | (unique, 0x100002b8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b8, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 92 | 0x544544 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x544544 | (register, 0x4000, 8) = cast((unique, 0x100002b8, 8)) | (register, 0x4000, 8) | (unique, 0x100002b8, 8) | inferred |
| 94 | 0x544548 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x544548 | if ((unique, 0x31600, 1)) goto (ram, 0x544588, 1) |  | (ram, 0x544588, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x54454c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x54454c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x54454c | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x54454c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x5a, 8) | inferred |
| 100 | 0x544550 | (unique, 0x24300, 1) = int_and((unique, 0x100002c0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002c0, 1), (const, 0x7, 1) | inferred |
| 101 | 0x544550 | (unique, 0x100002c0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c0, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x544554 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 103 | 0x544558 | if ((register, 0x108, 1)) goto (ram, 0x544588, 1) |  | (ram, 0x544588, 1), (register, 0x108, 1) | inferred |
| 104 | 0x54455c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x544560 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 106 | 0x544560 | if ((unique, 0x30c00, 1)) goto (ram, 0x544588, 1) |  | (ram, 0x544588, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x544564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 108 | 0x544564 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x544568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 110 | 0x544568 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 111 | 0x544568 | (unique, 0x1000023d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 112 | 0x544568 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x54456c | (unique, 0x100002c9, 8) = (unique, 0x100002c1, 8) + (const, 0x8c, 8) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x8c, 8) | exact |
| 114 | 0x54456c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x54456c | (unique, 0x100002c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c1, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x54456c | (unique, 0xc000, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c9, 8) | inferred |
| 117 | 0x544570 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 118 | 0x544574 | if ((register, 0x108, 1)) goto (ram, 0x5445a0, 1) |  | (ram, 0x5445a0, 1), (register, 0x108, 1) | inferred |
| 119 | 0x544578 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002aa, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100002aa, 4), (const, 0x0, 4) | inferred |
| 120 | 0x544578 | if ((unique, 0x31500, 1)) goto (ram, 0x5445a0, 1) |  | (ram, 0x5445a0, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x54457c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 122 | 0x54457c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 123 | 0x54457c | (unique, 0x100002d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d1, 8) | (unique, 0xbe00, 8) | inferred |
| 124 | 0x544580 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cf, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000cf, 2), (const, 0x0, 2) | inferred |
| 125 | 0x544580 | if ((unique, 0x30c00, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x544580 | (unique, 0x100000cd, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x100000cd, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 127 | 0x544580 | (unique, 0x100000cf, 2) = int_and((unique, 0x100000cd, 2), (const, 0x1, 2)) | (unique, 0x100000cf, 2) | (unique, 0x100000cd, 2), (const, 0x1, 2) | inferred |
| 128 | 0x544588 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002aa, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100002aa, 4), (const, 0x0, 4) | inferred |
| 129 | 0x544588 | if ((unique, 0x31500, 1)) goto (ram, 0x5445a0, 1) |  | (ram, 0x5445a0, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x54459c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 132 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 136 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 140 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 144 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 146 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x54459c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x54459c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 152 | 0x5445a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x5445a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 154 | 0x5445a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 155 | 0x5445b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5445b4 | if ((register, 0x108, 1)) goto (ram, 0x544590, 1) |  | (ram, 0x544590, 1), (register, 0x108, 1) | inferred |
| 157 | 0x5445b8 | (unique, 0x100002d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d9, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 158 | 0x5445b8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5445b8 | (register, 0x4000, 8) = cast((unique, 0x100002d9, 8)) | (register, 0x4000, 8) | (unique, 0x100002d9, 8) | inferred |
| 160 | 0x5445bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5445bc | if ((unique, 0x31600, 1)) goto (ram, 0x544590, 1) |  | (ram, 0x544590, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x5445c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x5445c0 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5445c0 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5445c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8), (const, 0x5a, 8) | inferred |
| 166 | 0x5445c4 | (unique, 0x24300, 1) = int_and((unique, 0x100002e1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002e1, 1), (const, 0x7, 1) | inferred |
| 167 | 0x5445c4 | (unique, 0x100002e1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e1, 1) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x5445c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 169 | 0x5445cc | if ((register, 0x108, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (register, 0x108, 1) | inferred |
| 170 | 0x5445d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x5445d4 | if ((register, 0x4000, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x5445d8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 173 | 0x5445d8 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5445dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 175 | 0x5445dc | (unique, 0x10000255, 8) = ptradd((register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000255, 8) | (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 176 | 0x5445dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x58, 8) | inferred |
| 177 | 0x5445dc | (unique, 0x100002e2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e2, 8) | (unique, 0xc200, 8) | inferred |
| 178 | 0x5445e0 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x5445e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5445e4 | if ((unique, 0x31600, 1)) goto (ram, 0x544590, 1) |  | (ram, 0x544590, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x5445e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 182 | 0x5445e8 | (unique, 0x10000265, 8) = ptradd((register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000265, 8) | (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 183 | 0x5445e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x58, 8) | inferred |
| 184 | 0x5445e8 | (unique, 0x100002ea, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ea, 8) | (unique, 0xc200, 8) | inferred |
| 185 | 0x5445ec | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x5445f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x5445f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 188 | 0x5445f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb, 1) | inferred |
| 189 | 0x5445f8 | if ((register, 0x108, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (register, 0x108, 1) | inferred |
| 190 | 0x5445fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 191 | 0x5445fc | (unique, 0x10000275, 8) = ptradd((register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000275, 8) | (register, 0x4098, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 192 | 0x5445fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x58, 8) | inferred |
| 193 | 0x5445fc | (unique, 0x100002f2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc200, 8) | inferred |
| 194 | 0x544600 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x544604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x544604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 197 | 0x544608 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 198 | 0x54460c | if ((register, 0x108, 1)) goto (ram, 0x544618, 1) |  | (ram, 0x544618, 1), (register, 0x108, 1) | inferred |
| 199 | 0x544610 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 200 | 0x544614 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 201 | 0x544614 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x544614 | if ((unique, 0x30c00, 1)) goto (ram, 0x544520, 1) |  | (ram, 0x544520, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x544618 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 204 | 0x54461c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 205 | 0x544620 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 206 | 0x544620 | if ((unique, 0x31300, 1)) goto (ram, 0x54458c, 1) |  | (ram, 0x54458c, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x54441c\n0x544438"]
    BB1["Block 1\n0x54443c\n0x544448"]
    BB2["Block 2\n0x544590\n0x54459c"]
    BB3["Block 3\n0x54444c\n0x544468"]
    BB4["Block 4\n0x54446c\n0x544474"]
    BB5["Block 5\n0x544478\n0x54447c"]
    BB6["Block 6\n0x5444a0\n0x5444a8"]
    BB7["Block 7\n0x544480\n0x54448c"]
    BB8["Block 8\n0x544528\n0x544534"]
    BB9["Block 9\n0x544490\n0x544498"]
    BB10["Block 10\n0x5444a8\n0x5444a8"]
    BB11["Block 11\n0x5444ac\n0x5444b0"]
    BB12["Block 12\n0x5444b4\n0x5444bc"]
    BB13["Block 13\n0x5444c0\n0x5444c4"]
    BB14["Block 14\n0x544538\n0x544540"]
    BB15["Block 15\n0x544544\n0x544548"]
    BB16["Block 16\n0x54454c\n0x544558"]
    BB17["Block 17\n0x54455c\n0x544560"]
    BB18["Block 18\n0x544588\n0x544588"]
    BB19["Block 19\n0x54458c\n0x54459c"]
    BB20["Block 20\n0x544564\n0x544574"]
    BB21["Block 21\n0x544578\n0x544578"]
    BB22["Block 22\n0x54457c\n0x544580"]
    BB23["Block 23\n0x54458c\n0x54459c"]
    BB24["Block 24\n0x544590\n0x5445ac"]
    BB25["Block 25\n0x5444cc\n0x5444e4"]
    BB26["Block 26\n0x5444e8\n0x5444f0"]
    BB27["Block 27\n0x5444f4\n0x5444fc"]
    BB28["Block 28\n0x544500\n0x544504"]
    BB29["Block 29\n0x544508\n0x54451c"]
    BB30["Block 30\n0x544520\n0x54459c"]
    BB31["Block 31\n0x5445b0\n0x5445b4"]
    BB32["Block 32\n0x544590\n0x54459c"]
    BB33["Block 33\n0x5445b8\n0x5445bc"]
    BB34["Block 34\n0x544590\n0x54459c"]
    BB35["Block 35\n0x5445c0\n0x5445cc"]
    BB36["Block 36\n0x5445d0\n0x5445d4"]
    BB37["Block 37\n0x5445d8\n0x5445e4"]
    BB38["Block 38\n0x544590\n0x54459c"]
    BB39["Block 39\n0x5445e8\n0x5445f8"]
    BB40["Block 40\n0x5445fc\n0x54460c"]
    BB41["Block 41\n0x544610\n0x544614"]
    BB42["Block 42\n0x544520\n0x54459c"]
    BB43["Block 43\n0x544618\n0x544620"]
    BB44["Block 44\n0x544520\n0x54459c"]
    BB45["Block 45\n0x54458c\n0x54459c"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB38
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB38
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB45
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB45
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB45
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB45
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB45
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB44
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54441c | 0x544438 | 0 | 2 |
| 1 | 0x54443c | 0x544448 | 1 | 2 |
| 2 | 0x544590 | 0x54459c | 1 | 0 |
| 3 | 0x54444c | 0x544468 | 1 | 2 |
| 4 | 0x54446c | 0x544474 | 1 | 2 |
| 5 | 0x544478 | 0x54447c | 1 | 2 |
| 6 | 0x5444a0 | 0x5444a8 | 2 | 1 |
| 7 | 0x544480 | 0x54448c | 1 | 2 |
| 8 | 0x544528 | 0x544534 | 1 | 1 |
| 9 | 0x544490 | 0x544498 | 1 | 1 |
| 10 | 0x5444a8 | 0x5444a8 | 3 | 2 |
| 11 | 0x5444ac | 0x5444b0 | 1 | 2 |
| 12 | 0x5444b4 | 0x5444bc | 1 | 2 |
| 13 | 0x5444c0 | 0x5444c4 | 1 | 2 |
| 14 | 0x544538 | 0x544540 | 4 | 2 |
| 15 | 0x544544 | 0x544548 | 1 | 2 |
| 16 | 0x54454c | 0x544558 | 1 | 2 |
| 17 | 0x54455c | 0x544560 | 1 | 2 |
| 18 | 0x544588 | 0x544588 | 4 | 2 |
| 19 | 0x54458c | 0x54459c | 1 | 0 |
| 20 | 0x544564 | 0x544574 | 1 | 2 |
| 21 | 0x544578 | 0x544578 | 1 | 2 |
| 22 | 0x54457c | 0x544580 | 1 | 2 |
| 23 | 0x54458c | 0x54459c | 1 | 0 |
| 24 | 0x544590 | 0x5445ac | 5 | 0 |
| 25 | 0x5444cc | 0x5444e4 | 1 | 2 |
| 26 | 0x5444e8 | 0x5444f0 | 1 | 2 |
| 27 | 0x5444f4 | 0x5444fc | 1 | 2 |
| 28 | 0x544500 | 0x544504 | 1 | 2 |
| 29 | 0x544508 | 0x54451c | 1 | 2 |
| 30 | 0x544520 | 0x54459c | 1 | 0 |
| 31 | 0x5445b0 | 0x5445b4 | 1 | 2 |
| 32 | 0x544590 | 0x54459c | 1 | 0 |
| 33 | 0x5445b8 | 0x5445bc | 1 | 2 |
| 34 | 0x544590 | 0x54459c | 1 | 0 |
| 35 | 0x5445c0 | 0x5445cc | 1 | 2 |
| 36 | 0x5445d0 | 0x5445d4 | 1 | 2 |
| 37 | 0x5445d8 | 0x5445e4 | 1 | 2 |
| 38 | 0x544590 | 0x54459c | 1 | 0 |
| 39 | 0x5445e8 | 0x5445f8 | 1 | 2 |
| 40 | 0x5445fc | 0x54460c | 1 | 2 |
| 41 | 0x544610 | 0x544614 | 1 | 2 |
| 42 | 0x544520 | 0x54459c | 1 | 0 |
| 43 | 0x544618 | 0x544620 | 2 | 2 |
| 44 | 0x544520 | 0x54459c | 1 | 0 |
| 45 | 0x54458c | 0x54459c | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x54441c\n0x54443b"]
    BB1["Block 1\n0x54443c\n0x54444b"]
    BB2["Block 2\n0x54444c\n0x54446b"]
    BB3["Block 3\n0x54446c\n0x544477"]
    BB4["Block 4\n0x544478\n0x54447f"]
    BB5["Block 5\n0x544480\n0x54448f"]
    BB6["Block 6\n0x544490\n0x54449b"]
    BB7["Block 7\n0x54449c\n0x54449f"]
    BB8["Block 8\n0x5444a0\n0x5444ab"]
    BB9["Block 9\n0x5444ac\n0x5444b3"]
    BB10["Block 10\n0x5444b4\n0x5444bf"]
    BB11["Block 11\n0x5444c0\n0x5444c7"]
    BB12["Block 12\n0x5444c8\n0x5444cb"]
    BB13["Block 13\n0x5444cc\n0x5444e7"]
    BB14["Block 14\n0x5444e8\n0x5444f3"]
    BB15["Block 15\n0x5444f4\n0x5444ff"]
    BB16["Block 16\n0x544500\n0x544507"]
    BB17["Block 17\n0x544508\n0x54451f"]
    BB18["Block 18\n0x544520\n0x544527"]
    BB19["Block 19\n0x544528\n0x544537"]
    BB20["Block 20\n0x544538\n0x544543"]
    BB21["Block 21\n0x544544\n0x54454b"]
    BB22["Block 22\n0x54454c\n0x54455b"]
    BB23["Block 23\n0x54455c\n0x544563"]
    BB24["Block 24\n0x544564\n0x544577"]
    BB25["Block 25\n0x544578\n0x54457b"]
    BB26["Block 26\n0x54457c\n0x544583"]
    BB27["Block 27\n0x544584\n0x544587"]
    BB28["Block 28\n0x544588\n0x54458b"]
    BB29["Block 29\n0x54458c\n0x54458f"]
    BB30["Block 30\n0x544590\n0x54459f"]
    BB31["Block 31\n0x5445a0\n0x5445af"]
    BB32["Block 32\n0x5445b0\n0x5445b7"]
    BB33["Block 33\n0x5445b8\n0x5445bf"]
    BB34["Block 34\n0x5445c0\n0x5445cf"]
    BB35["Block 35\n0x5445d0\n0x5445d7"]
    BB36["Block 36\n0x5445d8\n0x5445e7"]
    BB37["Block 37\n0x5445e8\n0x5445fb"]
    BB38["Block 38\n0x5445fc\n0x54460f"]
    BB39["Block 39\n0x544610\n0x544617"]
    BB40["Block 40\n0x544618\n0x544623"]
    BB41["Block 41\n0x544624\n0x544627"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB29
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB29
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB30
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB29
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB18
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB29
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54441c | 0x54443b | 8 |
| 1 | 0x54443c | 0x54444b | 4 |
| 2 | 0x54444c | 0x54446b | 8 |
| 3 | 0x54446c | 0x544477 | 3 |
| 4 | 0x544478 | 0x54447f | 2 |
| 5 | 0x544480 | 0x54448f | 4 |
| 6 | 0x544490 | 0x54449b | 3 |
| 7 | 0x54449c | 0x54449f | 1 |
| 8 | 0x5444a0 | 0x5444ab | 3 |
| 9 | 0x5444ac | 0x5444b3 | 2 |
| 10 | 0x5444b4 | 0x5444bf | 3 |
| 11 | 0x5444c0 | 0x5444c7 | 2 |
| 12 | 0x5444c8 | 0x5444cb | 1 |
| 13 | 0x5444cc | 0x5444e7 | 7 |
| 14 | 0x5444e8 | 0x5444f3 | 3 |
| 15 | 0x5444f4 | 0x5444ff | 3 |
| 16 | 0x544500 | 0x544507 | 2 |
| 17 | 0x544508 | 0x54451f | 6 |
| 18 | 0x544520 | 0x544527 | 2 |
| 19 | 0x544528 | 0x544537 | 4 |
| 20 | 0x544538 | 0x544543 | 3 |
| 21 | 0x544544 | 0x54454b | 2 |
| 22 | 0x54454c | 0x54455b | 4 |
| 23 | 0x54455c | 0x544563 | 2 |
| 24 | 0x544564 | 0x544577 | 5 |
| 25 | 0x544578 | 0x54457b | 1 |
| 26 | 0x54457c | 0x544583 | 2 |
| 27 | 0x544584 | 0x544587 | 1 |
| 28 | 0x544588 | 0x54458b | 1 |
| 29 | 0x54458c | 0x54458f | 1 |
| 30 | 0x544590 | 0x54459f | 4 |
| 31 | 0x5445a0 | 0x5445af | 4 |
| 32 | 0x5445b0 | 0x5445b7 | 2 |
| 33 | 0x5445b8 | 0x5445bf | 2 |
| 34 | 0x5445c0 | 0x5445cf | 4 |
| 35 | 0x5445d0 | 0x5445d7 | 2 |
| 36 | 0x5445d8 | 0x5445e7 | 4 |
| 37 | 0x5445e8 | 0x5445fb | 5 |
| 38 | 0x5445fc | 0x54460f | 5 |
| 39 | 0x544610 | 0x544617 | 2 |
| 40 | 0x544618 | 0x544623 | 3 |
| 41 | 0x544624 | 0x544627 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 3 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 25 | 31 |
| 31 | 33 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 1 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 43 |
| 25 | 44 |
| 0 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | damageResponse | CPedDamageResponse * |
| parameter | pVictim | CPed * |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327c70, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeWillForceDeath["ComputeWillForceDeath"]
    ComputeWillKillPed_caller["ComputeWillKillPed"]
    ComputeWillKillPed_caller --> ComputeWillForceDeath
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    KillPeds_callee["KillPeds"]
    ComputeWillForceDeath -->|"call"| KillPeds_callee
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    ComputeWillForceDeath -->|"call"| rand_callee
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeWillForceDeath -->|"call"| IsPlayer_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeWillForceDeath -->|"call"| GetTaskFighting_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeWillForceDeath -->|"call"| GetTaskFighting_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeWillForceDeath -->|"call"| GetTaskFighting_callee
    rand_callee["rand"]
    ComputeWillForceDeath -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeWillForceDeath -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x544470` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x5444b8` | No | Yes | IsPlayer |
| `KillPeds` | `CLocalisation` | `0x327c70` | `0x5444e8` | No | Yes | KillPeds |
| `IsPlayer` | `CPed` | `0x328750` | `0x5444f8` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x544528` | No | Yes | rand |
| `IsPlayer` | `CPed` | `0x328750` | `0x54453c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x54455c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x5445d0` | No | Yes | IsPlayer |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x5445e0` | No | Yes | GetTaskFighting |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x5445ec` | No | Yes | GetTaskFighting |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x544600` | No | Yes | GetTaskFighting |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x544610` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x544618` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874288` | — | — | INDIRECTION | No | Yes |
| `0x8bf0a8` | — | — | DATA | No | Yes |
| `0x544168` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | WRITE | Yes | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

