# Function: `AccountForPedDamageStats`

> **Qualified Name:** `CPedDamageResponseCalculator::AccountForPedDamageStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543efc` |
| **Signature** | `void AccountForPedDamageStats(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x543efc` .. `0x544043` |

## Function Metadata

**Comment:**

Events.cpp:1832
DWARF DIE: 7b2329
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AccountForPedDamageStats(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543efc
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void AccountForPedDamageStats(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: AreFriends @ 0x32bab0 | CPedIntelligence
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 * TYPE: CPed * | CPed
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1832
   DWARF DIE: 7b2329
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AccountForPedDamageStats(CPedDamageResponseCalculator * this, CPed
   * pVictim, CPedDamageResponse * damageResponse) */

void __thiscall
CPedDamageResponseCalculator::AccountForPedDamageStats
          (CPedDamageResponseCalculator *this,CPed *pVictim,CPedDamageResponse *damageResponse)

{
  bool bVar1;
  CPed *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: bool bStealthKill@[???] */
  fVar4 = ms_fStealthKillDamage;
  fVar5 = this->m_fRawDamage;
  bVar1 = CPed::IsPlayer(pVictim);
  if (bVar1) {
    fVar3 = 0.33;
  }
  else {
    fVar3 = pVictim->m_pPedStats->m_fDefendMult;
  }
  pCVar2 = (CPed *)this->m_pInflictor;
  this->m_fRawDamage = fVar3 * this->m_fRawDamage;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((pCVar2 == (CPed *)0x0) || (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) != 3))
     || (bVar1 = CPed::IsPlayer(pCVar2), !bVar1)) {
    if ((pVictim != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pVictim), bVar1)) {
      pCVar2 = (CPed *)this->m_pInflictor;
      if (pCVar2 == (CPed *)0x0) {
        return;
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
         (bVar1 = CPedIntelligence::AreFriends(pVictim,pCVar2), bVar1)) goto LAB_00544018;
    }
    pCVar2 = (CPed *)this->m_pInflictor;
    if (pCVar2 == (CPed *)0x0) {
      return;
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) != 3) {
      return;
    }
    if (pVictim->CharCreatedBy != '\x02') {
      return;
    }
    bVar1 = CPedGroups::AreInSameGroup(pVictim,pCVar2);
    if (!bVar1) {
      return;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_FLAMETHROWER) {
      return;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_EXPLOSION) {
      return;
    }
  }
  else {
    bVar1 = CPedGroups::AreInSameGroup(pVictim,(CPed *)this->m_pInflictor);
    if (!bVar1) {
      return;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_FLAMETHROWER) {
      return;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_EXPLOSION) {
      return;
    }
    if (fVar5 == fVar4) {
      return;
    }
  }
