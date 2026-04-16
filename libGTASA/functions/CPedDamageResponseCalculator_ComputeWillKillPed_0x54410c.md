# Function: `ComputeWillKillPed`

> **Qualified Name:** `CPedDamageResponseCalculator::ComputeWillKillPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54410c` |
| **Signature** | `void ComputeWillKillPed(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x54410c` .. `0x54431f` |

## Function Metadata

**Comment:**

Events.cpp:1913
DWARF DIE: 7b2495
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeWillKillPed(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54410c
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void ComputeWillKillPed(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ComputeWillForceDeath @ 0x54441c | CPedDamageResponseCalculator
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPed * | CPed
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1913
   DWARF DIE: 7b2495
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeWillKillPed(CPedDamageResponseCalculator * this, CPed *
   pVictim, CPedDamageResponse * damageResponse, bool bTriggerPainAudio) */

void __thiscall
CPedDamageResponseCalculator::ComputeWillKillPed
          (CPedDamageResponseCalculator *this,CPed *pVictim,CPedDamageResponse *damageResponse,
          bool bTriggerPainAudio)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  UInt16 Phrase;
  CPedDamageResponse *damageResponse_00;
  float fVar5;
  float fVar6;
  
  damageResponse_00 = damageResponse;
                    /* Unresolved local var: float fOldHealth@[???] */
  bVar2 = CPed::IsPlayer(pVictim);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (((CCheat::m_aCheatsActive[0x45] != '\0') && (bVar2)) && ((int)this->m_eWeaponUsed < 0x2f)) {
    return;
  }
  fVar6 = pVictim->m_nHealth;
  bVar2 = ComputeWillForceDeath(this,pVictim,damageResponse_00);
  damageResponse->m_bInstantKill = bVar2;
                    /* Begin: inline void AdjustPedDamage(CPedDamageResponseCalculator * this, CPed
                       * pVictim) */
  if (((CCheat::m_aCheatsActive[0x4b] != '\0') && (this->m_eWeaponUsed < WEAPONTYPE_LAST_WEAPONTYPE)
      ) && ((1L << ((ulong)this->m_eWeaponUsed & 0x3f) & 0x400000000003U) != 0)) {
    this->m_fRawDamage = pVictim->m_nHealth;
  }
  pCVar4 = FindPlayerPed(-1);
  if (((pCVar4 == (CPlayerPed *)pVictim) && (CTheScripts::pActiveScripts != (CRunningScript *)0x0))
     && (iVar3 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"intro1"), iVar3 == 0)) {
    this->m_fRawDamage = this->m_fRawDamage * 0.77;
    cVar1 = damageResponse->m_bInstantKill;
  }
  else {
    cVar1 = damageResponse->m_bInstantKill;
  }
  if (cVar1 != '\0') {
LAB_005441e4:
    damageResponse->m_bKilled = true;
    damageResponse->m_fHealthLost = pVictim->m_nHealth;
    pVictim->m_nHealth = 0.0;
    return;
  }
  if ((this->m_eWeaponUsed == WEAPONTYPE_FALL) && (this->m_bJumpedOutOfMovingCar != false)) {
    damageResponse->m_bKilled = false;
    fVar5 = pVictim->m_nHealth - this->m_fRawDamage;
    if (fVar5 <= 5.0) {
      fVar5 = 5.0;
    }
    pVictim->m_nHealth = fVar5;
    damageResponse->m_fHealthLost = fVar6 - fVar5;
    if (!bTriggerPainAudio) {
      return;
    }
  }
  else {
    if (pVictim->m_nHealth - this->m_fRawDamage < 1.0) goto LAB_005441e4;
    damageResponse->m_bKilled = false;
    damageResponse->m_fHealthLost = this->m_fRawDamage;
    pVictim->m_nHealth = pVictim->m_nHealth - this->m_fRawDamage;
    if (!bTriggerPainAudio) {
      return;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_DROWNING) {
      Phrase = 0x165;
      goto LAB_005442f4;
    }
    FindPlayerPed(-1);
    if ((5.0 <= this->m_fRawDamage) || (pVictim->m_nHealth <= 10.0)) {
      Phrase = 0x158;
      goto LAB_005442f4;
    }
  }
  Phrase = 0x159;
LAB_005442f4:
  CPed::Say(pVictim,Phrase,0,1.0,'\0','\0','\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544138` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x544138` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x10000193, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x544138` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x544138` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x544138` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x544138` | **COPY** | `(unique, 0x10000193, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 6 | `0x544148` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76925, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x544148` | **CBRANCH** | `` | `(ram, 0x54415c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54414c` | **CBRANCH** | `` | `(ram, 0x54415c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x544150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x544150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x544158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000019b, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 12 | `0x544158` | **CBRANCH** | `` | `(ram, 0x5441f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x544158` | **CAST** | `(unique, 0x1000019b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x54415c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x54415c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x544168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x54441c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x544168` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x544168` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x544168` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x544170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 21 | `0x544170` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x544170` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x544170` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x544170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x544178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x544178` | **CBRANCH** | `` | `(ram, 0x5441a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x54417c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x54417c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x54417c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x544184` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2f, 4)` | Unsigned integer less-than (<) |
| 31 | `0x544184` | **CBRANCH** | `` | `(ram, 0x5441a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54418c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 33 | `0x54418c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 34 | `0x544198` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000000003, 8)` | Bitwise AND |
| 35 | `0x54419c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x54419c` | **CBRANCH** | `` | `(ram, 0x5441a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5441a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5441a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5441a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x5441a4` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5441a4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5441a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5441a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5441a8` | **MULTIEQUAL** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5441a8` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5441a8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5441ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x5441ac` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5441ac` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5441ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5441b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000019f, 8)` | Integer equality comparison (==) |
| 52 | `0x5441b0` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x5441b4` | **CBRANCH** | `` | `(ram, 0x5441dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5441c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5441c4` | **CBRANCH** | `` | `(ram, 0x5441dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5441cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5441d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100001a7, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 58 | `0x5441d4` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5441d4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5441d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5441d4` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x844a23, 8)` | Direct copy/assignment of a value |
| 62 | `0x5441d4` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x5441d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x5441d8` | **CBRANCH** | `` | `(ram, 0x544210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5441dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x5441dc` | **MULTIEQUAL** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5441dc` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5441dc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5441dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5441e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x5441e8` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5441e8` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5441e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5441e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5441ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5441ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5441f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x5441f0` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5441f0` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5441f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5441f0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5441f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5441f4` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5441f4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5441f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5441f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5441f8` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 88 | `0x5441f8` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 89 | `0x5441f8` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 90 | `0x54420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x54420c` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 92 | `0x54420c` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 93 | `0x54420c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 94 | `0x54420c` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 95 | `0x54420c` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 96 | `0x54420c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 97 | `0x54420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x54420c` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 99 | `0x54420c` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 100 | `0x54420c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 101 | `0x54420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x54420c` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 103 | `0x54420c` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 104 | `0x54420c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 105 | `0x54420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x544214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x544214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x54421c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f451eb8, 4)` | Floating-point multiplication |
| 109 | `0x544220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x544220` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x544220` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x544220` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x544220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x544224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x544224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x544228` | **INT_NOTEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x544228` | **CBRANCH** | `` | `(ram, 0x5441e4, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 118 | `0x544228` | **MULTIEQUAL** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (ram, 0xa76925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x544228` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x544228` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x544228` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x54422c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x54422c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x544230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 125 | `0x544234` | **CBRANCH** | `` | `(ram, 0x544274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x544238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x544238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x54423c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x54423c` | **CBRANCH** | `` | `(ram, 0x544274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x544240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x544240` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x544240` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x544240` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x544240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x544244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x544244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x544248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x544248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x544250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 140 | `0x544254` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 141 | `0x544254` | **CBRANCH** | `` | `(ram, 0x544258, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x544254` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 143 | `0x544258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x544258` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x544258` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x544258` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x544258` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x544258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x54425c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 150 | `0x544260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x544260` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x544260` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x544260` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x544260` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x544264` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 156 | `0x544264` | **CBRANCH** | `` | `(ram, 0x5441f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x544268` | **MULTIEQUAL** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (ram, 0xa76925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x544268` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x544268` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x54426c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x159, 2)` | Direct copy/assignment of a value |
| 161 | `0x544270` | **BRANCH** | `` | `(ram, 0x5442f4, 1)` | Unconditional jump to target address |
| 162 | `0x544274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x544274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x544278` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x544278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x54427c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 167 | `0x544284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 168 | `0x544288` | **CBRANCH** | `` | `(ram, 0x5441e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x54428c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x54428c` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x54428c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x54428c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x54428c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x544290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x544290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x544294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 177 | `0x544294` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x544294` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x544294` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x544294` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x544298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x544298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x54429c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x54429c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5442a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 186 | `0x5442a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 187 | `0x5442a4` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5442a4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5442a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5442a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5442a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 192 | `0x5442a8` | **CBRANCH** | `` | `(ram, 0x5441f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5442ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x5442ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5442b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 196 | `0x5442b4` | **CBRANCH** | `` | `(ram, 0x5442c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5442bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x165, 2)` | Direct copy/assignment of a value |
| 198 | `0x5442c0` | **BRANCH** | `` | `(ram, 0x5442f4, 1)` | Unconditional jump to target address |
| 199 | `0x5442c8` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 200 | `0x5442c8` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5442c8` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5442c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5442cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5442cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5442d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 206 | `0x5442d8` | **CBRANCH** | `` | `(ram, 0x5442ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5442dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x5442dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5442e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 210 | `0x5442e8` | **CBRANCH** | `` | `(ram, 0x544268, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5442f0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x158, 2)` | Direct copy/assignment of a value |
| 212 | `0x5442f4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5442f4` | **MULTIEQUAL** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5442f4` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5442f4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x54431c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 217 | `0x54431c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 218 | `0x54431c` | **INDIRECT** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x54431c` | **COPY** | `(ram, 0xa76925, 1)` | `(ram, 0xa76925, 1)` | Direct copy/assignment of a value |
| 220 | `0x54431c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x54431c` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 222 | `0x54431c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x54431c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 35 | 48 | 13 |
| bVar2 | (register, 0x4000, 1) | ? | — | 73 | 78 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 490 | 1427 | 937 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 488 | 1427 | 939 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 155 | 1427 | 1272 |
| damageResponse_00 | (unique, 0x10000193, 8) | ? | — | 834 | 1489 | 655 |
| damageResponse_00 | (register, 0x4010, 8) | ? | — | 73 | 834 | 761 |
| fVar5 | (register, 0x5000, 4) | ? | — | 258 | 955 | 697 |
| fVar5 | (register, 0x5000, 4) | ? | — | 240 | 955 | 715 |
| fVar5 | (register, 0x5000, 4) | ? | — | 252 | 955 | 703 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 116 | 121 | 5 |
| Phrase | (register, 0x4008, 2) | ? | — | 313 | 1233 | 920 |
| Phrase | (register, 0x4008, 2) | ? | — | 1230 | 1233 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 1231 | 1233 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 1232 | 1233 | 1 |
| fVar6 | (register, 0x5100, 4) | ? | — | 65 | 259 | 194 |
| pVictim | (register, 0x4008, 8) | ? | — | 35 | 1491 | 1456 |
| this | (register, 0x4000, 8) | ? | — | 73 | 1460 | 1387 |
| bTriggerPainAudio | (register, 0x4018, 1) | ? | — | 268 | 381 | 113 |
| damageResponse | (register, 0x4010, 8) | ? | — | 1431 | 1489 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CPed * | 1 |
| this | CPedDamageResponseCalculator * | 1 |
| bTriggerPainAudio | bool | 1 |
| damageResponse | CPedDamageResponse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x544228 | INT_NOTEQUAL@0x544228 |
| fVar5 | (register, 0x5000, 4) | 0x544258 | STORE@0x544258, FLOAT_SUB@0x54425c |
| Phrase | (register, 0x4008, 2) | 0x5442f4 | CALL@0x54431c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 76

## Decompiler AST

Nodes: 480 | Edges: 479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54410c | — |
| block_1 | BlockNode | B1 | 0x54414c | — |
| block_2 | BlockNode | B2 | 0x544150 | — |
| block_3 | BlockNode | B3 | 0x5441f8 | — |
| block_4 | BlockNode | B4 | 0x54415c | — |
| block_5 | BlockNode | B5 | 0x54417c | — |
| block_6 | BlockNode | B6 | 0x544188 | — |
| block_7 | BlockNode | B7 | 0x5441a0 | — |
| block_8 | BlockNode | B8 | 0x5441a8 | — |
| block_9 | BlockNode | B9 | 0x5441b8 | — |
| block_10 | BlockNode | B10 | 0x5441c8 | — |
| block_11 | BlockNode | B11 | 0x5441dc | — |
| block_12 | BlockNode | B12 | 0x544210 | — |
| block_13 | BlockNode | B13 | 0x544228 | — |
| block_14 | BlockNode | B14 | 0x54422c | — |
| block_15 | BlockNode | B15 | 0x544238 | — |
| block_16 | BlockNode | B16 | 0x544274 | — |
| block_17 | BlockNode | B17 | 0x5441e4 | — |
| block_18 | BlockNode | B18 | 0x54428c | — |
| block_19 | BlockNode | B19 | 0x5441f8 | — |
| block_20 | BlockNode | B20 | 0x5442ac | — |
| block_21 | BlockNode | B21 | 0x5442b8 | — |
| block_22 | BlockNode | B22 | 0x5442c4 | — |
| block_23 | BlockNode | B23 | 0x5442dc | — |
| block_24 | BlockNode | B24 | 0x5442ec | — |
| block_25 | BlockNode | B25 | 0x544240 | — |
| block_26 | BlockNode | B26 | 0x544254 | — |
| block_27 | BlockNode | B27 | 0x544258 | — |
| block_28 | BlockNode | B28 | 0x5441f8 | — |
| block_29 | BlockNode | B29 | 0x544268 | — |
| block_30 | BlockNode | B30 | 0x5442f4 | — |
| stmt_0 | StmtNode | call | 0x544138 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x544138 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000193, 8), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x544138 | 2 |
| expr_5 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x544138 | 3 |
| expr_7 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x544138 | 4 |
| expr_9 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x544138 | 5 |
| expr_11 | ExprNode | (unique, 0x10000193, 8) (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x544148 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76925, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x544148 | 7 |
| expr_15 | ExprNode | None (ram, 0x54415c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x54414c | 8 |
| expr_17 | ExprNode | None (ram, 0x54415c, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x544150 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x544150 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x544158 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000019b, 4), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x544158 | 12 |
| expr_25 | ExprNode | None (ram, 0x5441f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x544158 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x54415c | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54415c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_32 | StmtNode | call | 0x544168 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x54441c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x544168 | 17 |
| expr_35 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x544168 | 18 |
| expr_37 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x544168 | 19 |
| expr_39 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | store | 0x544170 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x544170 | 21 |
| expr_43 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x544170 | 22 |
| expr_45 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x544170 | 23 |
| expr_47 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x544170 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x544178 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692b, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x544178 | 26 |
| expr_53 | ExprNode | None (ram, 0x5441a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x54417c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54417c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x54417c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x544184 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x544184 | 31 |
| expr_63 | ExprNode | None (ram, 0x5441a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54418c | 32 |
| expr_65 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54418c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x544198 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400000000003, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54419c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x54419c | 36 |
| expr_73 | ExprNode | None (ram, 0x5441a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5441a0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5441a0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5441a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5441a4 | 40 |
| expr_81 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5441a4 | 41 |
| expr_83 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5441a4 | 42 |
| expr_85 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5441a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5441a8 | 44 |
| expr_89 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)... | — | — |
| stmt_90 | StmtNode | assignment | 0x5441a8 | 45 |
| expr_91 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5441a8 | 46 |
| expr_93 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_94 | StmtNode | call | 0x5441ac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5441ac | 48 |
| expr_97 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5441ac | 49 |
| expr_99 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5441ac | 50 |
| expr_101 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5441b0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5441b0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5441b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x5441dc, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5441c4 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5441c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x5441dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5441cc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5441d4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100001a7, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x5441d4 | 58 |
| expr_117 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x97, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5441d4 | 59 |
| expr_119 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x97, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5441d4 | 60 |
| expr_121 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x97, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5441d4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007d, 8) (const, 0x844a23, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5441d4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5441d8 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5441d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x544210, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x5441dc | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5441dc | 66 |
| expr_133 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5441dc | 67 |
| expr_135 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5441dc | 68 |
| expr_137 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5441dc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x9, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5441e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5441e8 | 71 |
| expr_143 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5441e8 | 72 |
| expr_145 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xa2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5441e8 | 73 |
| expr_147 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5441e8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5441ec | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5441ec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_154 | StmtNode | store | 0x5441f0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5441f0 | 78 |
| expr_157 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0xa7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5441f0 | 79 |
| expr_159 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5441f0 | 80 |
| expr_161 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5441f0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5441f4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5441f4 | 83 |
| expr_167 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5441f4 | 84 |
| expr_169 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5441f4 | 85 |
| expr_171 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5441f4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5441f8 | 87 |
| expr_175 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5441f8 | 88 |
| expr_177 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5441f8 | 89 |
| expr_179 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_180 | StmtNode | return | 0x54420c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54420c | 91 |
| expr_183 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x54420c | 92 |
| expr_185 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x54420c | 93 |
| expr_187 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54420c | 94 |
| expr_189 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x54420c | 95 |
| expr_191 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x54420c | 96 |
| expr_193 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_194 | StmtNode | return | 0x54420c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54420c | 98 |
| expr_197 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x54420c | 99 |
| expr_199 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x54420c | 100 |
| expr_201 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_202 | StmtNode | return | 0x54420c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54420c | 102 |
| expr_205 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x54420c | 103 |
| expr_207 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x54420c | 104 |
| expr_209 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_210 | StmtNode | return | 0x54420c | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x544214 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x544214 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54421c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f451eb8, 4) | — | — |
| stmt_218 | StmtNode | store | 0x544220 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x544220 | 110 |
| expr_221 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x1e6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x544220 | 111 |
| expr_223 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x1e6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x544220 | 112 |
| expr_225 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1e6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x544220 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x544224 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x544224 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x9, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x544228 | 116 |
| expr_233 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x544228 | 117 |
| expr_235 | ExprNode | None (ram, 0x5441e4, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x544228 | 118 |
| expr_237 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (ram, 0xa76925, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x544228 | 119 |
| expr_239 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x544228 | 120 |
| expr_241 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x544228 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | load | 0x54422c | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54422c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x544230 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x544234 | 125 |
| expr_251 | ExprNode | None (ram, 0x544274, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x544238 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x544238 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54423c | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x54423c | 129 |
| expr_259 | ExprNode | None (ram, 0x544274, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | store | 0x544240 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x544240 | 131 |
| expr_263 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0xde, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x544240 | 132 |
| expr_265 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0xde, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x544240 | 133 |
| expr_267 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xde, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x544240 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x544244 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x544244 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_274 | StmtNode | load | 0x544248 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x544248 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x544250 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x544254 | 140 |
| expr_281 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x544254 | 141 |
| expr_283 | ExprNode | None (ram, 0x544258, 1), (unique, 0x177b00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x544254 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_286 | StmtNode | store | 0x544258 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x544258 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x544258 | 145 |
| expr_291 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x102, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x544258 | 146 |
| expr_293 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x102, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x544258 | 147 |
| expr_295 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x102, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x544258 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x54425c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | store | 0x544260 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x544260 | 151 |
| expr_303 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x109, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x544260 | 152 |
| expr_305 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x109, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x544260 | 153 |
| expr_307 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x109, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x544260 | 154 |
| expr_309 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x544264 | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x544264 | 156 |
| expr_313 | ExprNode | None (ram, 0x5441f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x544268 | 157 |
| expr_315 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (ram, 0xa76925, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x544268 | 158 |
| expr_317 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x544268 | 159 |
| expr_319 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x54426c | 160 |
| expr_321 | ExprNode | (register, 0x4008, 2) (const, 0x159, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x544270 | 161 |
| expr_323 | ExprNode | None (ram, 0x5442f4, 1) | — | — |
| stmt_324 | StmtNode | load | 0x544274 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x544274 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_328 | StmtNode | load | 0x544278 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x544278 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x54427c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x544284 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x544288 | 168 |
| expr_337 | ExprNode | None (ram, 0x5441e4, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | store | 0x54428c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x54428c | 170 |
| expr_341 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x162, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x54428c | 171 |
| expr_343 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x162, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x54428c | 172 |
| expr_345 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x162, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x54428c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x544290 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x544290 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x544294 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x544294 | 177 |
| expr_355 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x167, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x544294 | 178 |
| expr_357 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x167, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x544294 | 179 |
| expr_359 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x167, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x544294 | 180 |
| expr_361 | ExprNode | (unique, 0x10000155, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x544298 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x544298 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x54429c | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x54429c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5442a0 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | store | 0x5442a4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5442a4 | 187 |
| expr_375 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x17a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5442a4 | 188 |
| expr_377 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x17a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5442a4 | 189 |
| expr_379 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x17a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5442a4 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5442a8 | 191 |
| expr_383 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x5442a8 | 192 |
| expr_385 | ExprNode | None (ram, 0x5441f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_386 | StmtNode | load | 0x5442ac | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5442ac | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5442b0 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5442b4 | 196 |
| expr_393 | ExprNode | None (ram, 0x5442c4, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5442bc | 197 |
| expr_395 | ExprNode | (register, 0x4008, 2) (const, 0x165, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x5442c0 | 198 |
| expr_397 | ExprNode | None (ram, 0x5442f4, 1) | — | — |
| stmt_398 | StmtNode | call | 0x5442c8 | 199 |
| expr_399 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5442c8 | 200 |
| expr_401 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x198, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5442c8 | 201 |
| expr_403 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x198, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5442c8 | 202 |
| expr_405 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x198, 4) | — | — |
| stmt_406 | StmtNode | load | 0x5442cc | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5442cc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5442d4 | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (const, 0x40a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5442d8 | 206 |
| expr_413 | ExprNode | None (ram, 0x5442ec, 1), (register, 0x100, 1) | — | — |
| stmt_414 | StmtNode | load | 0x5442dc | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5442dc | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5442e8 | 209 |
| expr_419 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x5442e8 | 210 |
| expr_421 | ExprNode | None (ram, 0x544268, 1), (unique, 0x2800, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5442f0 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 2) (const, 0x158, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x5442f4 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x5442f4 | 213 |
| expr_427 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5442f4 | 214 |
| expr_429 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5442f4 | 215 |
| expr_431 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_432 | StmtNode | call | 0x54431c | 216 |
| expr_433 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_434 | StmtNode | return | 0x54431c | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x54431c | 218 |
| expr_437 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1), (const, 0x139, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x54431c | 219 |
| expr_439 | ExprNode | (ram, 0xa76925, 1) (ram, 0xa76925, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x54431c | 220 |
| expr_441 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x139, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x54431c | 221 |
| expr_443 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x54431c | 222 |
| expr_445 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x139, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x54431c | 223 |
| expr_447 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544138 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x544138 | (register, 0x4010, 8) = indirect((unique, 0x10000193, 8), (const, 0x23, 4)) | (register, 0x4010, 8) | (unique, 0x10000193, 8), (const, 0x23, 4) | inferred |
| 2 | 0x544138 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x23, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x23, 4) | inferred |
| 3 | 0x544138 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x23, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x23, 4) | inferred |
| 4 | 0x544138 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x23, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x23, 4) | inferred |
| 5 | 0x544138 | (unique, 0x10000193, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000193, 8) | (register, 0x4010, 8) | inferred |
| 6 | 0x544148 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76925, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76925, 1), (const, 0x0, 1) | inferred |
| 7 | 0x544148 | if ((unique, 0x31500, 1)) goto (ram, 0x54415c, 1) |  | (ram, 0x54415c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x54414c | if ((register, 0x4000, 1)) goto (ram, 0x54415c, 1) |  | (ram, 0x54415c, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x544150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x544150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x544158 | (unique, 0x2400, 1) = int_sless((unique, 0x1000019b, 4), (const, 0x2f, 4)) | (unique, 0x2400, 1) | (unique, 0x1000019b, 4), (const, 0x2f, 4) | inferred |
| 12 | 0x544158 | if ((unique, 0x2400, 1)) goto (ram, 0x5441f8, 1) |  | (ram, 0x5441f8, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x544158 | (unique, 0x1000019b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000019b, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x54415c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x54415c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 16 | 0x544168 | (register, 0x4000, 1) = (ram, 0x54441c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x54441c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x544168 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x49, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x49, 4) | inferred |
| 18 | 0x544168 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x49, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x49, 4) | inferred |
| 19 | 0x544168 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x49, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x49, 4) | inferred |
| 20 | 0x544170 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 21 | 0x544170 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x4e, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x4e, 4) | inferred |
| 22 | 0x544170 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x4e, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x4e, 4) | inferred |
| 23 | 0x544170 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x544170 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x9, 8) | inferred |
| 25 | 0x544178 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692b, 1), (const, 0x0, 1) | inferred |
| 26 | 0x544178 | if ((unique, 0x31500, 1)) goto (ram, 0x5441a8, 1) |  | (ram, 0x5441a8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x54417c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x54417c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x54417c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x544184 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2f, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2f, 4) | inferred |
| 31 | 0x544184 | if ((unique, 0x1d00, 1)) goto (ram, 0x5441a8, 1) |  | (ram, 0x5441a8, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x54418c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 33 | 0x54418c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 34 | 0x544198 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x400000000003, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000000003, 8) | inferred |
| 35 | 0x54419c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54419c | if ((unique, 0x31600, 1)) goto (ram, 0x5441a8, 1) |  | (ram, 0x5441a8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5441a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5441a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 39 | 0x5441a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x5441a4 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x71, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x71, 4) | inferred |
| 41 | 0x5441a4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x71, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x71, 4) | inferred |
| 42 | 0x5441a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x71, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x71, 4) | inferred |
| 43 | 0x5441a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5441a8 | (ram, 0xa76925, 1) = phi((ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0... | inferred |
| 45 | 0x5441a8 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0... | inferred |
| 46 | 0x5441a8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 47 | 0x5441ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 48 | 0x5441ac | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x74, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x74, 4) | inferred |
| 49 | 0x5441ac | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x74, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x74, 4) | inferred |
| 50 | 0x5441ac | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x74, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x74, 4) | inferred |
| 51 | 0x5441b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000019f, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000019f, 8) | inferred |
| 52 | 0x5441b0 | (unique, 0x1000019f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x5441b4 | if ((register, 0x108, 1)) goto (ram, 0x5441dc, 1) |  | (ram, 0x5441dc, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5441c4 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5441c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5441dc, 1) |  | (ram, 0x5441dc, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x5441cc | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 57 | 0x5441d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100001a7, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100001a7, 8), (unique, 0x1000007d, 8) | inferred |
| 58 | 0x5441d4 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x97, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x97, 4) | inferred |
| 59 | 0x5441d4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x97, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x97, 4) | inferred |
| 60 | 0x5441d4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x97, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x97, 4) | inferred |
| 61 | 0x5441d4 | (unique, 0x1000007d, 8) = copy((const, 0x844a23, 8)) | (unique, 0x1000007d, 8) | (const, 0x844a23, 8) | inferred |
| 62 | 0x5441d4 | (unique, 0x100001a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x5441d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5441d8 | if ((unique, 0x31500, 1)) goto (ram, 0x544210, 1) |  | (ram, 0x544210, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x5441dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x5441dc | (ram, 0xa76925, 1) = phi((ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1) | inferred |
| 67 | 0x5441dc | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 68 | 0x5441dc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 69 | 0x5441dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x9, 8) | inferred |
| 70 | 0x5441e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 71 | 0x5441e8 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0xa2, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0xa2, 4) | inferred |
| 72 | 0x5441e8 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xa2, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xa2, 4) | inferred |
| 73 | 0x5441e8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa2, 4) | inferred |
| 74 | 0x5441e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5441ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5441ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 77 | 0x5441f0 | *((unique, 0x100000d5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x5441f0 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0xa7, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0xa7, 4) | inferred |
| 79 | 0x5441f0 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xa7, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xa7, 4) | inferred |
| 80 | 0x5441f0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa7, 4) | inferred |
| 81 | 0x5441f0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5441f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 83 | 0x5441f4 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0xaa, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0xaa, 4) | inferred |
| 84 | 0x5441f4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xaa, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xaa, 4) | inferred |
| 85 | 0x5441f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xaa, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xaa, 4) | inferred |
| 86 | 0x5441f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 87 | 0x5441f8 | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 88 | 0x5441f8 | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 89 | 0x5441f8 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 90 | 0x54420c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x54420c | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 92 | 0x54420c | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 93 | 0x54420c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 94 | 0x54420c | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 95 | 0x54420c | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 96 | 0x54420c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 97 | 0x54420c | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x54420c | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 99 | 0x54420c | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 100 | 0x54420c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 101 | 0x54420c | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x54420c | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 103 | 0x54420c | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 104 | 0x54420c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 105 | 0x54420c | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x544214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x544214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x54421c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f451eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f451eb8, 4) | inferred |
| 109 | 0x544220 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x544220 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x1e6, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x1e6, 4) | inferred |
| 111 | 0x544220 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x1e6, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x1e6, 4) | inferred |
| 112 | 0x544220 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1e6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1e6, 4) | inferred |
| 113 | 0x544220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 114 | 0x544224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x544224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x9, 8) | inferred |
| 116 | 0x544228 | (unique, 0x1000007c, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x544228 | if ((unique, 0x1000007c, 1)) goto (ram, 0x5441e4, 1) |  | (ram, 0x5441e4, 1), (unique, 0x1000007c, 1) | inferred |
| 118 | 0x544228 | (ram, 0xa76925, 1) = phi((ram, 0xa76925, 1), (ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (ram, 0xa76925, 1) | inferred |
| 119 | 0x544228 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 120 | 0x544228 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 121 | 0x544228 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 122 | 0x54422c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x54422c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 124 | 0x544230 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 125 | 0x544234 | if ((register, 0x108, 1)) goto (ram, 0x544274, 1) |  | (ram, 0x544274, 1), (register, 0x108, 1) | inferred |
| 126 | 0x544238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x544238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 128 | 0x54423c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 129 | 0x54423c | if ((unique, 0x31500, 1)) goto (ram, 0x544274, 1) |  | (ram, 0x544274, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x544240 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 131 | 0x544240 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0xde, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0xde, 4) | inferred |
| 132 | 0x544240 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0xde, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0xde, 4) | inferred |
| 133 | 0x544240 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xde, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xde, 4) | inferred |
| 134 | 0x544240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 135 | 0x544244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x544244 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 137 | 0x544248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x544248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x544250 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x544254 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 141 | 0x544254 | if ((unique, 0x177b00, 1)) goto (ram, 0x544258, 1) |  | (ram, 0x544258, 1), (unique, 0x177b00, 1) | inferred |
| 142 | 0x544254 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 143 | 0x544258 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 144 | 0x544258 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x544258 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x102, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x102, 4) | inferred |
| 146 | 0x544258 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x102, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x102, 4) | inferred |
| 147 | 0x544258 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x102, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x102, 4) | inferred |
| 148 | 0x544258 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 149 | 0x54425c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x544260 | *((unique, 0x1000012d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5000, 4) | exact |
| 151 | 0x544260 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x109, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x109, 4) | inferred |
| 152 | 0x544260 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x109, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x109, 4) | inferred |
| 153 | 0x544260 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x109, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x109, 4) | inferred |
| 154 | 0x544260 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 155 | 0x544264 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 156 | 0x544264 | if ((unique, 0x30c00, 1)) goto (ram, 0x5441f8, 1) |  | (ram, 0x5441f8, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x544268 | (ram, 0xa76925, 1) = phi((ram, 0xa76925, 1), (ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (ram, 0xa76925, 1) | inferred |
| 158 | 0x544268 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 159 | 0x544268 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 160 | 0x54426c | (register, 0x4008, 2) = copy((const, 0x159, 2)) | (register, 0x4008, 2) | (const, 0x159, 2) | inferred |
| 161 | 0x544270 | branch((ram, 0x5442f4, 1)) |  | (ram, 0x5442f4, 1) | inferred |
| 162 | 0x544274 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x544274 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 164 | 0x544278 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x544278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 166 | 0x54427c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x544284 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 168 | 0x544288 | if ((register, 0x100, 1)) goto (ram, 0x5441e4, 1) |  | (ram, 0x5441e4, 1), (register, 0x100, 1) | inferred |
| 169 | 0x54428c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 170 | 0x54428c | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x162, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x162, 4) | inferred |
| 171 | 0x54428c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x162, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x162, 4) | inferred |
| 172 | 0x54428c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x162, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x162, 4) | inferred |
| 173 | 0x54428c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 174 | 0x544290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x544290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x544294 | *((unique, 0x10000155, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4) | exact |
| 177 | 0x544294 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x167, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x167, 4) | inferred |
| 178 | 0x544294 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x167, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x167, 4) | inferred |
| 179 | 0x544294 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x167, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x167, 4) | inferred |
| 180 | 0x544294 | (unique, 0x10000155, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 181 | 0x544298 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x544298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x54429c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x54429c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 185 | 0x5442a0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x5442a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 187 | 0x5442a4 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x17a, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x17a, 4) | inferred |
| 188 | 0x5442a4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x17a, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x17a, 4) | inferred |
| 189 | 0x5442a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x17a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x17a, 4) | inferred |
| 190 | 0x5442a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 191 | 0x5442a8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 192 | 0x5442a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5441f8, 1) |  | (ram, 0x5441f8, 1), (unique, 0x30c00, 1) | inferred |
| 193 | 0x5442ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x5442ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 195 | 0x5442b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 196 | 0x5442b4 | if ((register, 0x108, 1)) goto (ram, 0x5442c4, 1) |  | (ram, 0x5442c4, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5442bc | (register, 0x4008, 2) = copy((const, 0x165, 2)) | (register, 0x4008, 2) | (const, 0x165, 2) | inferred |
| 198 | 0x5442c0 | branch((ram, 0x5442f4, 1)) |  | (ram, 0x5442f4, 1) | inferred |
| 199 | 0x5442c8 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 200 | 0x5442c8 | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x198, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x198, 4) | inferred |
| 201 | 0x5442c8 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x198, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x198, 4) | inferred |
| 202 | 0x5442c8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x198, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x198, 4) | inferred |
| 203 | 0x5442cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5442cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 205 | 0x5442d4 | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x5442d8 | if ((register, 0x100, 1)) goto (ram, 0x5442ec, 1) |  | (ram, 0x5442ec, 1), (register, 0x100, 1) | inferred |
| 207 | 0x5442dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x5442dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 209 | 0x5442e8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 210 | 0x5442e8 | if ((unique, 0x2800, 1)) goto (ram, 0x544268, 1) |  | (ram, 0x544268, 1), (unique, 0x2800, 1) | inferred |
| 211 | 0x5442f0 | (register, 0x4008, 2) = copy((const, 0x158, 2)) | (register, 0x4008, 2) | (const, 0x158, 2) | inferred |
| 212 | 0x5442f4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 213 | 0x5442f4 | (ram, 0xa76925, 1) = phi((ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (ram, 0xa76925, 1), (ram, 0xa76925, 1) | inferred |
| 214 | 0x5442f4 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 215 | 0x5442f4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 216 | 0x54431c | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 217 | 0x54431c | return  |  | (const, 0x0, 8) | inferred |
| 218 | 0x54431c | (ram, 0xa76925, 1) = indirect((ram, 0xa76925, 1), (const, 0x139, 4)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1), (const, 0x139, 4) | inferred |
| 219 | 0x54431c | (ram, 0xa76925, 1) = copy((ram, 0xa76925, 1)) | (ram, 0xa76925, 1) | (ram, 0xa76925, 1) | inferred |
| 220 | 0x54431c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x139, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x139, 4) | inferred |
| 221 | 0x54431c | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 222 | 0x54431c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x139, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x139, 4) | inferred |
| 223 | 0x54431c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x54410c\n0x544148"]
    BB1["Block 1\n0x54414c\n0x54414c"]
    BB2["Block 2\n0x544150\n0x544158"]
    BB3["Block 3\n0x5441f8\n0x54420c"]
    BB4["Block 4\n0x54415c\n0x544178"]
    BB5["Block 5\n0x54417c\n0x544184"]
    BB6["Block 6\n0x544188\n0x54419c"]
    BB7["Block 7\n0x5441a0\n0x5441a4"]
    BB8["Block 8\n0x5441a8\n0x5441b4"]
    BB9["Block 9\n0x5441b8\n0x5441c4"]
    BB10["Block 10\n0x5441c8\n0x5441d8"]
    BB11["Block 11\n0x5441dc\n0x5441e0"]
    BB12["Block 12\n0x544210\n0x544228"]
    BB13["Block 13\n0x544228\n0x544228"]
    BB14["Block 14\n0x54422c\n0x544234"]
    BB15["Block 15\n0x544238\n0x54423c"]
    BB16["Block 16\n0x544274\n0x544288"]
    BB17["Block 17\n0x5441e4\n0x54420c"]
    BB18["Block 18\n0x54428c\n0x5442a8"]
    BB19["Block 19\n0x5441f8\n0x54420c"]
    BB20["Block 20\n0x5442ac\n0x5442b4"]
    BB21["Block 21\n0x5442b8\n0x5442c0"]
    BB22["Block 22\n0x5442c4\n0x5442d8"]
    BB23["Block 23\n0x5442dc\n0x5442e8"]
    BB24["Block 24\n0x5442ec\n0x5442f0"]
    BB25["Block 25\n0x544240\n0x544254"]
    BB26["Block 26\n0x544254\n0x544254"]
    BB27["Block 27\n0x544258\n0x544264"]
    BB28["Block 28\n0x5441f8\n0x54420c"]
    BB29["Block 29\n0x544268\n0x544270"]
    BB30["Block 30\n0x5442f4\n0x54431c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54410c | 0x544148 | 0 | 2 |
| 1 | 0x54414c | 0x54414c | 1 | 2 |
| 2 | 0x544150 | 0x544158 | 1 | 2 |
| 3 | 0x5441f8 | 0x54420c | 1 | 0 |
| 4 | 0x54415c | 0x544178 | 3 | 2 |
| 5 | 0x54417c | 0x544184 | 1 | 2 |
| 6 | 0x544188 | 0x54419c | 1 | 2 |
| 7 | 0x5441a0 | 0x5441a4 | 1 | 1 |
| 8 | 0x5441a8 | 0x5441b4 | 4 | 2 |
| 9 | 0x5441b8 | 0x5441c4 | 1 | 2 |
| 10 | 0x5441c8 | 0x5441d8 | 1 | 2 |
| 11 | 0x5441dc | 0x5441e0 | 3 | 1 |
| 12 | 0x544210 | 0x544228 | 1 | 1 |
| 13 | 0x544228 | 0x544228 | 2 | 2 |
| 14 | 0x54422c | 0x544234 | 1 | 2 |
| 15 | 0x544238 | 0x54423c | 1 | 2 |
| 16 | 0x544274 | 0x544288 | 2 | 2 |
| 17 | 0x5441e4 | 0x54420c | 2 | 0 |
| 18 | 0x54428c | 0x5442a8 | 1 | 2 |
| 19 | 0x5441f8 | 0x54420c | 1 | 0 |
| 20 | 0x5442ac | 0x5442b4 | 1 | 2 |
| 21 | 0x5442b8 | 0x5442c0 | 1 | 1 |
| 22 | 0x5442c4 | 0x5442d8 | 1 | 2 |
| 23 | 0x5442dc | 0x5442e8 | 1 | 2 |
| 24 | 0x5442ec | 0x5442f0 | 2 | 1 |
| 25 | 0x544240 | 0x544254 | 1 | 2 |
| 26 | 0x544254 | 0x544254 | 1 | 1 |
| 27 | 0x544258 | 0x544264 | 2 | 2 |
| 28 | 0x5441f8 | 0x54420c | 1 | 0 |
| 29 | 0x544268 | 0x544270 | 2 | 1 |
| 30 | 0x5442f4 | 0x54431c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x54410c\n0x54414b"]
    BB1["Block 1\n0x54414c\n0x54414f"]
    BB2["Block 2\n0x544150\n0x54415b"]
    BB3["Block 3\n0x54415c\n0x54417b"]
    BB4["Block 4\n0x54417c\n0x544187"]
    BB5["Block 5\n0x544188\n0x54419f"]
    BB6["Block 6\n0x5441a0\n0x5441a7"]
    BB7["Block 7\n0x5441a8\n0x5441b7"]
    BB8["Block 8\n0x5441b8\n0x5441c7"]
    BB9["Block 9\n0x5441c8\n0x5441db"]
    BB10["Block 10\n0x5441dc\n0x5441e3"]
    BB11["Block 11\n0x5441e4\n0x5441f7"]
    BB12["Block 12\n0x5441f8\n0x54420f"]
    BB13["Block 13\n0x544210\n0x54422b"]
    BB14["Block 14\n0x54422c\n0x544237"]
    BB15["Block 15\n0x544238\n0x54423f"]
    BB16["Block 16\n0x544240\n0x544267"]
    BB17["Block 17\n0x544268\n0x544273"]
    BB18["Block 18\n0x544274\n0x54428b"]
    BB19["Block 19\n0x54428c\n0x5442ab"]
    BB20["Block 20\n0x5442ac\n0x5442b7"]
    BB21["Block 21\n0x5442b8\n0x5442c3"]
    BB22["Block 22\n0x5442c4\n0x5442db"]
    BB23["Block 23\n0x5442dc\n0x5442eb"]
    BB24["Block 24\n0x5442ec\n0x5442f3"]
    BB25["Block 25\n0x5442f4\n0x54431f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB11
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54410c | 0x54414b | 16 |
| 1 | 0x54414c | 0x54414f | 1 |
| 2 | 0x544150 | 0x54415b | 3 |
| 3 | 0x54415c | 0x54417b | 8 |
| 4 | 0x54417c | 0x544187 | 3 |
| 5 | 0x544188 | 0x54419f | 6 |
| 6 | 0x5441a0 | 0x5441a7 | 2 |
| 7 | 0x5441a8 | 0x5441b7 | 4 |
| 8 | 0x5441b8 | 0x5441c7 | 4 |
| 9 | 0x5441c8 | 0x5441db | 5 |
| 10 | 0x5441dc | 0x5441e3 | 2 |
| 11 | 0x5441e4 | 0x5441f7 | 5 |
| 12 | 0x5441f8 | 0x54420f | 6 |
| 13 | 0x544210 | 0x54422b | 7 |
| 14 | 0x54422c | 0x544237 | 3 |
| 15 | 0x544238 | 0x54423f | 2 |
| 16 | 0x544240 | 0x544267 | 10 |
| 17 | 0x544268 | 0x544273 | 3 |
| 18 | 0x544274 | 0x54428b | 6 |
| 19 | 0x54428c | 0x5442ab | 8 |
| 20 | 0x5442ac | 0x5442b7 | 3 |
| 21 | 0x5442b8 | 0x5442c3 | 3 |
| 22 | 0x5442c4 | 0x5442db | 6 |
| 23 | 0x5442dc | 0x5442eb | 4 |
| 24 | 0x5442ec | 0x5442f3 | 2 |
| 25 | 0x5442f4 | 0x54431f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 15 | 25 |
| 25 | 26 |
| 25 | 27 |
| 0 | 28 |
| 14 | 29 |
| 14 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CPed * |
| parameter | this | CPedDamageResponseCalculator * |
| parameter | bTriggerPainAudio | bool |
| parameter | damageResponse | CPedDamageResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x54441c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeWillKillPed["ComputeWillKillPed"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> ComputeWillKillPed
    IsPlayer_callee["IsPlayer"]
    ComputeWillKillPed -->|"call"| IsPlayer_callee
    ComputeWillForceDeath_callee["ComputeWillForceDeath"]
    ComputeWillKillPed -->|"call"| ComputeWillForceDeath_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeWillKillPed -->|"call"| FindPlayerPed_callee
    strcmp_callee["strcmp"]
    ComputeWillKillPed -->|"call"| strcmp_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeWillKillPed -->|"call"| FindPlayerPed_callee
    Say_callee["Say"]
    ComputeWillKillPed -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x544138` | No | Yes | IsPlayer |
| `ComputeWillForceDeath` | `CPedDamageResponseCalculator` | `0x54441c` | `0x544168` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5441ac` | No | Yes | FindPlayerPed |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5441d4` | No | Yes | strcmp |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5442c8` | No | Yes | FindPlayerPed |
| `Say` | `CPed` | `0x325d10` | `0x54431c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874270` | — | — | INDIRECTION | No | Yes |
| `0x8bf040` | — | — | DATA | No | Yes |
| `0x543c84` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | WRITE | Yes | Yes |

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

