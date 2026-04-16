# Function: `GetFatAndMuscleModifier`

> **Qualified Name:** `CStats::GetFatAndMuscleModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff82c` |
| **Signature** | `float GetFatAndMuscleModifier(eStatModAbilities nAbility)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 337 |
| **Body Range** | `0x5ff82c` .. `0x5ffd6f` |

## Function Metadata

**Comment:**

Stats.cpp:2865
DWARF DIE: a9240a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff82c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetFatAndMuscleModifier(eStatModAbilities nAbility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: eStatModAbilities | eStatModAbilities
 */

/* Stats.cpp:2865
   DWARF DIE: a9240a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CStats::GetFatAndMuscleModifier(eStatModAbilities nAbility)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float BASE_FAT_LEVEL@[???]
                       Unresolved local var: float BASE_MUSCLE_LEVEL@[???]
                       Unresolved local var: float MAX_HEALTH_MULT@[???]
                       Unresolved local var: float CLIMB_FAT_MULT@[???]
                       Unresolved local var: float CLIMB_MUSCLE_MULT@[???]
                       Unresolved local var: float JUMP_FAT_MULT@[???]
                       Unresolved local var: float JUMP_MUSCLE_MULT@[???]
                       Unresolved local var: float FIGHT_FAT_MULT@[???]
                       Unresolved local var: float FIGHT_MUSCLE_MULT@[???]
                       Unresolved local var: float FIGHTDAM_FAT_MULT@[???]
                       Unresolved local var: float FIGHTDAM_MUSCLE_MULT@[???]
                       Unresolved local var: float BMXSPRINT_FAT_MULT@[???]
                       Unresolved local var: float BMXSPRINT_MUSCLE_MULT@[???]
                       Unresolved local var: float BMXSPRINT_STAMINA_MULT@[???]
                       Unresolved local var: float BMXSPRINT_SKILL_MULT@[???]
                       Unresolved local var: float BMXHOP_FAT_MULT@[???]
                       Unresolved local var: float BMXHOP_SKILL_MULT@[???]
                       Unresolved local var: float SPRINT_MAX_TIME@[???]
                       Unresolved local var: float BREATH_MAX_TIME@[???]
                       Unresolved local var: float BIKE_WHEELIE_FORCE_MULT@[???]
                       Unresolved local var: float BIKE_BALANCE_FORCE_MULT@[???]
                       Unresolved local var: float BIKE_BALANCE_DAMP_MULT@[???]
                       Unresolved local var: float INAIR_DRIVING_SKILL_MULT@[???]
                       Unresolved local var: float INAIR_FAT_MULT@[???]
                       Unresolved local var: float TAKE_DAMAGE_FAT_MULT@[???]
                       Unresolved local var: float TAKE_DAMAGE_MUSCLE_MULT@[???]
                       Unresolved local var: float TAKE_DAMAGE_MIN_MOD@[???]
                       Unresolved local var: float fModifier@[DW_OP_constu: 1065353216;
                       DW_OP_stack_value] */
  switch(nAbility) {
  case STAT_MODIFIER_CLIMB_HEIGHT:
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (800.0 < StatTypesFloat[0x15]) {
      return 2.0;
    }
    fVar1 = 1.0;
    if (StatTypesFloat[0x15] <= 400.0) {
      fVar1 = 0.0;
    }
    return fVar1;
  case STAT_MODIFIER_CLIMB_SPEED:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar1 = (StatTypesFloat[0x15] + -200.0) / 800.0;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 * -0.4;
    fVar3 = 0.2;
    fVar2 = 0.7;
    break;
  case STAT_MODIFIER_JUMP_SPEED:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar1 = (StatTypesFloat[0x15] + -200.0) / 800.0;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 * -0.2;
    fVar3 = -0.1;
    fVar2 = 0.8;
    break;
  case STAT_MODIFIER_FIGHT_SPEED:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = ((StatTypesFloat[0x15] + -200.0) * -0.2) / 800.0 + 1.0 +
            ((StatTypesFloat[0x17] + -50.0) * -0.1) / 950.0;
    if (fVar1 < 0.8) {
      return 0.8;
    }
    return fVar1;
  case STAT_MODIFIER_FIGHT_DAMAGE:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = (StatTypesFloat[0x17] + -50.0) / 950.0 +
            ((StatTypesFloat[0x15] + -200.0) * 0.5) / 800.0 + 1.0;
    fVar2 = 2.0;
    goto LAB_005ffc08;
  case STAT_MODIFIER_BMX_SPRINT_SPEED:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = (float)StatTypesInt[0x6e] / 1000.0 +
            (StatTypesFloat[0x15] + -200.0) / -800.0 + 1.0 +
            ((StatTypesFloat[0x17] + -50.0) * 0.5) / 950.0 + (StatTypesFloat[0x16] / 1000.0) * 0.5;
    if (2.0 < fVar1) {
      return 2.0;
    }
    if (fVar1 < 0.25) {
      return 0.25;
    }
    return fVar1;
  case STAT_MODIFIER_BMX_BUNNYHOP:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = (float)StatTypesInt[0x6e] / 1000.0 +
            ((StatTypesFloat[0x15] + -200.0) * -0.5) / 800.0 + 1.0;
    if (2.0 < fVar1) {
      return 2.0;
    }
    if (fVar1 < 0.5) {
      return 0.5;
    }
    return fVar1;
  case STAT_MODIFIER_SPRINT_ENERGY:
                    /* Begin: inline float GetStatValue(UInt16 index) */
    return (StatTypesFloat[0x16] / 1000.0) * 3000.0 + 150.0;
  case STAT_MODIFIER_BREATH_UNDERWATER:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    return ((StatTypesFloat[0x16] + (float)StatTypesInt[0x69]) / 2000.0) * 3000.0 + 1000.0;
  case STAT_MODIFIER_MAX_HEALTH:
                    /* Begin: inline float GetStatValue(UInt16 index) */
    return (StatTypesFloat[0x18] / 1000.0) * 220.0;
  case STAT_MODIFIER_MAX_HEALTH_LIMIT:
    return 220.0;
  case STAT_MODIFIER_BIKE_WHEELIE_MULT:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar1 = (float)NEON_fminnm((float)StatTypesInt[0x6d] / 1000.0,0x3f800000);
    return fVar1 * 0.5 + 1.0;
  case STAT_MODIFIER_BIKE_BALANCE_FORCE:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar1 = (float)NEON_fminnm((float)StatTypesInt[0x6d] / 1000.0,0x3f800000);
    return fVar1 * 0.3 + 1.0;
  case STAT_MODIFIER_BIKE_BALANCE_DAMPING:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar1 = (float)NEON_fminnm((float)StatTypesInt[0x6d] / 1000.0,0x3f800000);
    return fVar1 * 0.25 + 1.0;
  case STAT_MODIFIER_CAR_INAIR_BALANCE:
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar2 = 1.0;
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = ((float)StatTypesInt[0x28] / 1000.0) * 0.5 + 1.0 +
            ((StatTypesFloat[0x15] + -200.0) * 0.5) / 800.0;
LAB_005ffc08:
    if (fVar2 < fVar1) {
      return fVar2;
    }
    return fVar1;
  case STAT_MODIFIER_TAKE_DAMAGE_MULT:
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = ((StatTypesFloat[0x15] + -200.0) * -0.5) / 800.0 + 1.0 +
            ((StatTypesFloat[0x17] + -50.0) * -0.25) / 950.0;
    if (fVar1 < 0.5) {
      return 0.5;
    }
    return fVar1;
  default:
    return 1.0;
  }
  fVar1 = ((StatTypesFloat[0x17] + -50.0) * fVar3) / 950.0 + fVar1 + 1.0;
  if (fVar1 < fVar2) {
    return fVar2;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff848` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5ff864` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44480000, 4), (ram, 0xcd58b0, 4)` | Floating-point less-than |