LAB_00544018:
                    /* Begin: inline float Min(float v1, float v2) */
  fVar4 = (float)NEON_fminnm(this->m_fRawDamage * 0.1,0x41480000);
  this->m_fRawDamage = fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543efc` | **COPY** | `(unique, 0x10000147, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 1 | `0x543f14` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x543f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543f28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x543f28` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x543f2c` | **CBRANCH** | `` | `(ram, 0x543f3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x543f34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ea8f5c3, 4)` | Direct copy/assignment of a value |
| 7 | `0x543f38` | **BRANCH** | `` | `(ram, 0x543f44, 1)` | Unconditional jump to target address |
| 8 | `0x543f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x543f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x543f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x543f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x543f44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x543f44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x543f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x543f48` | **LOAD** | `(unique, 0x1000014b, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 16 | `0x543f48` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x543f48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 18 | `0x543f4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x543f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x543f50` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x543f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x543f54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x543f54` | **CBRANCH** | `` | `(ram, 0x543fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x543f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x543f58` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x543f58` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x543f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x543f5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000153, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x543f5c` | **CAST** | `(unique, 0x10000153, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x543f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 31 | `0x543f64` | **CBRANCH** | `` | `(ram, 0x543fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x543f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x543f68` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x543f6c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x543f6c` | **CBRANCH** | `` | `(ram, 0x543fa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x543f70` | **LOAD** | `(unique, 0x10000166, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 37 | `0x543f70` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x543f70` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 39 | `0x543f78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x543f78` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x543f7c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 42 | `0x543f7c` | **CBRANCH** | `` | `(ram, 0x544034, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x543f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x543f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x543f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 46 | `0x543f88` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x543f8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| 48 | `0x543f90` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x543f94` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (unique, 0x10000147, 4)` | Floating-point equality comparison |
| 50 | `0x543f98` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x543fa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x543fa0` | **CBRANCH** | `` | `(ram, 0x543fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x543fa0` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x543fa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x543fa8` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x543fac` | **CBRANCH** | `` | `(ram, 0x543fd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x543fb0` | **LOAD** | `(unique, 0x10000154, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 58 | `0x543fb0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x543fb0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 60 | `0x543fb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x543fb4` | **CBRANCH** | `` | `(ram, 0x544034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x543fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x543fb8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x543fb8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x543fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x543fbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000015c, 1), (const, 0x7, 1)` | Bitwise AND |
| 67 | `0x543fbc` | **CAST** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 68 | `0x543fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 69 | `0x543fc4` | **CBRANCH** | `` | `(ram, 0x543fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x543fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x543fcc` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x543fd0` | **CBRANCH** | `` | `(ram, 0x544018, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x543fd4` | **LOAD** | `(unique, 0x1000015d, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 74 | `0x543fd4` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x543fd4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x543fd4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 77 | `0x543fd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x543fd8` | **CBRANCH** | `` | `(ram, 0x544034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x543fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x543fdc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x543fdc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x543fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x543fe0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000165, 1), (const, 0x7, 1)` | Bitwise AND |
| 84 | `0x543fe0` | **CAST** | `(unique, 0x10000165, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x543fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 86 | `0x543fe8` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x543fec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x543fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x543ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 90 | `0x543ff4` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x543ffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x543ffc` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x544000` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 94 | `0x544000` | **CBRANCH** | `` | `(ram, 0x544034, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x544004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x544004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x544008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 98 | `0x54400c` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x544010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| 100 | `0x544014` | **CBRANCH** | `` | `(ram, 0x544034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x544018` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x54401c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x54401c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x544024` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 105 | `0x54402c` | **CALLOTHER** | `(unique, 0x1000016e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41480000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x54402c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| 107 | `0x544030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x544030` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x544030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x544034` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 111 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 113 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 114 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 116 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 118 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 120 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 122 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 124 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 126 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 128 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 130 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 132 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x544040` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 134 | `0x544040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 867 | 886 | 19 |
| pVictim | (register, 0x4008, 8) | ? | — | 42 | 883 | 841 |
| damageResponse | (register, 0x4010, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 94 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 206 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 230 | 235 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 274 | 277 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 101 | 104 | 3 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 930 | 859 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 209 | 932 | 723 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 238 | 934 | 696 |
| fVar3 | (register, 0x5000, 4) | ? | — | 64 | 589 | 525 |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 589 | 539 |
| fVar3 | (register, 0x5000, 4) | ? | — | 308 | 589 | 281 |
| fVar4 | (unique, 0x10000147, 4) | ? | — | 771 | 929 | 158 |
| fVar4 | (register, 0x5000, 4) | ? | — | 171 | 937 | 766 |
| fVar5 | (register, 0x5100, 4) | ? | — | 26 | 771 | 745 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDamageResponseCalculator * | 1 |
| pVictim | CPed * | 1 |
| damageResponse | CPedDamageResponse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x543f44 | FLOAT_MULT@0x543f4c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543efc | — |
| block_1 | BlockNode | B1 | 0x543f3c | — |
| block_2 | BlockNode | B2 | 0x543f30 | — |
| block_3 | BlockNode | B3 | 0x543f44 | — |
| block_4 | BlockNode | B4 | 0x543f58 | — |
| block_5 | BlockNode | B5 | 0x543f68 | — |
| block_6 | BlockNode | B6 | 0x543fa0 | — |
| block_7 | BlockNode | B7 | 0x543fa4 | — |
| block_8 | BlockNode | B8 | 0x543fb0 | — |
| block_9 | BlockNode | B9 | 0x544034 | — |
| block_10 | BlockNode | B10 | 0x543fb8 | — |
| block_11 | BlockNode | B11 | 0x543fc8 | — |
| block_12 | BlockNode | B12 | 0x543fd4 | — |
| block_13 | BlockNode | B13 | 0x544034 | — |
| block_14 | BlockNode | B14 | 0x543fdc | — |
| block_15 | BlockNode | B15 | 0x544034 | — |
| block_16 | BlockNode | B16 | 0x543fec | — |
| block_17 | BlockNode | B17 | 0x544034 | — |
| block_18 | BlockNode | B18 | 0x543ff8 | — |
| block_19 | BlockNode | B19 | 0x544034 | — |
| block_20 | BlockNode | B20 | 0x544004 | — |
| block_21 | BlockNode | B21 | 0x544034 | — |
| block_22 | BlockNode | B22 | 0x544010 | — |
| block_23 | BlockNode | B23 | 0x544034 | — |
| block_24 | BlockNode | B24 | 0x543f70 | — |
| block_25 | BlockNode | B25 | 0x544034 | — |
| block_26 | BlockNode | B26 | 0x543f80 | — |
| block_27 | BlockNode | B27 | 0x544034 | — |
| block_28 | BlockNode | B28 | 0x543f8c | — |
| block_29 | BlockNode | B29 | 0x544034 | — |
| block_30 | BlockNode | B30 | 0x543f94 | — |
| block_31 | BlockNode | B31 | 0x544034 | — |
| block_32 | BlockNode | B32 | 0x544018 | — |
| stmt_0 | StmtNode | assignment | 0x543efc | 0 |
| expr_1 | ExprNode | (unique, 0x10000147, 4) (ram, 0x95f948, 4) | — | — |
| stmt_2 | StmtNode | load | 0x543f14 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543f14 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x543f28 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x543f28 | 4 |
| expr_9 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x543f2c | 5 |
| expr_11 | ExprNode | None (ram, 0x543f3c, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x543f34 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x3ea8f5c3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x543f38 | 7 |
| expr_15 | ExprNode | None (ram, 0x543f44, 1) | — | — |
| stmt_16 | StmtNode | load | 0x543f3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x543f3c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_20 | StmtNode | load | 0x543f40 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x543f40 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x543f44 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x543f44 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x543f44 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x543f48 | 15 |
| expr_31 | ExprNode | (unique, 0x1000014b, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x543f48 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x543f48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x543f4c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | store | 0x543f50 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x543f50 | 20 |
| expr_41 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x543f50 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x543f54 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x543f54 | 23 |
| expr_47 | ExprNode | None (ram, 0x543fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x543f58 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x543f58 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x543f58 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x543f58 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x543f5c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000153, 1), (const, 0x7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x543f5c | 29 |
| expr_59 | ExprNode | (unique, 0x10000153, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x543f60 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x543f64 | 31 |
| expr_63 | ExprNode | None (ram, 0x543fa0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x543f68 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x543f68 | 33 |
| expr_67 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x543f6c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x543f6c | 35 |
| expr_71 | ExprNode | None (ram, 0x543fa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x543f70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000166, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x543f70 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x543f70 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x10000166, 8) | — | — |
| stmt_78 | StmtNode | call | 0x543f78 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x543f78 | 40 |
| expr_81 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x543f7c | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x543f7c | 42 |
| expr_85 | ExprNode | None (ram, 0x544034, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x543f80 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x543f80 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x543f84 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x543f88 | 46 |
| expr_93 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x543f8c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x33, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x543f90 | 48 |
| expr_97 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x543f94 | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (unique, 0x10000147, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x543f98 | 50 |
| expr_101 | ExprNode | None (ram, 0x544034, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x543fa0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x543fa0 | 52 |
| expr_105 | ExprNode | None (ram, 0x543fd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x543fa0 | 53 |
| expr_107 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | — | — |
| stmt_108 | StmtNode | call | 0x543fa8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x543fa8 | 55 |
| expr_111 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xc9, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x543fac | 56 |
| expr_113 | ExprNode | None (ram, 0x543fd4, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | load | 0x543fb0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000154, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x543fb0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x543fb0 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (unique, 0x10000154, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x543fb4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x543fb4 | 61 |
| expr_123 | ExprNode | None (ram, 0x544034, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x543fb8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x543fb8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x543fb8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x543fb8 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010f, 8), (const, 0x5a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x543fbc | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000015c, 1), (const, 0x7, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x543fbc | 67 |
| expr_135 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x543fc0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x543fc4 | 69 |
| expr_139 | ExprNode | None (ram, 0x543fd4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x543fcc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x543fcc | 71 |
| expr_143 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xe6, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x543fd0 | 72 |
| expr_145 | ExprNode | None (ram, 0x544018, 1), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | load | 0x543fd4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000015d, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x543fd4 | 74 |
| expr_149 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)... | — | — |
| stmt_150 | StmtNode | assignment | 0x543fd4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x543fd4 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x543fd8 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x543fd8 | 78 |
| expr_157 | ExprNode | None (ram, 0x544034, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x543fdc | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x543fdc | 80 |
| expr_161 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x543fdc | 81 |
| expr_163 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x543fdc | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011f, 8), (const, 0x5a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x543fe0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000165, 1), (const, 0x7, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x543fe0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000165, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x543fe4 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x543fe8 | 86 |
| expr_173 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x543fec | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x543fec | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x543ff0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x543ff4 | 90 |
| expr_181 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x543ffc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x543ffc | 92 |
| expr_185 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x112, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x544000 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x544000 | 94 |
| expr_189 | ExprNode | None (ram, 0x544034, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x544004 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x544004 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x544008 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x54400c | 98 |
| expr_197 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x544010 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x33, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x544014 | 100 |
| expr_201 | ExprNode | None (ram, 0x544034, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x544018 | 101 |
| expr_203 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | — | — |
| stmt_204 | StmtNode | load | 0x54401c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54401c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x544024 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_210 | StmtNode | call | 0x54402c | 105 |
| expr_211 | ExprNode | (unique, 0x1000016e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41... | — | — |
| stmt_212 | StmtNode | assignment | 0x54402c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x1000016e, 4) | — | — |
| stmt_214 | StmtNode | store | 0x544030 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x544030 | 108 |
| expr_217 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x544030 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x544034 | 110 |
| expr_221 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_222 | StmtNode | return | 0x544040 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x544040 | 112 |
| expr_225 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x544040 | 113 |
| expr_227 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_228 | StmtNode | return | 0x544040 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x544040 | 115 |
| expr_231 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_232 | StmtNode | return | 0x544040 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x544040 | 117 |
| expr_235 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_236 | StmtNode | return | 0x544040 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x544040 | 119 |
| expr_239 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_240 | StmtNode | return | 0x544040 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x544040 | 121 |
| expr_243 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_244 | StmtNode | return | 0x544040 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x544040 | 123 |
| expr_247 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_248 | StmtNode | return | 0x544040 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x544040 | 125 |
| expr_251 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_252 | StmtNode | return | 0x544040 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x544040 | 127 |
| expr_255 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_256 | StmtNode | return | 0x544040 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x544040 | 129 |
| expr_259 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_260 | StmtNode | return | 0x544040 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x544040 | 131 |
| expr_263 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_264 | StmtNode | return | 0x544040 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x544040 | 133 |
| expr_267 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4) | — | — |
| stmt_268 | StmtNode | return | 0x544040 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543efc | (unique, 0x10000147, 4) = copy((ram, 0x95f948, 4)) | (unique, 0x10000147, 4) | (ram, 0x95f948, 4) | inferred |
| 1 | 0x543f14 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x543f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x543f28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x543f28 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x2a, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x543f2c | if ((register, 0x4000, 1)) goto (ram, 0x543f3c, 1) |  | (ram, 0x543f3c, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x543f34 | (register, 0x5000, 4) = copy((const, 0x3ea8f5c3, 4)) | (register, 0x5000, 4) | (const, 0x3ea8f5c3, 4) | inferred |
| 7 | 0x543f38 | branch((ram, 0x543f44, 1)) |  | (ram, 0x543f44, 1) | inferred |
| 8 | 0x543f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x543f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 10 | 0x543f40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x543f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x543f44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x543f44 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x543f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x543f48 | (unique, 0x1000014b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014b, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 16 | 0x543f48 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x543f48 | (register, 0x4000, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4000, 8) | (unique, 0x1000014b, 8) | inferred |
| 18 | 0x543f4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x543f50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x543f50 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x46, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x46, 4) | inferred |
| 21 | 0x543f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x543f54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x543f54 | if ((unique, 0x31600, 1)) goto (ram, 0x543fa0, 1) |  | (ram, 0x543fa0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x543f58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x543f58 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x543f58 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x543f58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x543f5c | (unique, 0x24300, 1) = int_and((unique, 0x10000153, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000153, 1), (const, 0x7, 1) | inferred |
| 29 | 0x543f5c | (unique, 0x10000153, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000153, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x543f60 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 31 | 0x543f64 | if ((register, 0x108, 1)) goto (ram, 0x543fa0, 1) |  | (ram, 0x543fa0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x543f68 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x543f68 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x5b, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x5b, 4) | inferred |
| 34 | 0x543f6c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x543f6c | if ((unique, 0x30c00, 1)) goto (ram, 0x543fa0, 1) |  | (ram, 0x543fa0, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x543f70 | (unique, 0x10000166, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 37 | 0x543f70 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x543f70 | (register, 0x4008, 8) = cast((unique, 0x10000166, 8)) | (register, 0x4008, 8) | (unique, 0x10000166, 8) | inferred |
| 39 | 0x543f78 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x543f78 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x65, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x65, 4) | inferred |
| 41 | 0x543f7c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x543f7c | if ((unique, 0x30c00, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x543f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x543f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x543f84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 46 | 0x543f88 | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 47 | 0x543f8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x33, 4) | inferred |
| 48 | 0x543f90 | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 49 | 0x543f94 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (unique, 0x10000147, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (unique, 0x10000147, 4) | inferred |
| 50 | 0x543f98 | if ((register, 0x101, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x101, 1) | inferred |
| 51 | 0x543fa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x543fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x543fd4, 1) |  | (ram, 0x543fd4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x543fa0 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | inferred |
| 54 | 0x543fa8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x543fa8 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xc9, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xc9, 4) | inferred |
| 56 | 0x543fac | if ((register, 0x4000, 1)) goto (ram, 0x543fd4, 1) |  | (ram, 0x543fd4, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x543fb0 | (unique, 0x10000154, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000154, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 58 | 0x543fb0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x543fb0 | (register, 0x4008, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4008, 8) | (unique, 0x10000154, 8) | inferred |
| 60 | 0x543fb4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x543fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x543fb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x543fb8 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x543fb8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x543fb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010f, 8), (const, 0x5a, 8) | inferred |
| 66 | 0x543fbc | (unique, 0x24300, 1) = int_and((unique, 0x1000015c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000015c, 1), (const, 0x7, 1) | inferred |
| 67 | 0x543fbc | (unique, 0x1000015c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000015c, 1) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x543fc0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 69 | 0x543fc4 | if ((register, 0x108, 1)) goto (ram, 0x543fd4, 1) |  | (ram, 0x543fd4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x543fcc | (register, 0x4000, 1) = (ram, 0x32bab0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x543fcc | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xe6, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xe6, 4) | inferred |
| 72 | 0x543fd0 | if ((register, 0x4000, 1)) goto (ram, 0x544018, 1) |  | (ram, 0x544018, 1), (register, 0x4000, 1) | inferred |
| 73 | 0x543fd4 | (unique, 0x1000015d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 74 | 0x543fd4 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0... | inferred |
| 75 | 0x543fd4 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x543fd4 | (register, 0x4008, 8) = cast((unique, 0x1000015d, 8)) | (register, 0x4008, 8) | (unique, 0x1000015d, 8) | inferred |
| 77 | 0x543fd8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x543fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x543fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x543fdc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x543fdc | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 82 | 0x543fdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8), (const, 0x5a, 8) | inferred |
| 83 | 0x543fe0 | (unique, 0x24300, 1) = int_and((unique, 0x10000165, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000165, 1), (const, 0x7, 1) | inferred |
| 84 | 0x543fe0 | (unique, 0x10000165, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000165, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x543fe4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 86 | 0x543fe8 | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 87 | 0x543fec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x543fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 89 | 0x543ff0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 90 | 0x543ff4 | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 91 | 0x543ffc | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x543ffc | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x112, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x112, 4) | inferred |
| 93 | 0x544000 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x544000 | if ((unique, 0x30c00, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x544004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x544004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x544008 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 98 | 0x54400c | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 99 | 0x544010 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x33, 4) | inferred |
| 100 | 0x544014 | if ((register, 0x108, 1)) goto (ram, 0x544034, 1) |  | (ram, 0x544034, 1), (register, 0x108, 1) | inferred |
| 101 | 0x544018 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | inferred |
| 102 | 0x54401c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x54401c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x544024 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 105 | 0x54402c | (unique, 0x1000016e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41480000, 4)) | (unique, 0x1000016e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41480000, 4) | inferred |
| 106 | 0x54402c | (register, 0x5000, 4) = cast((unique, 0x1000016e, 4)) | (register, 0x5000, 4) | (unique, 0x1000016e, 4) | inferred |
| 107 | 0x544030 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x544030 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xab, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xab, 4) | inferred |
| 109 | 0x544030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 110 | 0x544034 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 111 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 113 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 114 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 116 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 118 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 120 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 122 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 124 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 126 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 128 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 130 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 132 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x544040 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 134 | 0x544040 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x543efc\n0x543f2c"]
    BB1["Block 1\n0x543f3c\n0x543f40"]
    BB2["Block 2\n0x543f30\n0x543f38"]
    BB3["Block 3\n0x543f44\n0x543f54"]
    BB4["Block 4\n0x543f58\n0x543f64"]
    BB5["Block 5\n0x543f68\n0x543f6c"]
    BB6["Block 6\n0x543fa0\n0x543fa0"]
    BB7["Block 7\n0x543fa4\n0x543fac"]
    BB8["Block 8\n0x543fb0\n0x543fb4"]
    BB9["Block 9\n0x544034\n0x544040"]
    BB10["Block 10\n0x543fb8\n0x543fc4"]
    BB11["Block 11\n0x543fc8\n0x543fd0"]
    BB12["Block 12\n0x543fd4\n0x543fd8"]
    BB13["Block 13\n0x544034\n0x544040"]
    BB14["Block 14\n0x543fdc\n0x543fe8"]
    BB15["Block 15\n0x544034\n0x544040"]
    BB16["Block 16\n0x543fec\n0x543ff4"]
    BB17["Block 17\n0x544034\n0x544040"]
    BB18["Block 18\n0x543ff8\n0x544000"]
    BB19["Block 19\n0x544034\n0x544040"]
    BB20["Block 20\n0x544004\n0x54400c"]
    BB21["Block 21\n0x544034\n0x544040"]
    BB22["Block 22\n0x544010\n0x544014"]
    BB23["Block 23\n0x544034\n0x544040"]
    BB24["Block 24\n0x543f70\n0x543f7c"]
    BB25["Block 25\n0x544034\n0x544040"]
    BB26["Block 26\n0x543f80\n0x543f88"]
    BB27["Block 27\n0x544034\n0x544040"]
    BB28["Block 28\n0x543f8c\n0x543f90"]
    BB29["Block 29\n0x544034\n0x544040"]
    BB30["Block 30\n0x543f94\n0x543f98"]
    BB31["Block 31\n0x544034\n0x544040"]
    BB32["Block 32\n0x544018\n0x544040"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB31
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB31
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB31
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543efc | 0x543f2c | 0 | 2 |
| 1 | 0x543f3c | 0x543f40 | 1 | 1 |
| 2 | 0x543f30 | 0x543f38 | 1 | 1 |
| 3 | 0x543f44 | 0x543f54 | 2 | 2 |
| 4 | 0x543f58 | 0x543f64 | 1 | 2 |
| 5 | 0x543f68 | 0x543f6c | 1 | 2 |
| 6 | 0x543fa0 | 0x543fa0 | 3 | 2 |
| 7 | 0x543fa4 | 0x543fac | 1 | 2 |
| 8 | 0x543fb0 | 0x543fb4 | 1 | 2 |
| 9 | 0x544034 | 0x544040 | 1 | 0 |
| 10 | 0x543fb8 | 0x543fc4 | 1 | 2 |
| 11 | 0x543fc8 | 0x543fd0 | 1 | 2 |
| 12 | 0x543fd4 | 0x543fd8 | 4 | 2 |
| 13 | 0x544034 | 0x544040 | 1 | 0 |
| 14 | 0x543fdc | 0x543fe8 | 1 | 2 |
| 15 | 0x544034 | 0x544040 | 1 | 0 |
| 16 | 0x543fec | 0x543ff4 | 1 | 2 |
| 17 | 0x544034 | 0x544040 | 1 | 0 |
| 18 | 0x543ff8 | 0x544000 | 1 | 2 |
| 19 | 0x544034 | 0x544040 | 1 | 0 |
| 20 | 0x544004 | 0x54400c | 1 | 2 |
| 21 | 0x544034 | 0x544040 | 1 | 0 |
| 22 | 0x544010 | 0x544014 | 1 | 2 |
| 23 | 0x544034 | 0x544040 | 1 | 0 |
| 24 | 0x543f70 | 0x543f7c | 1 | 2 |
| 25 | 0x544034 | 0x544040 | 1 | 0 |
| 26 | 0x543f80 | 0x543f88 | 1 | 2 |
| 27 | 0x544034 | 0x544040 | 1 | 0 |
| 28 | 0x543f8c | 0x543f90 | 1 | 2 |
| 29 | 0x544034 | 0x544040 | 1 | 0 |
| 30 | 0x543f94 | 0x543f98 | 1 | 2 |
| 31 | 0x544034 | 0x544040 | 1 | 0 |
| 32 | 0x544018 | 0x544040 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x543efc\n0x543f2f"]
    BB1["Block 1\n0x543f30\n0x543f3b"]
    BB2["Block 2\n0x543f3c\n0x543f43"]
    BB3["Block 3\n0x543f44\n0x543f57"]
    BB4["Block 4\n0x543f58\n0x543f67"]
    BB5["Block 5\n0x543f68\n0x543f6f"]
    BB6["Block 6\n0x543f70\n0x543f7f"]
    BB7["Block 7\n0x543f80\n0x543f8b"]
    BB8["Block 8\n0x543f8c\n0x543f93"]
    BB9["Block 9\n0x543f94\n0x543f9b"]
    BB10["Block 10\n0x543f9c\n0x543f9f"]
    BB11["Block 11\n0x543fa0\n0x543fa3"]
    BB12["Block 12\n0x543fa4\n0x543faf"]
    BB13["Block 13\n0x543fb0\n0x543fb7"]
    BB14["Block 14\n0x543fb8\n0x543fc7"]
    BB15["Block 15\n0x543fc8\n0x543fd3"]
    BB16["Block 16\n0x543fd4\n0x543fdb"]
    BB17["Block 17\n0x543fdc\n0x543feb"]
    BB18["Block 18\n0x543fec\n0x543ff7"]
    BB19["Block 19\n0x543ff8\n0x544003"]
    BB20["Block 20\n0x544004\n0x54400f"]
    BB21["Block 21\n0x544010\n0x544017"]
    BB22["Block 22\n0x544018\n0x544033"]
    BB23["Block 23\n0x544034\n0x544043"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543efc | 0x543f2f | 13 |
| 1 | 0x543f30 | 0x543f3b | 3 |
| 2 | 0x543f3c | 0x543f43 | 2 |
| 3 | 0x543f44 | 0x543f57 | 5 |
| 4 | 0x543f58 | 0x543f67 | 4 |
| 5 | 0x543f68 | 0x543f6f | 2 |
| 6 | 0x543f70 | 0x543f7f | 4 |
| 7 | 0x543f80 | 0x543f8b | 3 |
| 8 | 0x543f8c | 0x543f93 | 2 |
| 9 | 0x543f94 | 0x543f9b | 2 |
| 10 | 0x543f9c | 0x543f9f | 1 |
| 11 | 0x543fa0 | 0x543fa3 | 1 |
| 12 | 0x543fa4 | 0x543faf | 3 |
| 13 | 0x543fb0 | 0x543fb7 | 2 |
| 14 | 0x543fb8 | 0x543fc7 | 4 |
| 15 | 0x543fc8 | 0x543fd3 | 3 |
| 16 | 0x543fd4 | 0x543fdb | 2 |
| 17 | 0x543fdc | 0x543feb | 4 |
| 18 | 0x543fec | 0x543ff7 | 3 |
| 19 | 0x543ff8 | 0x544003 | 3 |
| 20 | 0x544004 | 0x54400f | 3 |
| 21 | 0x544010 | 0x544017 | 2 |
| 22 | 0x544018 | 0x544033 | 7 |
| 23 | 0x544034 | 0x544043 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 20 |
| 20 | 22 |
| 5 | 24 |
| 24 | 26 |
| 26 | 28 |
| 28 | 30 |
| 3 | 31 |
| 3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDamageResponseCalculator * |
| parameter | pVictim | CPed * |
| parameter | damageResponse | CPedDamageResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32bab0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AccountForPedDamageStats["AccountForPedDamageStats"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> AccountForPedDamageStats
    IsPlayer_callee["IsPlayer"]
    AccountForPedDamageStats -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    AccountForPedDamageStats -->|"call"| IsPlayer_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AccountForPedDamageStats -->|"call"| AreInSameGroup_callee
    IsPlayer_callee["IsPlayer"]
    AccountForPedDamageStats -->|"call"| IsPlayer_callee
    AreFriends_callee["AreFriends"]
    AccountForPedDamageStats -->|"call"| AreFriends_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AccountForPedDamageStats -->|"call"| AreInSameGroup_callee
    None_callee[""]
    AccountForPedDamageStats -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x543f28` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x543f68` | No | Yes | IsPlayer |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x543f78` | No | Yes | AreInSameGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x543fa8` | No | Yes | IsPlayer |
| `AreFriends` | `CPedIntelligence` | `0x32bab0` | `0x543fcc` | No | Yes | AreFriends |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x543ffc` | No | Yes | AreInSameGroup |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x54402c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874260` | — | — | INDIRECTION | No | Yes |
| `0x8beff8` | — | — | DATA | No | Yes |
| `0x543bd4` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | WRITE | Yes | Yes |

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