| 2 | `0x5ff864` | **CBRANCH** | `` | `(ram, 0x5ffd54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5ff86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 4 | `0x5ff86c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5ff86c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5ff86c` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 7 | `0x5ff86c` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 8 | `0x5ff86c` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 9 | `0x5ff86c` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 10 | `0x5ff86c` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 11 | `0x5ff86c` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 12 | `0x5ff86c` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 13 | `0x5ff894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 14 | `0x5ff8a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 15 | `0x5ff8a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 16 | `0x5ff8a8` | **CBRANCH** | `` | `(ram, 0x5ff8ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5ff8a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5ff8ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5ff8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point multiplication |
| 20 | `0x5ff8c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 21 | `0x5ff8d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 22 | `0x5ff8d4` | **BRANCH** | `` | `(ram, 0x5ff93c, 1)` | Unconditional jump to target address |
| 23 | `0x5ff8fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 24 | `0x5ff908` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 25 | `0x5ff910` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 26 | `0x5ff910` | **CBRANCH** | `` | `(ram, 0x5ff914, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5ff910` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5ff914` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5ff924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 30 | `0x5ff924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 31 | `0x5ff928` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ff934` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcd58b8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 33 | `0x5ff938` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 34 | `0x5ff93c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x5ff93c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5ff93c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5ff93c` | **MULTIEQUAL** | `(unique, 0x176400, 4)` | `(unique, 0x176400, 4), (unique, 0x176400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5ff940` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 39 | `0x5ff944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 40 | `0x5ff948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 41 | `0x5ff94c` | **CBRANCH** | `` | `(ram, 0x5ffc7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5ff978` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 43 | `0x5ff984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcd58b8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 44 | `0x5ff990` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 45 | `0x5ff99c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 46 | `0x5ff9a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 47 | `0x5ff9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 48 | `0x5ff9b8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 49 | `0x5ff9bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 50 | `0x5ff9c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 51 | `0x5ff9c4` | **CBRANCH** | `` | `(ram, 0x5ffc7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5ff9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 53 | `0x5ffa00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcd58b8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 54 | `0x5ffa08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x5ffa0c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 56 | `0x5ffa10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 57 | `0x5ffa18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 58 | `0x5ffa1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x5ffa20` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 60 | `0x5ffa24` | **BRANCH** | `` | `(ram, 0x5ffc08, 1)` | Unconditional jump to target address |
| 61 | `0x5ffa5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 62 | `0x5ffa60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcd58b8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 63 | `0x5ffa70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4480000, 4)` | Floating-point division |
| 64 | `0x5ffa74` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xcd5b5c, 4)` | P-code operation |
| 65 | `0x5ffa78` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(ram, 0xcd58b4, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 66 | `0x5ffa7c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 67 | `0x5ffa88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 68 | `0x5ffa90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 69 | `0x5ffa94` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 70 | `0x5ffa98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 71 | `0x5ffa9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x5ffa9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5ffaa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 74 | `0x5ffaac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 75 | `0x5ffaac` | **CBRANCH** | `` | `(ram, 0x5ffc80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5ffab4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 77 | `0x5ffabc` | **CBRANCH** | `` | `(ram, 0x5ffc80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5ffac4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 79 | `0x5ffac4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 80 | `0x5ffac4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5ffac4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 82 | `0x5ffac4` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 83 | `0x5ffac4` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 84 | `0x5ffac4` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 85 | `0x5ffac4` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 86 | `0x5ffac4` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 87 | `0x5ffac4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 88 | `0x5ffaec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd58b4, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 89 | `0x5ffaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 90 | `0x5ffaf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43160000, 4)` | Floating-point addition |
| 91 | `0x5ffaf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 92 | `0x5ffaf4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 93 | `0x5ffaf4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 94 | `0x5ffaf4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 95 | `0x5ffaf4` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 96 | `0x5ffaf4` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 97 | `0x5ffaf4` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 98 | `0x5ffaf4` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 99 | `0x5ffaf4` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 100 | `0x5ffaf4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 101 | `0x5ffb14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd58bc, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 102 | `0x5ffb18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x435c0000, 4)` | Floating-point multiplication |
| 103 | `0x5ffb1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 104 | `0x5ffb1c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 105 | `0x5ffb1c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 106 | `0x5ffb1c` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 107 | `0x5ffb1c` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 108 | `0x5ffb1c` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 109 | `0x5ffb1c` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 110 | `0x5ffb1c` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 111 | `0x5ffb1c` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 112 | `0x5ffb1c` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 113 | `0x5ffb38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5b58, 4)` | P-code operation |
| 114 | `0x5ffb3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 115 | `0x5ffb40` | **CALLOTHER** | `(unique, 0x100000ba, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x5ffb40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| 117 | `0x5ffb48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 118 | `0x5ffb48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 119 | `0x5ffb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 120 | `0x5ffb4c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x5ffb4c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5ffb4c` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 123 | `0x5ffb4c` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 124 | `0x5ffb4c` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 125 | `0x5ffb4c` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 126 | `0x5ffb4c` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 127 | `0x5ffb4c` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 128 | `0x5ffb4c` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 129 | `0x5ffb6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5b58, 4)` | P-code operation |
| 130 | `0x5ffb70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 131 | `0x5ffb78` | **CALLOTHER** | `(unique, 0x100000b6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x5ffb78` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| 133 | `0x5ffb7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 134 | `0x5ffb7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 135 | `0x5ffb80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 136 | `0x5ffb80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 137 | `0x5ffb80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 138 | `0x5ffb80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 139 | `0x5ffb80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 140 | `0x5ffb80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 141 | `0x5ffb80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 142 | `0x5ffb80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 143 | `0x5ffb80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 144 | `0x5ffb80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 145 | `0x5ffb9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5b58, 4)` | P-code operation |
| 146 | `0x5ffba0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 147 | `0x5ffba4` | **CALLOTHER** | `(unique, 0x100000b2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x5ffba4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| 149 | `0x5ffbac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 150 | `0x5ffbac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 151 | `0x5ffbb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 152 | `0x5ffbb0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x5ffbb0` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 154 | `0x5ffbb0` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 155 | `0x5ffbb0` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 156 | `0x5ffbb0` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 157 | `0x5ffbb0` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 158 | `0x5ffbb0` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 159 | `0x5ffbb0` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 160 | `0x5ffbb0` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 161 | `0x5ffbbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 162 | `0x5ffbcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a44, 4)` | P-code operation |
| 163 | `0x5ffbe8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 164 | `0x5ffbf0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 165 | `0x5ffbf8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 166 | `0x5ffbfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 167 | `0x5ffbfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 168 | `0x5ffc00` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44480000, 4)` | Floating-point division |
| 169 | `0x5ffc04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 170 | `0x5ffc08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5ffc08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5ffc0c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 173 | `0x5ffc0c` | **CBRANCH** | `` | `(ram, 0x5ffc7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5ffc3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 175 | `0x5ffc44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcd58b8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 176 | `0x5ffc50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 177 | `0x5ffc58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 178 | `0x5ffc5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 179 | `0x5ffc64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 180 | `0x5ffc68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 181 | `0x5ffc6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 182 | `0x5ffc74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 183 | `0x5ffc78` | **CBRANCH** | `` | `(ram, 0x5ffc80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 185 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 186 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 187 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 188 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 189 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 190 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 191 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 192 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 193 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 194 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 196 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 197 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 198 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 199 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 200 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 201 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 202 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 203 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 204 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 205 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 206 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 207 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 208 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 209 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 210 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 211 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 212 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 213 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 214 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 215 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 216 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 217 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 218 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 219 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 220 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 221 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 222 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 223 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 224 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 225 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 226 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 227 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 228 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 229 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 230 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 231 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 232 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 233 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 234 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 235 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 236 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 237 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 238 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 239 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 240 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 241 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 242 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 243 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 244 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 245 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 246 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 247 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 248 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 249 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 250 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 251 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 252 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 253 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 254 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 255 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 256 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 257 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 258 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 259 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 260 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 261 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 262 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 263 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 264 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 265 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 266 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 267 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 268 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 269 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 270 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 271 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 272 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 273 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 274 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 275 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 276 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 277 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 278 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 279 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 280 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 281 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 282 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 283 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 284 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 285 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 286 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 287 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 288 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 289 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 290 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 291 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 292 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 293 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 294 | `0x5ffc80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 295 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 296 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 297 | `0x5ffc80` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 298 | `0x5ffc80` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 299 | `0x5ffc80` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 300 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 301 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 302 | `0x5ffc80` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 303 | `0x5ffc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 304 | `0x5ffc88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 305 | `0x5ffc88` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 306 | `0x5ffc88` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 307 | `0x5ffc88` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 308 | `0x5ffc88` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 309 | `0x5ffc88` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 310 | `0x5ffc88` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 311 | `0x5ffc88` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 312 | `0x5ffc88` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 313 | `0x5ffc88` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 314 | `0x5ffcac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 315 | `0x5ffcb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 316 | `0x5ffcc8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5b5c, 4)` | P-code operation |
| 317 | `0x5ffccc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 318 | `0x5ffcd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 319 | `0x5ffcd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 320 | `0x5ffcdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 321 | `0x5ffce8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 322 | `0x5ffce8` | **CBRANCH** | `` | `(ram, 0x5ffc80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5ffcf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 324 | `0x5ffcf8` | **CBRANCH** | `` | `(ram, 0x5ffc80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5ffd00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 326 | `0x5ffd00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 327 | `0x5ffd00` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 328 | `0x5ffd00` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 329 | `0x5ffd00` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 330 | `0x5ffd00` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 331 | `0x5ffd00` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 332 | `0x5ffd00` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 333 | `0x5ffd00` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 334 | `0x5ffd00` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 335 | `0x5ffd34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5b48, 4)` | P-code operation |
| 336 | `0x5ffd38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 337 | `0x5ffd3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point division |
| 338 | `0x5ffd40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 339 | `0x5ffd40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x447a0000, 4)` | Floating-point addition |
| 340 | `0x5ffd44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 341 | `0x5ffd44` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 342 | `0x5ffd44` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 343 | `0x5ffd44` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 344 | `0x5ffd44` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 345 | `0x5ffd44` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 346 | `0x5ffd44` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 347 | `0x5ffd44` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 348 | `0x5ffd44` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 349 | `0x5ffd44` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 350 | `0x5ffd50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 351 | `0x5ffd50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x435c0000, 4)` | Direct copy/assignment of a value |
| 352 | `0x5ffd50` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 353 | `0x5ffd50` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 354 | `0x5ffd50` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 355 | `0x5ffd50` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 356 | `0x5ffd50` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 357 | `0x5ffd50` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 358 | `0x5ffd50` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 359 | `0x5ffd50` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 360 | `0x5ffd64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 361 | `0x5ffd68` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcd58b0, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 362 | `0x5ffd68` | **CBRANCH** | `` | `(ram, 0x5ffd6c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5ffd68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x5ffd6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 365 | `0x5ffd6c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 366 | `0x5ffd6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5ffd6c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 368 | `0x5ffd6c` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 369 | `0x5ffd6c` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 370 | `0x5ffd6c` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 371 | `0x5ffd6c` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 372 | `0x5ffd6c` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 373 | `0x5ffd6c` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 374 | `0x5ffd6c` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 261 | 2494 | 2233 |
| fVar2 | (register, 0x5020, 4) | ? | — | 169 | 1932 | 1763 |
| fVar2 | (register, 0x5020, 4) | ? | — | 930 | 1932 | 1002 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1586 | 2073 | 487 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1159 | 1929 | 770 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1293 | 1929 | 636 |
| fVar1 | (unique, 0x176400, 4) | ? | — | 1139 | 2246 | 1107 |
| fVar1 | (unique, 0x176400, 4) | ? | — | 1138 | 2246 | 1108 |
| fVar1 | (unique, 0x176400, 4) | ? | — | 1272 | 2246 | 974 |
| fVar1 | (register, 0x5000, 4) | ? | — | 137 | 2467 | 2330 |
| fVar1 | (register, 0x5000, 4) | ? | — | 261 | 2412 | 2151 |
| fVar1 | (register, 0x5000, 4) | ? | — | 242 | 2170 | 1928 |
| fVar1 | (register, 0x5000, 4) | ? | — | 925 | 2170 | 1245 |
| fVar1 | (register, 0x5000, 4) | ? | — | 301 | 2522 | 2221 |
| fVar1 | (register, 0x5000, 4) | ? | — | 344 | 2523 | 2179 |
| fVar1 | (register, 0x5000, 4) | ? | — | 385 | 2524 | 2139 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1040 | 2401 | 1361 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1138 | 2053 | 915 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1102 | 2053 | 951 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2053 | 2054 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1272 | 2038 | 766 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1236 | 2038 | 802 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2038 | 2039 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1174 | 2390 | 1216 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1597 | 2241 | 644 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1892 | 2241 | 349 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2241 | 2242 | 1 |
| fVar1 | (register, 0x5020, 4) | ? | — | 609 | 2445 | 1836 |
| fVar1 | (register, 0x5020, 4) | ? | — | 789 | 2423 | 1634 |
| nAbility | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1164 | 1952 | 788 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1141 | 1952 | 811 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1275 | 1952 | 677 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAbility | eStatModAbilities | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5ffc08 | FLOAT_LESS@0x5ffc0c, COPY@0x5ffc80 |
| fVar2 | (register, 0x5020, 4) | 0x5ff93c | FLOAT_LESS@0x5ff948, COPY@0x5ffc80 |
| fVar1 | (unique, 0x176400, 4) | 0x5ff93c | FLOAT_ADD@0x5ff924 |
| fVar1 | (register, 0x5000, 4) | 0x5ffc08 | FLOAT_LESS@0x5ffc0c, COPY@0x5ffc80 |
| fVar1 | (register, 0x5000, 4) | 0x5ff914 | FLOAT_MULT@0x5ff924 |
| fVar1 | (register, 0x5000, 4) | 0x5ff8ac | FLOAT_MULT@0x5ff8bc |
| fVar1 | (register, 0x5000, 4) | 0x5ffd6c | COPY@0x5ffd6c |
| fVar3 | (register, 0x5040, 4) | 0x5ff93c | FLOAT_MULT@0x5ff93c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 77

## Decompiler AST

Nodes: 795 | Edges: 794

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff82c | — |
| block_1 | BlockNode | B1 | 0x5ffc84 | — |
| block_2 | BlockNode | B2 | 0x5ffc14 | — |
| block_3 | BlockNode | B3 | 0x5ffc80 | — |
| block_4 | BlockNode | B4 | 0x5ffc7c | — |
| block_5 | BlockNode | B5 | 0x5ffbb4 | — |
| block_6 | BlockNode | B6 | 0x5ffb84 | — |
| block_7 | BlockNode | B7 | 0x5ffb50 | — |
| block_8 | BlockNode | B8 | 0x5ffb20 | — |
| block_9 | BlockNode | B9 | 0x5ffd48 | — |
| block_10 | BlockNode | B10 | 0x5ffaf8 | — |
| block_11 | BlockNode | B11 | 0x5ffd04 | — |
| block_12 | BlockNode | B12 | 0x5ffac8 | — |
| block_13 | BlockNode | B13 | 0x5ffc8c | — |
| block_14 | BlockNode | B14 | 0x5ffc80 | — |
| block_15 | BlockNode | B15 | 0x5ffcec | — |
| block_16 | BlockNode | B16 | 0x5ffc80 | — |
| block_17 | BlockNode | B17 | 0x5ffcfc | — |
| block_18 | BlockNode | B18 | 0x5ffa28 | — |
| block_19 | BlockNode | B19 | 0x5ffc80 | — |
| block_20 | BlockNode | B20 | 0x5ffab0 | — |
| block_21 | BlockNode | B21 | 0x5ffc80 | — |
| block_22 | BlockNode | B22 | 0x5ffac0 | — |
| block_23 | BlockNode | B23 | 0x5ff9cc | — |
| block_24 | BlockNode | B24 | 0x5ffc08 | — |
| block_25 | BlockNode | B25 | 0x5ffc80 | — |
| block_26 | BlockNode | B26 | 0x5ffc7c | — |
| block_27 | BlockNode | B27 | 0x5ff954 | — |
| block_28 | BlockNode | B28 | 0x5ffc80 | — |
| block_29 | BlockNode | B29 | 0x5ffc7c | — |
| block_30 | BlockNode | B30 | 0x5ff8d8 | — |
| block_31 | BlockNode | B31 | 0x5ff910 | — |
| block_32 | BlockNode | B32 | 0x5ff914 | — |
| block_33 | BlockNode | B33 | 0x5ff870 | — |
| block_34 | BlockNode | B34 | 0x5ff8a8 | — |
| block_35 | BlockNode | B35 | 0x5ff8ac | — |
| block_36 | BlockNode | B36 | 0x5ff93c | — |
| block_37 | BlockNode | B37 | 0x5ffc80 | — |
| block_38 | BlockNode | B38 | 0x5ffc7c | — |
| block_39 | BlockNode | B39 | 0x5ff84c | — |
| block_40 | BlockNode | B40 | 0x5ffd54 | — |
| block_41 | BlockNode | B41 | 0x5ffd68 | — |
| block_42 | BlockNode | B42 | 0x5ffd6c | — |
| block_43 | BlockNode | B43 | 0x5ff868 | — |
| stmt_0 | StmtNode | branch | 0x5ff848 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff864 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x44480000, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5ff864 | 2 |
| expr_5 | ExprNode | None (ram, 0x5ffd54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5ff86c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff86c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ff86c | 5 |
| expr_11 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff86c | 6 |
| expr_13 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ff86c | 7 |
| expr_15 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ff86c | 8 |
| expr_17 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ff86c | 9 |
| expr_19 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ff86c | 10 |
| expr_21 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ff86c | 11 |
| expr_23 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff86c | 12 |
| expr_25 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff894 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ff8a0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff8a8 | 15 |
| expr_31 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5ff8a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5ff8ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ff8a8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ff8ac | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ff8bc | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff8c0 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ff8d0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x3f333333, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5ff8d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5ff93c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ff8fc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ff908 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ff910 | 25 |
| expr_51 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5ff910 | 26 |
| expr_53 | ExprNode | None (ram, 0x5ff914, 1), (unique, 0x177b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ff910 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ff914 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff924 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ff924 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff928 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff934 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ff938 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff93c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ff93c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff93c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff93c | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (unique, 0x176400, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff940 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ff944 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff948 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5ff94c | 41 |
| expr_83 | ExprNode | None (ram, 0x5ffc7c, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff978 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff984 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ff990 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ff99c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff9a8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ff9b4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff9b8 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff9bc | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff9c0 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5ff9c4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5ffc7c, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff9f8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ffa00 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ffa08 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ffa0c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ffa10 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ffa18 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ffa1c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ffa20 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5ffa24 | 60 |
| expr_121 | ExprNode | None (ram, 0x5ffc08, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ffa5c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ffa60 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ffa70 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc4480000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ffa74 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ffa78 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ffa7c | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x447a0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ffa88 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ffa90 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ffa94 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ffa98 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ffa9c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ffa9c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ffaa0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ffaac | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5ffaac | 75 |
| expr_151 | ExprNode | None (ram, 0x5ffc80, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ffab4 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5ffabc | 77 |
| expr_155 | ExprNode | None (ram, 0x5ffc80, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | return | 0x5ffac4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ffac4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x3e800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ffac4 | 80 |
| expr_161 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ffac4 | 81 |
| expr_163 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ffac4 | 82 |
| expr_165 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ffac4 | 83 |
| expr_167 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ffac4 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ffac4 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ffac4 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ffac4 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ffaec | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ffaf0 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ffaf0 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43160000, 4) | — | — |
| stmt_182 | StmtNode | return | 0x5ffaf4 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ffaf4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ffaf4 | 93 |
| expr_187 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ffaf4 | 94 |
| expr_189 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ffaf4 | 95 |
| expr_191 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ffaf4 | 96 |
| expr_193 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ffaf4 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ffaf4 | 98 |
| expr_197 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ffaf4 | 99 |
| expr_199 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ffaf4 | 100 |
| expr_201 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ffb14 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ffb18 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x435c0000, 4) | — | — |
| stmt_206 | StmtNode | return | 0x5ffb1c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ffb1c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ffb1c | 105 |
| expr_211 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ffb1c | 106 |
| expr_213 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ffb1c | 107 |
| expr_215 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ffb1c | 108 |
| expr_217 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ffb1c | 109 |
| expr_219 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ffb1c | 110 |
| expr_221 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ffb1c | 111 |
| expr_223 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ffb1c | 112 |
| expr_225 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ffb38 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ffb3c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_230 | StmtNode | call | 0x5ffb40 | 115 |
| expr_231 | ExprNode | (unique, 0x100000ba, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_232 | StmtNode | assignment | 0x5ffb40 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ba, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ffb48 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ffb48 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | return | 0x5ffb4c | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ffb4c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ffb4c | 121 |
| expr_243 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ffb4c | 122 |
| expr_245 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ffb4c | 123 |
| expr_247 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ffb4c | 124 |
| expr_249 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ffb4c | 125 |
| expr_251 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ffb4c | 126 |
| expr_253 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ffb4c | 127 |
| expr_255 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ffb4c | 128 |
| expr_257 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ffb6c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ffb70 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x5ffb78 | 131 |
| expr_263 | ExprNode | (unique, 0x100000b6, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_264 | StmtNode | assignment | 0x5ffb78 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ffb7c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ffb7c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_270 | StmtNode | return | 0x5ffb80 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ffb80 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ffb80 | 137 |
| expr_275 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ffb80 | 138 |
| expr_277 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ffb80 | 139 |
| expr_279 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ffb80 | 140 |
| expr_281 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ffb80 | 141 |
| expr_283 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ffb80 | 142 |
| expr_285 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ffb80 | 143 |
| expr_287 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ffb80 | 144 |
| expr_289 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ffb9c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ffba0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_294 | StmtNode | call | 0x5ffba4 | 147 |
| expr_295 | ExprNode | (unique, 0x100000b2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_296 | StmtNode | assignment | 0x5ffba4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ffbac | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ffbac | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | return | 0x5ffbb0 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ffbb0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ffbb0 | 153 |
| expr_307 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ffbb0 | 154 |
| expr_309 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ffbb0 | 155 |
| expr_311 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ffbb0 | 156 |
| expr_313 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ffbb0 | 157 |
| expr_315 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ffbb0 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ffbb0 | 159 |
| expr_319 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ffbb0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ffbbc | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ffbcc | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ffbe8 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ffbf0 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ffbf8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ffbfc | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ffbfc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ffc00 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x44480000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ffc04 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ffc08 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ffc08 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ffc0c | 172 |
| expr_345 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5ffc0c | 173 |
| expr_347 | ExprNode | None (ram, 0x5ffc7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ffc3c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ffc44 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ffc50 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ffc58 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xbe800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ffc5c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ffc64 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x446d8000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ffc68 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ffc6c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ffc74 | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x5ffc78 | 183 |
| expr_367 | ExprNode | None (ram, 0x5ffc80, 1), (register, 0x100, 1) | — | — |
| stmt_368 | StmtNode | return | 0x5ffc80 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ffc80 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ffc80 | 186 |
| expr_373 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ffc80 | 187 |
| expr_375 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ffc80 | 188 |
| expr_377 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ffc80 | 189 |
| expr_379 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ffc80 | 190 |
| expr_381 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ffc80 | 191 |
| expr_383 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ffc80 | 192 |
| expr_385 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ffc80 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ffc80 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ffc80 | 195 |
| expr_391 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ffc80 | 196 |
| expr_393 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ffc80 | 197 |
| expr_395 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ffc80 | 198 |
| expr_397 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ffc80 | 199 |
| expr_399 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ffc80 | 200 |
| expr_401 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ffc80 | 201 |
| expr_403 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ffc80 | 202 |
| expr_405 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_406 | StmtNode | return | 0x5ffc80 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ffc80 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ffc80 | 205 |
| expr_411 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ffc80 | 206 |
| expr_413 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ffc80 | 207 |
| expr_415 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ffc80 | 208 |
| expr_417 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ffc80 | 209 |
| expr_419 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ffc80 | 210 |
| expr_421 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ffc80 | 211 |
| expr_423 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ffc80 | 212 |
| expr_425 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_426 | StmtNode | return | 0x5ffc80 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ffc80 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5ffc80 | 215 |
| expr_431 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ffc80 | 216 |
| expr_433 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5ffc80 | 217 |
| expr_435 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5ffc80 | 218 |
| expr_437 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5ffc80 | 219 |
| expr_439 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5ffc80 | 220 |
| expr_441 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5ffc80 | 221 |
| expr_443 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5ffc80 | 222 |
| expr_445 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_446 | StmtNode | return | 0x5ffc80 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5ffc80 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ffc80 | 225 |
| expr_451 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ffc80 | 226 |
| expr_453 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5ffc80 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff848 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x5ff864 | (unique, 0x2b00, 1) = float_less((const, 0x44480000, 4), (ram, 0xcd58b0, 4)) | (unique, 0x2b00, 1) | (const, 0x44480000, 4), (ram, 0xcd58b0, 4) | inferred |
| 2 | 0x5ff864 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ffd54, 1) |  | (ram, 0x5ffd54, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x5ff86c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 4 | 0x5ff86c | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 5 | 0x5ff86c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 6 | 0x5ff86c | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 7 | 0x5ff86c | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 8 | 0x5ff86c | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 9 | 0x5ff86c | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 10 | 0x5ff86c | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 11 | 0x5ff86c | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 12 | 0x5ff86c | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 13 | 0x5ff894 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 14 | 0x5ff8a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 15 | 0x5ff8a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x5ff8a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ff8ac, 1) |  | (ram, 0x5ff8ac, 1), (unique, 0x177b00, 1) | inferred |
| 17 | 0x5ff8a8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5ff8ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x5ff8bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbecccccd, 4) | inferred |
| 20 | 0x5ff8c0 | (register, 0x5040, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 21 | 0x5ff8d0 | (register, 0x5020, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5020, 4) | (const, 0x3f333333, 4) | inferred |
| 22 | 0x5ff8d4 | branch((ram, 0x5ff93c, 1)) |  | (ram, 0x5ff93c, 1) | inferred |
| 23 | 0x5ff8fc | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 24 | 0x5ff908 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 25 | 0x5ff910 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5ff910 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ff914, 1) |  | (ram, 0x5ff914, 1), (unique, 0x177b00, 1) | inferred |
| 27 | 0x5ff910 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x5ff914 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5ff924 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 30 | 0x5ff924 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 31 | 0x5ff928 | (register, 0x5040, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5040, 4) | (const, 0xbdcccccd, 4) | inferred |
| 32 | 0x5ff934 | (register, 0x5060, 4) = float_add((ram, 0xcd58b8, 4), (const, 0xc2480000, 4)) | (register, 0x5060, 4) | (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | inferred |
| 33 | 0x5ff938 | (register, 0x5020, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 34 | 0x5ff93c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x5ff93c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x5ff93c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x5ff93c | (unique, 0x176400, 4) = phi((unique, 0x176400, 4), (unique, 0x176400, 4)) | (unique, 0x176400, 4) | (unique, 0x176400, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x5ff940 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x446d8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 39 | 0x5ff944 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5ff948 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x5ff94c | if ((register, 0x100, 1)) goto (ram, 0x5ffc7c, 1) |  | (ram, 0x5ffc7c, 1), (register, 0x100, 1) | inferred |
| 42 | 0x5ff978 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 43 | 0x5ff984 | (register, 0x5040, 4) = float_add((ram, 0xcd58b8, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | inferred |
| 44 | 0x5ff990 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 45 | 0x5ff99c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0xbdcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbdcccccd, 4) | inferred |
| 46 | 0x5ff9a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 47 | 0x5ff9b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x5ff9b8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x446d8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 49 | 0x5ff9bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x5ff9c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 51 | 0x5ff9c4 | if ((register, 0x100, 1)) goto (ram, 0x5ffc7c, 1) |  | (ram, 0x5ffc7c, 1), (register, 0x100, 1) | inferred |
| 52 | 0x5ff9f8 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 53 | 0x5ffa00 | (register, 0x5040, 4) = float_add((ram, 0xcd58b8, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | inferred |
| 54 | 0x5ffa08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x5ffa0c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x446d8000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 56 | 0x5ffa10 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 57 | 0x5ffa18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 58 | 0x5ffa1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x5ffa20 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 60 | 0x5ffa24 | branch((ram, 0x5ffc08, 1)) |  | (ram, 0x5ffc08, 1) | inferred |
| 61 | 0x5ffa5c | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 62 | 0x5ffa60 | (register, 0x5040, 4) = float_add((ram, 0xcd58b8, 4), (const, 0xc2480000, 4)) | (register, 0x5040, 4) | (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | inferred |
| 63 | 0x5ffa70 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc4480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc4480000, 4) | inferred |
| 64 | 0x5ffa74 | (register, 0x5080, 4) = int2float((ram, 0xcd5b5c, 4)) | (register, 0x5080, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 65 | 0x5ffa78 | (register, 0x50a0, 4) = float_div((ram, 0xcd58b4, 4), (const, 0x447a0000, 4)) | (register, 0x50a0, 4) | (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | inferred |
| 66 | 0x5ffa7c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (const, 0x447a0000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x447a0000, 4) | inferred |
| 67 | 0x5ffa88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 68 | 0x5ffa90 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x5ffa94 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x446d8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 70 | 0x5ffa98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5ffa9c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x5ffa9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5ffaa0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x5ffaac | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x5ffaac | if ((unique, 0x2800, 1)) goto (ram, 0x5ffc80, 1) |  | (ram, 0x5ffc80, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x5ffab4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 77 | 0x5ffabc | if ((register, 0x100, 1)) goto (ram, 0x5ffc80, 1) |  | (ram, 0x5ffc80, 1), (register, 0x100, 1) | inferred |
| 78 | 0x5ffac4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 79 | 0x5ffac4 | (register, 0x5000, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5000, 4) | (const, 0x3e800000, 4) | inferred |
| 80 | 0x5ffac4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 81 | 0x5ffac4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 82 | 0x5ffac4 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 83 | 0x5ffac4 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 84 | 0x5ffac4 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 85 | 0x5ffac4 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 86 | 0x5ffac4 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 87 | 0x5ffac4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 88 | 0x5ffaec | (register, 0x5000, 4) = float_div((ram, 0xcd58b4, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | inferred |
| 89 | 0x5ffaf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 90 | 0x5ffaf0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43160000, 4) | inferred |
| 91 | 0x5ffaf4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 92 | 0x5ffaf4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x5ffaf4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 94 | 0x5ffaf4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 95 | 0x5ffaf4 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 96 | 0x5ffaf4 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 97 | 0x5ffaf4 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 98 | 0x5ffaf4 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 99 | 0x5ffaf4 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 100 | 0x5ffaf4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 101 | 0x5ffb14 | (register, 0x5000, 4) = float_div((ram, 0xcd58bc, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | inferred |
| 102 | 0x5ffb18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x435c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x435c0000, 4) | inferred |
| 103 | 0x5ffb1c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 104 | 0x5ffb1c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x5ffb1c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 106 | 0x5ffb1c | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 107 | 0x5ffb1c | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 108 | 0x5ffb1c | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 109 | 0x5ffb1c | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 110 | 0x5ffb1c | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 111 | 0x5ffb1c | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 112 | 0x5ffb1c | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 113 | 0x5ffb38 | (register, 0x5000, 4) = int2float((ram, 0xcd5b58, 4)) | (register, 0x5000, 4) | (ram, 0xcd5b58, 4) | inferred |
| 114 | 0x5ffb3c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 115 | 0x5ffb40 | (unique, 0x100000ba, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000ba, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 116 | 0x5ffb40 | (register, 0x5000, 4) = cast((unique, 0x100000ba, 4)) | (register, 0x5000, 4) | (unique, 0x100000ba, 4) | inferred |
| 117 | 0x5ffb48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 118 | 0x5ffb48 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 119 | 0x5ffb4c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 120 | 0x5ffb4c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x5ffb4c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 122 | 0x5ffb4c | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 123 | 0x5ffb4c | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 124 | 0x5ffb4c | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 125 | 0x5ffb4c | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 126 | 0x5ffb4c | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 127 | 0x5ffb4c | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 128 | 0x5ffb4c | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 129 | 0x5ffb6c | (register, 0x5000, 4) = int2float((ram, 0xcd5b58, 4)) | (register, 0x5000, 4) | (ram, 0xcd5b58, 4) | inferred |
| 130 | 0x5ffb70 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 131 | 0x5ffb78 | (unique, 0x100000b6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000b6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 132 | 0x5ffb78 | (register, 0x5000, 4) = cast((unique, 0x100000b6, 4)) | (register, 0x5000, 4) | (unique, 0x100000b6, 4) | inferred |
| 133 | 0x5ffb7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 134 | 0x5ffb7c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 135 | 0x5ffb80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 136 | 0x5ffb80 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x5ffb80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 138 | 0x5ffb80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 139 | 0x5ffb80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 140 | 0x5ffb80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 141 | 0x5ffb80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 142 | 0x5ffb80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 143 | 0x5ffb80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 144 | 0x5ffb80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 145 | 0x5ffb9c | (register, 0x5000, 4) = int2float((ram, 0xcd5b58, 4)) | (register, 0x5000, 4) | (ram, 0xcd5b58, 4) | inferred |
| 146 | 0x5ffba0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 147 | 0x5ffba4 | (unique, 0x100000b2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000b2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 148 | 0x5ffba4 | (register, 0x5000, 4) = cast((unique, 0x100000b2, 4)) | (register, 0x5000, 4) | (unique, 0x100000b2, 4) | inferred |
| 149 | 0x5ffbac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 150 | 0x5ffbac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 151 | 0x5ffbb0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 152 | 0x5ffbb0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x5ffbb0 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 154 | 0x5ffbb0 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 155 | 0x5ffbb0 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 156 | 0x5ffbb0 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 157 | 0x5ffbb0 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 158 | 0x5ffbb0 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 159 | 0x5ffbb0 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 160 | 0x5ffbb0 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 161 | 0x5ffbbc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 162 | 0x5ffbcc | (register, 0x5000, 4) = int2float((ram, 0xcd5a44, 4)) | (register, 0x5000, 4) | (ram, 0xcd5a44, 4) | inferred |
| 163 | 0x5ffbe8 | (register, 0x5040, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5040, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 164 | 0x5ffbf0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 165 | 0x5ffbf8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 166 | 0x5ffbfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 167 | 0x5ffbfc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 168 | 0x5ffc00 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44480000, 4) | inferred |
| 169 | 0x5ffc04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5ffc08 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x5ffc08 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x5ffc0c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x5ffc0c | if ((unique, 0x2800, 1)) goto (ram, 0x5ffc7c, 1) |  | (ram, 0x5ffc7c, 1), (unique, 0x2800, 1) | inferred |
| 174 | 0x5ffc3c | (register, 0x5020, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5020, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 175 | 0x5ffc44 | (register, 0x5060, 4) = float_add((ram, 0xcd58b8, 4), (const, 0xc2480000, 4)) | (register, 0x5060, 4) | (ram, 0xcd58b8, 4), (const, 0xc2480000, 4) | inferred |
| 176 | 0x5ffc50 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 177 | 0x5ffc58 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbe800000, 4) | inferred |
| 178 | 0x5ffc5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 179 | 0x5ffc64 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x446d8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x446d8000, 4) | inferred |
| 180 | 0x5ffc68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 181 | 0x5ffc6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x5ffc74 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 183 | 0x5ffc78 | if ((register, 0x100, 1)) goto (ram, 0x5ffc80, 1) |  | (ram, 0x5ffc80, 1), (register, 0x100, 1) | inferred |
| 184 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 185 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 186 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 187 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 188 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 189 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 190 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 191 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 192 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 193 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 194 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 196 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 197 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 198 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 199 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 200 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 201 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 202 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 203 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 204 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 206 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 207 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 208 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 209 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 210 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 211 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 212 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 213 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 214 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 216 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 217 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 218 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 219 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 220 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 221 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 222 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 223 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 224 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 225 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 226 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 227 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 228 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 229 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 230 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 231 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 232 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 233 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 234 | 0x5ffc80 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 235 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 236 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 237 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 238 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 239 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 240 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 241 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 242 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 243 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 244 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 245 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 246 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 247 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 248 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 249 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 250 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 251 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 252 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 253 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 254 | 0x5ffc80 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 255 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 256 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 257 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 258 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 259 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 260 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 261 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 262 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 263 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 264 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 265 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 266 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 267 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 268 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 269 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 270 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 271 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 272 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 273 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 274 | 0x5ffc80 | (register, 0x5000, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 275 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 276 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 277 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 278 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 279 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 280 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 281 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 282 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 283 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 284 | 0x5ffc80 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 285 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 286 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 287 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 288 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 289 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 290 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 291 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 292 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 293 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 294 | 0x5ffc80 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 295 | 0x5ffc80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 296 | 0x5ffc80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 297 | 0x5ffc80 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 298 | 0x5ffc80 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 299 | 0x5ffc80 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 300 | 0x5ffc80 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 301 | 0x5ffc80 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 302 | 0x5ffc80 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 303 | 0x5ffc80 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 304 | 0x5ffc88 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 305 | 0x5ffc88 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 306 | 0x5ffc88 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 307 | 0x5ffc88 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 308 | 0x5ffc88 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 309 | 0x5ffc88 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 310 | 0x5ffc88 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 311 | 0x5ffc88 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 312 | 0x5ffc88 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 313 | 0x5ffc88 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 314 | 0x5ffcac | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc3480000, 4) | inferred |
| 315 | 0x5ffcb0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 316 | 0x5ffcc8 | (register, 0x5020, 4) = int2float((ram, 0xcd5b5c, 4)) | (register, 0x5020, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 317 | 0x5ffccc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 318 | 0x5ffcd0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 319 | 0x5ffcd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 320 | 0x5ffcdc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x5ffce8 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x5ffce8 | if ((unique, 0x2800, 1)) goto (ram, 0x5ffc80, 1) |  | (ram, 0x5ffc80, 1), (unique, 0x2800, 1) | inferred |
| 323 | 0x5ffcf0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 324 | 0x5ffcf8 | if ((register, 0x100, 1)) goto (ram, 0x5ffc80, 1) |  | (ram, 0x5ffc80, 1), (register, 0x100, 1) | inferred |
| 325 | 0x5ffd00 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 326 | 0x5ffd00 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 327 | 0x5ffd00 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 328 | 0x5ffd00 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 329 | 0x5ffd00 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 330 | 0x5ffd00 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 331 | 0x5ffd00 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 332 | 0x5ffd00 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 333 | 0x5ffd00 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 334 | 0x5ffd00 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 335 | 0x5ffd34 | (register, 0x5000, 4) = int2float((ram, 0xcd5b48, 4)) | (register, 0x5000, 4) | (ram, 0xcd5b48, 4) | inferred |
| 336 | 0x5ffd38 | (register, 0x5000, 4) = float_add((ram, 0xcd58b4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b4, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x5ffd3c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 338 | 0x5ffd40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 339 | 0x5ffd40 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x447a0000, 4) | inferred |
| 340 | 0x5ffd44 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 341 | 0x5ffd44 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 342 | 0x5ffd44 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 343 | 0x5ffd44 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 344 | 0x5ffd44 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 345 | 0x5ffd44 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 346 | 0x5ffd44 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 347 | 0x5ffd44 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 348 | 0x5ffd44 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 349 | 0x5ffd44 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 350 | 0x5ffd50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 351 | 0x5ffd50 | (register, 0x5000, 4) = copy((const, 0x435c0000, 4)) | (register, 0x5000, 4) | (const, 0x435c0000, 4) | inferred |
| 352 | 0x5ffd50 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 353 | 0x5ffd50 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 354 | 0x5ffd50 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 355 | 0x5ffd50 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 356 | 0x5ffd50 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 357 | 0x5ffd50 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 358 | 0x5ffd50 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 359 | 0x5ffd50 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 360 | 0x5ffd64 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 361 | 0x5ffd68 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcd58b0, 4), (const, 0x43c80000, 4)) | (unique, 0x4100, 1) | (ram, 0xcd58b0, 4), (const, 0x43c80000, 4) | inferred |
| 362 | 0x5ffd68 | if ((unique, 0x4100, 1)) goto (ram, 0x5ffd6c, 1) |  | (ram, 0x5ffd6c, 1), (unique, 0x4100, 1) | inferred |
| 363 | 0x5ffd68 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x5ffd6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 365 | 0x5ffd6c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x5ffd6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x5ffd6c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 368 | 0x5ffd6c | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 369 | 0x5ffd6c | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 370 | 0x5ffd6c | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 371 | 0x5ffd6c | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 372 | 0x5ffd6c | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 373 | 0x5ffd6c | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 374 | 0x5ffd6c | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff82c\n0x5ff848"]
    BB1["Block 1\n0x5ffc84\n0x5ffc88"]
    BB2["Block 2\n0x5ffc14\n0x5ffc78"]
    BB3["Block 3\n0x5ffc80\n0x5ffc80"]
    BB4["Block 4\n0x5ffc7c\n0x5ffc80"]
    BB5["Block 5\n0x5ffbb4\n0x5ffc04"]
    BB6["Block 6\n0x5ffb84\n0x5ffbb0"]
    BB7["Block 7\n0x5ffb50\n0x5ffb80"]
    BB8["Block 8\n0x5ffb20\n0x5ffb4c"]
    BB9["Block 9\n0x5ffd48\n0x5ffd50"]
    BB10["Block 10\n0x5ffaf8\n0x5ffb1c"]
    BB11["Block 11\n0x5ffd04\n0x5ffd44"]
    BB12["Block 12\n0x5ffac8\n0x5ffaf4"]
    BB13["Block 13\n0x5ffc8c\n0x5ffce8"]
    BB14["Block 14\n0x5ffc80\n0x5ffc80"]
    BB15["Block 15\n0x5ffcec\n0x5ffcf8"]
    BB16["Block 16\n0x5ffc80\n0x5ffc80"]
    BB17["Block 17\n0x5ffcfc\n0x5ffd00"]
    BB18["Block 18\n0x5ffa28\n0x5ffaac"]
    BB19["Block 19\n0x5ffc80\n0x5ffc80"]
    BB20["Block 20\n0x5ffab0\n0x5ffabc"]
    BB21["Block 21\n0x5ffc80\n0x5ffc80"]
    BB22["Block 22\n0x5ffac0\n0x5ffac4"]
    BB23["Block 23\n0x5ff9cc\n0x5ffa24"]
    BB24["Block 24\n0x5ffc08\n0x5ffc0c"]
    BB25["Block 25\n0x5ffc80\n0x5ffc80"]
    BB26["Block 26\n0x5ffc7c\n0x5ffc80"]
    BB27["Block 27\n0x5ff954\n0x5ff9c4"]
    BB28["Block 28\n0x5ffc80\n0x5ffc80"]
    BB29["Block 29\n0x5ffc7c\n0x5ffc80"]
    BB30["Block 30\n0x5ff8d8\n0x5ff910"]
    BB31["Block 31\n0x5ff910\n0x5ff910"]
    BB32["Block 32\n0x5ff914\n0x5ff938"]
    BB33["Block 33\n0x5ff870\n0x5ff8a8"]
    BB34["Block 34\n0x5ff8a8\n0x5ff8a8"]
    BB35["Block 35\n0x5ff8ac\n0x5ff8d4"]
    BB36["Block 36\n0x5ff93c\n0x5ff94c"]
    BB37["Block 37\n0x5ffc80\n0x5ffc80"]
    BB38["Block 38\n0x5ffc7c\n0x5ffc80"]
    BB39["Block 39\n0x5ff84c\n0x5ff864"]
    BB40["Block 40\n0x5ffd54\n0x5ffd68"]
    BB41["Block 41\n0x5ffd68\n0x5ffd68"]
    BB42["Block 42\n0x5ffd6c\n0x5ffd6c"]
    BB43["Block 43\n0x5ff868\n0x5ff86c"]
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB38
    BB5 -->|"fallthrough"| BB24
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB38
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff82c | 0x5ff848 | 0 | 17 |
| 1 | 0x5ffc84 | 0x5ffc88 | 1 | 0 |
| 2 | 0x5ffc14 | 0x5ffc78 | 1 | 2 |
| 3 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 4 | 0x5ffc7c | 0x5ffc80 | 1 | 0 |
| 5 | 0x5ffbb4 | 0x5ffc04 | 1 | 1 |
| 6 | 0x5ffb84 | 0x5ffbb0 | 1 | 0 |
| 7 | 0x5ffb50 | 0x5ffb80 | 1 | 0 |
| 8 | 0x5ffb20 | 0x5ffb4c | 1 | 0 |
| 9 | 0x5ffd48 | 0x5ffd50 | 1 | 0 |
| 10 | 0x5ffaf8 | 0x5ffb1c | 1 | 0 |
| 11 | 0x5ffd04 | 0x5ffd44 | 1 | 0 |
| 12 | 0x5ffac8 | 0x5ffaf4 | 1 | 0 |
| 13 | 0x5ffc8c | 0x5ffce8 | 1 | 2 |
| 14 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 15 | 0x5ffcec | 0x5ffcf8 | 1 | 2 |
| 16 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 17 | 0x5ffcfc | 0x5ffd00 | 1 | 0 |
| 18 | 0x5ffa28 | 0x5ffaac | 1 | 2 |
| 19 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 20 | 0x5ffab0 | 0x5ffabc | 1 | 2 |
| 21 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 22 | 0x5ffac0 | 0x5ffac4 | 1 | 0 |
| 23 | 0x5ff9cc | 0x5ffa24 | 1 | 1 |
| 24 | 0x5ffc08 | 0x5ffc0c | 2 | 2 |
| 25 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 26 | 0x5ffc7c | 0x5ffc80 | 1 | 0 |
| 27 | 0x5ff954 | 0x5ff9c4 | 1 | 2 |
| 28 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 29 | 0x5ffc7c | 0x5ffc80 | 1 | 0 |
| 30 | 0x5ff8d8 | 0x5ff910 | 1 | 2 |
| 31 | 0x5ff910 | 0x5ff910 | 1 | 1 |
| 32 | 0x5ff914 | 0x5ff938 | 2 | 1 |
| 33 | 0x5ff870 | 0x5ff8a8 | 1 | 2 |
| 34 | 0x5ff8a8 | 0x5ff8a8 | 1 | 1 |
| 35 | 0x5ff8ac | 0x5ff8d4 | 2 | 1 |
| 36 | 0x5ff93c | 0x5ff94c | 2 | 2 |
| 37 | 0x5ffc80 | 0x5ffc80 | 1 | 0 |
| 38 | 0x5ffc7c | 0x5ffc80 | 1 | 0 |
| 39 | 0x5ff84c | 0x5ff864 | 1 | 2 |
| 40 | 0x5ffd54 | 0x5ffd68 | 1 | 2 |
| 41 | 0x5ffd68 | 0x5ffd68 | 1 | 1 |
| 42 | 0x5ffd6c | 0x5ffd6c | 2 | 0 |
| 43 | 0x5ff868 | 0x5ff86c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff82c\n0x5ff833"]
    BB1["Block 1\n0x5ff834\n0x5ff847"]
    BB2["Block 2\n0x5ff848\n0x5ff84b"]
    BB3["Block 3\n0x5ff84c\n0x5ff867"]
    BB4["Block 4\n0x5ff868\n0x5ff86f"]
    BB5["Block 5\n0x5ff870\n0x5ff8d7"]
    BB6["Block 6\n0x5ff8d8\n0x5ff93b"]
    BB7["Block 7\n0x5ff93c\n0x5ff94f"]
    BB8["Block 8\n0x5ff950\n0x5ff953"]
    BB9["Block 9\n0x5ff954\n0x5ff9c7"]
    BB10["Block 10\n0x5ff9c8\n0x5ff9cb"]
    BB11["Block 11\n0x5ff9cc\n0x5ffa27"]
    BB12["Block 12\n0x5ffa28\n0x5ffaaf"]
    BB13["Block 13\n0x5ffab0\n0x5ffabf"]
    BB14["Block 14\n0x5ffac0\n0x5ffac7"]
    BB15["Block 15\n0x5ffac8\n0x5ffaf7"]
    BB16["Block 16\n0x5ffaf8\n0x5ffb1f"]
    BB17["Block 17\n0x5ffb20\n0x5ffb4f"]
    BB18["Block 18\n0x5ffb50\n0x5ffb83"]
    BB19["Block 19\n0x5ffb84\n0x5ffbb3"]
    BB20["Block 20\n0x5ffbb4\n0x5ffc07"]
    BB21["Block 21\n0x5ffc08\n0x5ffc0f"]
    BB22["Block 22\n0x5ffc10\n0x5ffc13"]
    BB23["Block 23\n0x5ffc14\n0x5ffc7b"]
    BB24["Block 24\n0x5ffc7c\n0x5ffc7f"]
    BB25["Block 25\n0x5ffc80\n0x5ffc83"]
    BB26["Block 26\n0x5ffc84\n0x5ffc8b"]
    BB27["Block 27\n0x5ffc8c\n0x5ffceb"]
    BB28["Block 28\n0x5ffcec\n0x5ffcfb"]
    BB29["Block 29\n0x5ffcfc\n0x5ffd03"]
    BB30["Block 30\n0x5ffd04\n0x5ffd47"]
    BB31["Block 31\n0x5ffd48\n0x5ffd53"]
    BB32["Block 32\n0x5ffd54\n0x5ffd6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB25
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB25
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff82c | 0x5ff833 | 2 |
| 1 | 0x5ff834 | 0x5ff847 | 5 |
| 2 | 0x5ff848 | 0x5ff84b | 1 |
| 3 | 0x5ff84c | 0x5ff867 | 7 |
| 4 | 0x5ff868 | 0x5ff86f | 2 |
| 5 | 0x5ff870 | 0x5ff8d7 | 26 |
| 6 | 0x5ff8d8 | 0x5ff93b | 25 |
| 7 | 0x5ff93c | 0x5ff94f | 5 |
| 8 | 0x5ff950 | 0x5ff953 | 1 |
| 9 | 0x5ff954 | 0x5ff9c7 | 29 |
| 10 | 0x5ff9c8 | 0x5ff9cb | 1 |
| 11 | 0x5ff9cc | 0x5ffa27 | 23 |
| 12 | 0x5ffa28 | 0x5ffaaf | 34 |
| 13 | 0x5ffab0 | 0x5ffabf | 4 |
| 14 | 0x5ffac0 | 0x5ffac7 | 2 |
| 15 | 0x5ffac8 | 0x5ffaf7 | 12 |
| 16 | 0x5ffaf8 | 0x5ffb1f | 10 |
| 17 | 0x5ffb20 | 0x5ffb4f | 12 |
| 18 | 0x5ffb50 | 0x5ffb83 | 13 |
| 19 | 0x5ffb84 | 0x5ffbb3 | 12 |
| 20 | 0x5ffbb4 | 0x5ffc07 | 21 |
| 21 | 0x5ffc08 | 0x5ffc0f | 2 |
| 22 | 0x5ffc10 | 0x5ffc13 | 1 |
| 23 | 0x5ffc14 | 0x5ffc7b | 26 |
| 24 | 0x5ffc7c | 0x5ffc7f | 1 |
| 25 | 0x5ffc80 | 0x5ffc83 | 1 |
| 26 | 0x5ffc84 | 0x5ffc8b | 2 |
| 27 | 0x5ffc8c | 0x5ffceb | 24 |
| 28 | 0x5ffcec | 0x5ffcfb | 4 |
| 29 | 0x5ffcfc | 0x5ffd03 | 2 |
| 30 | 0x5ffd04 | 0x5ffd47 | 17 |
| 31 | 0x5ffd48 | 0x5ffd53 | 3 |
| 32 | 0x5ffd54 | 0x5ffd6f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 15 |
| 15 | 17 |
| 0 | 18 |
| 18 | 20 |
| 20 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 27 |
| 0 | 30 |
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |
| 33 | 34 |
| 33 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 0 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 17 | 0..16 | 39, 33, 30, 27, 23, 18, 13, 12, 11, 10, 9, 8, 7, 6, 5, 2, 1 | out_edges=17 |
| indirect_branch | 0 | 0x5ff848 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAbility | eStatModAbilities |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFatAndMuscleModifier["GetFatAndMuscleModifier"]
    GetFatAndMuscleModifier_caller["GetFatAndMuscleModifier"]
    GetFatAndMuscleModifier_caller --> GetFatAndMuscleModifier
    None_callee[""]
    GetFatAndMuscleModifier -->|"call"| None_callee
    None_callee[""]
    GetFatAndMuscleModifier -->|"call"| None_callee
    None_callee[""]
    GetFatAndMuscleModifier -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ffb40` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ffb78` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ffba4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4f8` | — | — | DATA | No | Yes |
| `0x31a89c` | CStats::GetFatAndMuscleModifier | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879760` | — | — | INDIRECTION | No | Yes |
| `0x8d4010` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

