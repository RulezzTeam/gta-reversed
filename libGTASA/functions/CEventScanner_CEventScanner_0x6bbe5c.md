# Function: `CEventScanner`

> **Qualified Name:** `CEventScanner::CEventScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bbe5c` |
| **Signature** | `void CEventScanner(CEventScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScanner` |
| **Class** | `CEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6bbe5c` .. `0x6bbf57` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3698
DWARF DIE: de4903
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventScanner(CEventScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bbe5c
 * Qualified namespace: CEventScanner
 * Class / struct (namespace): CEventScanner
 * Signature: void CEventScanner(CEventScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CEventScanner * | CEventScanner
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PedIntelligence.cpp:3698
   DWARF DIE: de4903
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventScanner(CEventScanner * this) */

void __thiscall CEventScanner::CEventScanner(CEventScanner *this)

{
  uint32 uVar1;
  uint uVar2;
  undefined1[16] auVar3 [16];
  
                    /* Begin: inline void
                       CVehiclePotentialCollisionScanner(CVehiclePotentialCollisionScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_vehicleCollisionScanner).m_timer.m_bIsActive = '\0';
  (this->m_vehicleCollisionScanner).m_timer.m_bIsStopped = '\0';
  (this->m_vehicleCollisionScanner).m_timer.m_iStartTime = 0;
  (this->m_vehicleCollisionScanner).m_timer.m_iDuration = 0;
                    /* Begin: inline void
                       CObjectPotentialCollisionScanner(CObjectPotentialCollisionScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_objectCollisionScanner).m_timer.m_bIsActive = '\0';
  (this->m_objectCollisionScanner).m_timer.m_bIsStopped = '\0';
  (this->m_objectCollisionScanner).m_timer.m_iStartTime = 0;
  (this->m_objectCollisionScanner).m_timer.m_iDuration = 0;
                    /* Begin: inline void CAttractorScanner(CAttractorScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_attractorScanner).m_timer.m_bIsActive = '\0';
  (this->m_attractorScanner).m_timer.m_bIsStopped = '\0';
  (this->m_attractorScanner).m_timer.m_iStartTime = 0;
  (this->m_attractorScanner).m_timer.m_iDuration = 0;
                    /* Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_attractorScanner).m_entities[4] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[4] = (C2dEffect *)0x0;
  auVar3 = NEON_fmov(0x41c80000,4);
  (this->m_attractorScanner).m_minDistanceSquared[5] = 25.0;
  (this->m_attractorScanner).m_minDistanceSquared[6] = 25.0;
  (this->m_attractorScanner).m_pPreviousEntity = (CEntity *)0x0;
  (this->m_attractorScanner).m_pPreviousEffect = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[1] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[0] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[3] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[2] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[1] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[0] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[3] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[2] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[6] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[5] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[6] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[5] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[8] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[7] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[8] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[7] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[9] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[9] = (C2dEffect *)0x0;
                    /* Begin: inline void CPedAcquaintanceScanner(CPedAcquaintanceScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
  (this->m_acquaintanceScanner).m_timer.m_bIsActive = '\0';
  (this->m_acquaintanceScanner).m_timer.m_bIsStopped = '\0';
  (this->m_acquaintanceScanner).m_bActivatedDuringScriptCommands = false;
                    /* Begin: inline void CSexyPedScanner(CSexyPedScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_sexyPedScanner).m_timer.m_bIsActive = '\0';
  (this->m_sexyPedScanner).m_timer.m_bIsStopped = '\0';
  (this->m_sexyPedScanner).m_timer.m_iStartTime = 0;
  (this->m_sexyPedScanner).m_timer.m_iDuration = 0;
                    /* Begin: inline void CNearbyFireScanner(CNearbyFireScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_fireScanner).m_timer.m_bIsActive = '\0';
  (this->m_fireScanner).m_timer.m_bIsStopped = '\0';
  (this->m_attractorScanner).m_bActivated = true;
  *(long *)((this->m_attractorScanner).m_minDistanceSquared + 2) = auVar3._8_8_;
  *(long *)(this->m_attractorScanner).m_minDistanceSquared = auVar3._0_8_;
  (this->m_attractorScanner).m_minDistanceSquared[8] = 25.0;
  (this->m_attractorScanner).m_minDistanceSquared[9] = 25.0;
  (this->m_acquaintanceScanner).m_timer.m_iStartTime = 0;
  (this->m_acquaintanceScanner).m_timer.m_iDuration = 0;
  (this->m_acquaintanceScanner).m_bActivatedEverywhere = true;
  (this->m_acquaintanceScanner).m_bActivatedInVehicle = false;
  (this->m_attractorScanner).m_minDistanceSquared[4] = 225.0;
  (this->m_attractorScanner).m_minDistanceSquared[7] = 225.0;
  (this->m_fireScanner).m_timer.m_iStartTime = 0;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  (this->m_fireScanner).m_timer.m_iDuration = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  this->m_startTime = uVar1 + (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bbe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6bbe6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bbe6c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bbe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x6bbe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000671, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x6bbe70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bbe70` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bbe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6bbe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x6bbe74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6bbe74` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bbe74` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bbe74` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000699, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bbe74` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bbe74` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bbe74` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006b1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bbe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x6bbe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6bbe78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bbe78` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bbe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x6bbe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000701, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6bbe7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bbe7c` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bbe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000719, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x6bbe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x6bbe80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bbe80` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bbe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x6bbe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6bbe8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6bbe8c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bbe8c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100000b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bbe8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000359, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6bbe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x6bbe90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6bbe90` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bbe90` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100000c9, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bbe90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6bbea8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x6bbeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 66 | `0x6bbeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 67 | `0x6bbeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6bbeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6bbeb0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bbeb0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bbeb0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x100000d9, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bbeb0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100000e9, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bbeb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000379, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6bbeb0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000389, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6bbeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x6bbeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x6bbeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6bbeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x6bbeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6bbeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6bbeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6bbeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bbeb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000111, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000121, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6bbeb8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6bbeb8` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6bbebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x6bbebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x6bbebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6bbebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6bbebc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6bbebc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6bbebc` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000141, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6bbebc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000151, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6bbebc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100003c1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6bbebc` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x100003d1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6bbec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x6bbec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x6bbec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x6bbec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x6bbec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6bbec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6bbec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6bbec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6bbec0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6bbec0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bbec0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bbec0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bbec0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000161, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6bbec0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000171, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6bbec0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000181, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6bbec0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000191, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6bbec0` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6bbec0` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6bbec0` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6bbec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x6bbec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x6bbec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6bbec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6bbec4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6bbec4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bbec4` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100001a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6bbec4` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100001b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6bbec4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6bbec4` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000429, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6bbec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x6bbec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x6bbec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6bbec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6bbec8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6bbec8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6bbec8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x100001c1, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6bbec8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100001d1, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6bbec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000439, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6bbec8` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000449, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6bbecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8)` | Store value to memory address |
| 142 | `0x6bbecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x6bbecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6bbecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6bbecc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6bbecc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6bbecc` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100001e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6bbecc` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100001f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6bbecc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000459, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6bbecc` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000469, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6bbed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x6bbed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 153 | `0x6bbed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6bbed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6bbed0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6bbed0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6bbed0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000201, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6bbed0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000211, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6bbed0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000479, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6bbed0` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000489, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6bbed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 162 | `0x6bbed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6bbed8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6bbed8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000221, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6bbed8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000499, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6bbedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 167 | `0x6bbedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6bbedc` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6bbedc` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000231, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6bbedc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004a9, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6bbee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000761, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x6bbee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6bbee0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6bbee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x6bbee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x6bbee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6bbee4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6bbee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000251, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6bbee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x6bbee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6bbee8` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6bbee8` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6bbee8` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6bbee8` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6bbee8` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6bbee8` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6bbee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x6bbeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x6bbeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6bbeec` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6bbeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x6bbef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x6bbef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6bbef0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6bbef0` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6bbef0` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6bbef0` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6bbef0` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6bbef0` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6bbef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000809, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x6bbef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x1, 1)` | Store value to memory address |
| 212 | `0x6bbef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6bbef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6bbef4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6bbef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8), (register, 0x5028, 8)` | Store value to memory address |
| 216 | `0x6bbef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (register, 0x5020, 8)` | Store value to memory address |
| 217 | `0x6bbef8` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6bbef8` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6bbef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6bbef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6bbef8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6bbef8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6bbef8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100002a1, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6bbef8` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100002b1, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6bbef8` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x100004f9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6bbef8` | **CAST** | `(unique, 0x100008c5, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 227 | `0x6bbef8` | **CAST** | `(unique, 0x100008cd, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 228 | `0x6bbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000821, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 229 | `0x6bbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000851, 8), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x6bbefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6bbefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6bbefc` | **PTRADD** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6bbefc` | **PTRADD** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6bbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000839, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 239 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6bbefc` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6bbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000869, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x6bbf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000879, 8), (const, 0x1, 1)` | Store value to memory address |
| 247 | `0x6bbf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6bbf00` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6bbf00` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6bbf00` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6bbf00` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6bbf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000889, 8), (const, 0x0, 1)` | Store value to memory address |
| 253 | `0x6bbf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 254 | `0x6bbf04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6bbf04` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6bbf04` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100002f1, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6bbf04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000521, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6bbf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 259 | `0x6bbf08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6bbf08` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6bbf08` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000301, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6bbf08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6bbf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 264 | `0x6bbf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6bbf0c` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x100008b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6bbf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x6bbf0c` | **COPY** | `(unique, 0x100008c1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 273 | `0x6bbf1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 274 | `0x6bbf1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6bbf30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 276 | `0x6bbf34` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 277 | `0x6bbf38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 278 | `0x6bbf3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 279 | `0x6bbf40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 280 | `0x6bbf44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100008c1, 4), (register, 0x4040, 4)` | Integer addition |
| 281 | `0x6bbf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 282 | `0x6bbf48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6bbf48` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6bbf54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x6bbf54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 419 | 686 | 267 |
| auVar3 | (register, 0x5020, 16) | ? | — | 69 | 317 | 248 |
| uVar2 | (register, 0x4000, 4) | ? | — | 162 | 177 | 15 |
| uVar1 | (unique, 0x100008c1, 4) | ? | — | 199 | 690 | 491 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScanner * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 66

## Decompiler AST

Nodes: 574 | Edges: 573

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bbe5c | — |
| stmt_0 | StmtNode | store | 0x6bbe6c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bbe6c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bbe6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000631, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bbe6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bbe6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000639, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bbe6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000649, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bbe6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000649, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bbe6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000651, 8), (const, 0x9, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6bbe6c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000659, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x6bbe70 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000671, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bbe70 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bbe70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000661, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bbe70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bbe70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000669, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bbe70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000679, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bbe70 | 15 |
| expr_31 | ExprNode | (unique, 0x10000681, 8) (unique, 0x10000679, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bbe70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000681, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6bbe70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000689, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6bbe74 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bbe74 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bbe74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000691, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bbe74 | 21 |
| expr_43 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000691, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bbe74 | 22 |
| expr_45 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000699, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bbe74 | 23 |
| expr_47 | ExprNode | (unique, 0x100006a9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bbe74 | 24 |
| expr_49 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100006a9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bbe74 | 25 |
| expr_51 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x100006b1, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6bbe74 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6bbe78 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bbe78 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bbe78 | 29 |
| expr_59 | ExprNode | (unique, 0x100006c1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bbe78 | 30 |
| expr_61 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x100006c1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bbe78 | 31 |
| expr_63 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x100006c9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bbe78 | 32 |
| expr_65 | ExprNode | (unique, 0x100006d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bbe78 | 33 |
| expr_67 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x100006d9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bbe78 | 34 |
| expr_69 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x100006e1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6bbe78 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e9, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6bbe7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000701, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bbe7c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bbe7c | 38 |
| expr_77 | ExprNode | (unique, 0x100006f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bbe7c | 39 |
| expr_79 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x100006f1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bbe7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000701, 8) (unique, 0x100006f9, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bbe7c | 41 |
| expr_83 | ExprNode | (unique, 0x10000709, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bbe7c | 42 |
| expr_85 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000709, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bbe7c | 43 |
| expr_87 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000711, 8), (const, 0x9, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6bbe7c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000719, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x6bbe80 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bbe80 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bbe80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000721, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bbe80 | 48 |
| expr_97 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bbe80 | 49 |
| expr_99 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000729, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bbe80 | 50 |
| expr_101 | ExprNode | (unique, 0x10000739, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bbe80 | 51 |
| expr_103 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000739, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bbe80 | 52 |
| expr_105 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6bbe80 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6bbe8c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bbe8c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bbe8c | 56 |
| expr_113 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bbe8c | 57 |
| expr_115 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100000b9, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bbe8c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000359, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6bbe90 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bbe90 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bbe90 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bbe90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100000c9, 8), (const, 0x70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bbe90 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6bbea8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | store | 0x6bbeb0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x6bbeb0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bbeb0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bbeb0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bbeb0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bbeb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bbeb0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100000d9, 8), (const, 0xc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bbeb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100000e9, 8), (const, 0xc0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bbeb0 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000379, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bbeb0 | 74 |
| expr_149 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000389, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6bbeb8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6bbeb8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6bbeb8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6bbeb8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bbeb8 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bbeb8 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bbeb8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bbeb8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bbeb8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bbeb8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bbeb8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bbeb8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bbeb8 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bbeb8 | 88 |
| expr_177 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000111, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bbeb8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000121, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bbeb8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000131, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bbeb8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_184 | StmtNode | store | 0x6bbebc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6bbebc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bbebc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bbebc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bbebc | 96 |
| expr_193 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bbebc | 97 |
| expr_195 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bbebc | 98 |
| expr_197 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000141, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bbebc | 99 |
| expr_199 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000151, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bbebc | 100 |
| expr_201 | ExprNode | (unique, 0xc400, 8) (unique, 0x100003c1, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bbebc | 101 |
| expr_203 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100003d1, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_204 | StmtNode | store | 0x6bbec0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6bbec0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6bbec0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6bbec0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bbec0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bbec0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bbec0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bbec0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bbec0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bbec0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bbec0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bbec0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bbec0 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000161, 8), (const, 0x70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bbec0 | 115 |
| expr_231 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000171, 8), (const, 0x70, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bbec0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000181, 8), (const, 0x70, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bbec0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000191, 8), (const, 0x70, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bbec0 | 118 |
| expr_237 | ExprNode | (unique, 0x282300, 8) (unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bbec0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_240 | StmtNode | assignment | 0x6bbec0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_242 | StmtNode | store | 0x6bbec4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6bbec4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bbec4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bbec4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bbec4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bbec4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bbec4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100001a1, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6bbec4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100001b1, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bbec4 | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bbec4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000429, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_262 | StmtNode | store | 0x6bbec8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6bbec8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bbec8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bbec8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bbec8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bbec8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bbec8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000439, 8) (unique, 0x100001c1, 8), (const, 0x70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bbec8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100001d1, 8), (const, 0x70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bbec8 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000439, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bbec8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000449, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_282 | StmtNode | store | 0x6bbecc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6bbecc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bbecc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bbecc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bbecc | 145 |
| expr_291 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bbecc | 146 |
| expr_293 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bbecc | 147 |
| expr_295 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100001e1, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bbecc | 148 |
| expr_297 | ExprNode | (unique, 0x10000469, 8) (unique, 0x100001f1, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6bbecc | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000459, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bbecc | 150 |
| expr_301 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000469, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_302 | StmtNode | store | 0x6bbed0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6bbed0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6bbed0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bbed0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bbed0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bbed0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bbed0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000201, 8), (const, 0x70, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6bbed0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000211, 8), (const, 0x70, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6bbed0 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000479, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6bbed0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000489, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_322 | StmtNode | store | 0x6bbed8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6bbed8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bbed8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bbed8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000221, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6bbed8 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000499, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | store | 0x6bbedc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6bbedc | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6bbedc | 168 |
| expr_337 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bbedc | 169 |
| expr_339 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000231, 8), (const, 0x70, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bbedc | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a9, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6bbee0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000761, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bbee0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bbee0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000751, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bbee0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bbee0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000759, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bbee0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000769, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6bbee0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bbee0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000779, 8) (unique, 0x10000771, 8), (const, 0x9, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6bbee0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | store | 0x6bbee4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bbee4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bbee4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bbee4 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000251, 8), (const, 0xe, 8) | — | — |
| stmt_368 | StmtNode | store | 0x6bbee8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bbee8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6bbee8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000781, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bbee8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6bbee8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000789, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bbee8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000799, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6bbee8 | 190 |
| expr_381 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000799, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bbee8 | 191 |
| expr_383 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x100007a1, 8), (const, 0x9, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6bbee8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a9, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | store | 0x6bbeec | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c1, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6bbeec | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6bbeec | 195 |
| expr_391 | ExprNode | (unique, 0x100007b1, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6bbeec | 196 |
| expr_393 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x100007b1, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6bbeec | 197 |
| expr_395 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x100007b9, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6bbeec | 198 |
| expr_397 | ExprNode | (unique, 0x100007c9, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bbeec | 199 |
| expr_399 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6bbeec | 200 |
| expr_401 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x100007d1, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6bbeec | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d9, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | store | 0x6bbef0 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f1, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bbef0 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6bbef0 | 204 |
| expr_409 | ExprNode | (unique, 0x100007e1, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6bbef0 | 205 |
| expr_411 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x100007e1, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6bbef0 | 206 |
| expr_413 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x100007e9, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6bbef0 | 207 |
| expr_415 | ExprNode | (unique, 0x100007f9, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6bbef0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000801, 8) (unique, 0x100007f9, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6bbef0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000809, 8) (unique, 0x10000801, 8), (const, 0x9, 8) | — | — |
| stmt_420 | StmtNode | store | 0x6bbef0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000809, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | store | 0x6bbef4 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6bbef4 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6bbef4 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6bbef4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000299, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x6bbef8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c5, 8), (register, 0x5028, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6bbef8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cd, 8), (register, 0x5020, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6bbef8 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6bbef8 | 218 |
| expr_437 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6bbef8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6bbef8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6bbef8 | 221 |
| expr_443 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6bbef8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6bbef8 | 223 |
| expr_447 | ExprNode | (unique, 0xc400, 8) (unique, 0x100002a1, 8), (const, 0xc0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6bbef8 | 224 |
| expr_449 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100002b1, 8), (const, 0xc0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6bbef8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000051, 8) (unique, 0x100004f9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_452 | StmtNode | assignment | 0x6bbef8 | 226 |
| expr_453 | ExprNode | (unique, 0x100008c5, 8) (unique, 0x10000051, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6bbef8 | 227 |
| expr_455 | ExprNode | (unique, 0x100008cd, 8) (unique, 0xc400, 8) | — | — |
| stmt_456 | StmtNode | store | 0x6bbefc | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000821, 8), (const, 0x41c80000, 4) | — | — |
| stmt_458 | StmtNode | store | 0x6bbefc | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000851, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6bbefc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6bbefc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6bbefc | 232 |
| expr_465 | ExprNode | (unique, 0x10000811, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6bbefc | 233 |
| expr_467 | ExprNode | (unique, 0x10000819, 8) (unique, 0x10000811, 8), (const, 0xc0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6bbefc | 234 |
| expr_469 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000819, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_470 | StmtNode | assignment | 0x6bbefc | 235 |
| expr_471 | ExprNode | (unique, 0x10000829, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6bbefc | 236 |
| expr_473 | ExprNode | (unique, 0x10000831, 8) (unique, 0x10000829, 8), (const, 0xc0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6bbefc | 237 |
| expr_475 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000831, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_476 | StmtNode | store | 0x6bbefc | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000839, 8), (const, 0x41c80000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6bbefc | 239 |
| expr_479 | ExprNode | (unique, 0x10000841, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6bbefc | 240 |
| expr_481 | ExprNode | (unique, 0x10000849, 8) (unique, 0x10000841, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x6bbefc | 241 |
| expr_483 | ExprNode | (unique, 0x10000851, 8) (unique, 0x10000849, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x6bbefc | 242 |
| expr_485 | ExprNode | (unique, 0x10000859, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x6bbefc | 243 |
| expr_487 | ExprNode | (unique, 0x10000861, 8) (unique, 0x10000859, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x6bbefc | 244 |
| expr_489 | ExprNode | (unique, 0x10000869, 8) (unique, 0x10000861, 8), (const, 0x4, 8) | — | — |
| stmt_490 | StmtNode | store | 0x6bbefc | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000869, 8), (const, 0x0, 4) | — | — |
| stmt_492 | StmtNode | store | 0x6bbf00 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000879, 8), (const, 0x1, 1) | — | — |
| stmt_494 | StmtNode | assignment | 0x6bbf00 | 247 |
| expr_495 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x6bbf00 | 248 |
| expr_497 | ExprNode | (unique, 0x10000871, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bbe6c | *((unique, 0x10000641, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x0, 1) | exact |
| 1 | 0x6bbe6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 2 | 0x6bbe6c | (unique, 0x10000631, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6bbe6c | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bbe6c | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x8, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000639, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6bbe6c | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6bbe6c | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bbe6c | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x9, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x9, 8) | inferred |
| 8 | 0x6bbe6c | *((unique, 0x10000659, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000659, 8), (const, 0x0, 1) | exact |
| 9 | 0x6bbe70 | *((unique, 0x10000671, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000671, 8), (const, 0x0, 4) | exact |
| 10 | 0x6bbe70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x6bbe70 | (unique, 0x10000661, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000661, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6bbe70 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bbe70 | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bbe70 | (unique, 0x10000679, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6bbe70 | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bbe70 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x4, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6bbe70 | *((unique, 0x10000689, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000689, 8), (const, 0x0, 4) | exact |
| 18 | 0x6bbe74 | *((unique, 0x100006a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1) | exact |
| 19 | 0x6bbe74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x6bbe74 | (unique, 0x10000691, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000691, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6bbe74 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bbe74 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x8, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000699, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6bbe74 | (unique, 0x100006a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006a9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6bbe74 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6bbe74 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x9, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100006b1, 8), (const, 0x9, 8) | inferred |
| 26 | 0x6bbe74 | *((unique, 0x100006b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0x0, 1) | exact |
| 27 | 0x6bbe78 | *((unique, 0x100006d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 4) | exact |
| 28 | 0x6bbe78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 29 | 0x6bbe78 | (unique, 0x100006c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006c1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6bbe78 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bbe78 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100006c9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bbe78 | (unique, 0x100006d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6bbe78 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x100006d9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bbe78 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x4, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6bbe78 | *((unique, 0x100006e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e9, 8), (const, 0x0, 4) | exact |
| 36 | 0x6bbe7c | *((unique, 0x10000701, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000701, 8), (const, 0x0, 1) | exact |
| 37 | 0x6bbe7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 38 | 0x6bbe7c | (unique, 0x100006f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6bbe7c | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x4, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100006f1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6bbe7c | (unique, 0x10000701, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x8, 8)) | (unique, 0x10000701, 8) | (unique, 0x100006f9, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6bbe7c | (unique, 0x10000709, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000709, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6bbe7c | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x4, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000709, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6bbe7c | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x9, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x9, 8) | inferred |
| 44 | 0x6bbe7c | *((unique, 0x10000719, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000719, 8), (const, 0x0, 1) | exact |
| 45 | 0x6bbe80 | *((unique, 0x10000731, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4) | exact |
| 46 | 0x6bbe80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 47 | 0x6bbe80 | (unique, 0x10000721, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000721, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6bbe80 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x4, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6bbe80 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bbe80 | (unique, 0x10000739, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000739, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6bbe80 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x4, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6bbe80 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x4, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6bbe80 | *((unique, 0x10000749, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 4) | exact |
| 54 | 0x6bbe8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x6bbe8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 56 | 0x6bbe8c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6bbe8c | (unique, 0x10000359, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x20, 8)) | (unique, 0x10000359, 8) | (unique, 0x100000b9, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6bbe8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000359, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000359, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6bbe90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 60 | 0x6bbe90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 61 | 0x6bbe90 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6bbe90 | (unique, 0x10000369, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x70, 8)) | (unique, 0x10000369, 8) | (unique, 0x100000c9, 8), (const, 0x70, 8) | inferred |
| 63 | 0x6bbe90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000369, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6bbea8 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 65 | 0x6bbeb0 | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 66 | 0x6bbeb0 | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 67 | 0x6bbeb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 68 | 0x6bbeb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 69 | 0x6bbeb0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6bbeb0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6bbeb0 | (unique, 0x10000379, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xc0, 8)) | (unique, 0x10000379, 8) | (unique, 0x100000d9, 8), (const, 0xc0, 8) | inferred |
| 72 | 0x6bbeb0 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0xc0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100000e9, 8), (const, 0xc0, 8) | inferred |
| 73 | 0x6bbeb0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000379, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000379, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6bbeb0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000389, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000389, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6bbeb8 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 76 | 0x6bbeb8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 77 | 0x6bbeb8 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 78 | 0x6bbeb8 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 79 | 0x6bbeb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 80 | 0x6bbeb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 81 | 0x6bbeb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 82 | 0x6bbeb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 83 | 0x6bbeb8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6bbeb8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6bbeb8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6bbeb8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x6bbeb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6bbeb8 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (unique, 0x10000111, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6bbeb8 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000121, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6bbeb8 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x20, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000131, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6bbeb8 | (unique, 0x10000011, 8) = ptradd((unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100003b1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6bbebc | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 93 | 0x6bbebc | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 94 | 0x6bbebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 95 | 0x6bbebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 96 | 0x6bbebc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x6bbebc | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x6bbebc | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x20, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000141, 8), (const, 0x20, 8) | inferred |
| 99 | 0x6bbebc | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000151, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6bbebc | (unique, 0xc400, 8) = ptradd((unique, 0x100003c1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100003c1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6bbebc | (unique, 0x10000019, 8) = ptradd((unique, 0x100003d1, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100003d1, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6bbec0 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 103 | 0x6bbec0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 104 | 0x6bbec0 | *((unique, 0x10000029, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | exact |
| 105 | 0x6bbec0 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 106 | 0x6bbec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 107 | 0x6bbec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 108 | 0x6bbec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 109 | 0x6bbec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 110 | 0x6bbec0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 111 | 0x6bbec0 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x6bbec0 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6bbec0 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6bbec0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (unique, 0x10000161, 8), (const, 0x70, 8) | inferred |
| 115 | 0x6bbec0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x70, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000171, 8), (const, 0x70, 8) | inferred |
| 116 | 0x6bbec0 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x70, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000181, 8), (const, 0x70, 8) | inferred |
| 117 | 0x6bbec0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x70, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000191, 8), (const, 0x70, 8) | inferred |
| 118 | 0x6bbec0 | (unique, 0x282300, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6bbec0 | (unique, 0x10000021, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6bbec0 | (unique, 0x10000029, 8) = ptradd((unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6bbec4 | *((unique, 0x10000031, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | exact |
| 122 | 0x6bbec4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 123 | 0x6bbec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 124 | 0x6bbec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 125 | 0x6bbec4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6bbec4 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6bbec4 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x20, 8)) | (unique, 0x10000419, 8) | (unique, 0x100001a1, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6bbec4 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x20, 8)) | (unique, 0x10000429, 8) | (unique, 0x100001b1, 8), (const, 0x20, 8) | inferred |
| 129 | 0x6bbec4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6bbec4 | (unique, 0x10000031, 8) = ptradd((unique, 0x10000429, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000429, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6bbec8 | *((unique, 0x10000039, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | exact |
| 132 | 0x6bbec8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 133 | 0x6bbec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 134 | 0x6bbec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 135 | 0x6bbec8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x6bbec8 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6bbec8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x70, 8)) | (unique, 0x10000439, 8) | (unique, 0x100001c1, 8), (const, 0x70, 8) | inferred |
| 138 | 0x6bbec8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x70, 8)) | (unique, 0x10000449, 8) | (unique, 0x100001d1, 8), (const, 0x70, 8) | inferred |
| 139 | 0x6bbec8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000439, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000439, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6bbec8 | (unique, 0x10000039, 8) = ptradd((unique, 0x10000449, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000449, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6bbecc | *((unique, 0x10000041, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | exact |
| 142 | 0x6bbecc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 143 | 0x6bbecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 144 | 0x6bbecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 145 | 0x6bbecc | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 146 | 0x6bbecc | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 147 | 0x6bbecc | (unique, 0x10000459, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x20, 8)) | (unique, 0x10000459, 8) | (unique, 0x100001e1, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6bbecc | (unique, 0x10000469, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x20, 8)) | (unique, 0x10000469, 8) | (unique, 0x100001f1, 8), (const, 0x20, 8) | inferred |
| 149 | 0x6bbecc | (unique, 0xcb00, 8) = ptradd((unique, 0x10000459, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000459, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6bbecc | (unique, 0x10000041, 8) = ptradd((unique, 0x10000469, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000469, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6bbed0 | *((unique, 0x10000049, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8) | exact |
| 152 | 0x6bbed0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 153 | 0x6bbed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 154 | 0x6bbed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 155 | 0x6bbed0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6bbed0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x6bbed0 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x70, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000201, 8), (const, 0x70, 8) | inferred |
| 158 | 0x6bbed0 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x70, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000211, 8), (const, 0x70, 8) | inferred |
| 159 | 0x6bbed0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000479, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000479, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6bbed0 | (unique, 0x10000049, 8) = ptradd((unique, 0x10000489, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000489, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6bbed8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 162 | 0x6bbed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 163 | 0x6bbed8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6bbed8 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x20, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000221, 8), (const, 0x20, 8) | inferred |
| 165 | 0x6bbed8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000499, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000499, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6bbedc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 167 | 0x6bbedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 168 | 0x6bbedc | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x6bbedc | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x70, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000231, 8), (const, 0x70, 8) | inferred |
| 170 | 0x6bbedc | (unique, 0xc200, 8) = ptradd((unique, 0x100004a9, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a9, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6bbee0 | *((unique, 0x10000761, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000761, 8), (const, 0x0, 1) | exact |
| 172 | 0x6bbee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 173 | 0x6bbee0 | (unique, 0x10000751, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000751, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 174 | 0x6bbee0 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6bbee0 | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x8, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6bbee0 | (unique, 0x10000769, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000769, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 177 | 0x6bbee0 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6bbee0 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x9, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x9, 8) | inferred |
| 179 | 0x6bbee0 | *((unique, 0x10000779, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 1) | exact |
| 180 | 0x6bbee4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 181 | 0x6bbee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 182 | 0x6bbee4 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 183 | 0x6bbee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000251, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000251, 8), (const, 0xe, 8) | inferred |
| 184 | 0x6bbee8 | *((unique, 0x10000791, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 1) | exact |
| 185 | 0x6bbee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 186 | 0x6bbee8 | (unique, 0x10000781, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000781, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 187 | 0x6bbee8 | (unique, 0x10000789, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6bbee8 | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x8, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6bbee8 | (unique, 0x10000799, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000799, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 190 | 0x6bbee8 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6bbee8 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x9, 8)) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (const, 0x9, 8) | inferred |
| 192 | 0x6bbee8 | *((unique, 0x100007a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007a9, 8), (const, 0x0, 1) | exact |
| 193 | 0x6bbeec | *((unique, 0x100007c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c1, 8), (const, 0x0, 4) | exact |
| 194 | 0x6bbeec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 195 | 0x6bbeec | (unique, 0x100007b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100007b1, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 196 | 0x6bbeec | (unique, 0x100007b9, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6bbeec | (unique, 0x100007c1, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x0, 8)) | (unique, 0x100007c1, 8) | (unique, 0x100007b9, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6bbeec | (unique, 0x100007c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100007c9, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 199 | 0x6bbeec | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6bbeec | (unique, 0x100007d9, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x4, 8)) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6bbeec | *((unique, 0x100007d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d9, 8), (const, 0x0, 4) | exact |
| 202 | 0x6bbef0 | *((unique, 0x100007f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f1, 8), (const, 0x0, 1) | exact |
| 203 | 0x6bbef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 204 | 0x6bbef0 | (unique, 0x100007e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100007e1, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 205 | 0x6bbef0 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6bbef0 | (unique, 0x100007f1, 8) = ptrsub((unique, 0x100007e9, 8), (const, 0x8, 8)) | (unique, 0x100007f1, 8) | (unique, 0x100007e9, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6bbef0 | (unique, 0x100007f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100007f9, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 208 | 0x6bbef0 | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6bbef0 | (unique, 0x10000809, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x9, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000801, 8), (const, 0x9, 8) | inferred |
| 210 | 0x6bbef0 | *((unique, 0x10000809, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000809, 8), (const, 0x0, 1) | exact |
| 211 | 0x6bbef4 | *((unique, 0x10000299, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x1, 1) | exact |
| 212 | 0x6bbef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 213 | 0x6bbef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 214 | 0x6bbef4 | (unique, 0x10000299, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6bbef8 | *((unique, 0x100008c5, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100008c5, 8), (register, 0x5028, 8) | exact |
| 216 | 0x6bbef8 | *((unique, 0x100008cd, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100008cd, 8), (register, 0x5020, 8) | exact |
| 217 | 0x6bbef8 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 218 | 0x6bbef8 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 219 | 0x6bbef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 220 | 0x6bbef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 221 | 0x6bbef8 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x6bbef8 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 223 | 0x6bbef8 | (unique, 0xc400, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0xc0, 8)) | (unique, 0xc400, 8) | (unique, 0x100002a1, 8), (const, 0xc0, 8) | inferred |
| 224 | 0x6bbef8 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0xc0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100002b1, 8), (const, 0xc0, 8) | inferred |
| 225 | 0x6bbef8 | (unique, 0x10000051, 8) = ptradd((unique, 0x100004f9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000051, 8) | (unique, 0x100004f9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 226 | 0x6bbef8 | (unique, 0x100008c5, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100008c5, 8) | (unique, 0x10000051, 8) | inferred |
| 227 | 0x6bbef8 | (unique, 0x100008cd, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100008cd, 8) | (unique, 0xc400, 8) | inferred |
| 228 | 0x6bbefc | *((unique, 0x10000821, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000821, 8), (const, 0x41c80000, 4) | exact |
| 229 | 0x6bbefc | *((unique, 0x10000851, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000851, 8), (const, 0x0, 4) | exact |
| 230 | 0x6bbefc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 231 | 0x6bbefc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 232 | 0x6bbefc | (unique, 0x10000811, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000811, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 233 | 0x6bbefc | (unique, 0x10000819, 8) = ptrsub((unique, 0x10000811, 8), (const, 0xc0, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000811, 8), (const, 0xc0, 8) | inferred |
| 234 | 0x6bbefc | (unique, 0x10000821, 8) = ptradd((unique, 0x10000819, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 235 | 0x6bbefc | (unique, 0x10000829, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000829, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 236 | 0x6bbefc | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000829, 8), (const, 0xc0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000829, 8), (const, 0xc0, 8) | inferred |
| 237 | 0x6bbefc | (unique, 0x10000839, 8) = ptradd((unique, 0x10000831, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 238 | 0x6bbefc | *((unique, 0x10000839, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000839, 8), (const, 0x41c80000, 4) | exact |
| 239 | 0x6bbefc | (unique, 0x10000841, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000841, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 240 | 0x6bbefc | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6bbefc | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6bbefc | (unique, 0x10000859, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000859, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 243 | 0x6bbefc | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6bbefc | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x4, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x4, 8) | inferred |
| 245 | 0x6bbefc | *((unique, 0x10000869, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000869, 8), (const, 0x0, 4) | exact |
| 246 | 0x6bbf00 | *((unique, 0x10000879, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000879, 8), (const, 0x1, 1) | exact |
| 247 | 0x6bbf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 248 | 0x6bbf00 | (unique, 0x10000871, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000871, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 249 | 0x6bbf00 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0xc, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0xc, 8) | inferred |
| 250 | 0x6bbf00 | (unique, 0x10000881, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000881, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 251 | 0x6bbf00 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000881, 8), (const, 0xd, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000881, 8), (const, 0xd, 8) | inferred |
| 252 | 0x6bbf00 | *((unique, 0x10000889, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000889, 8), (const, 0x0, 1) | exact |
| 253 | 0x6bbf04 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 254 | 0x6bbf04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 255 | 0x6bbf04 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 256 | 0x6bbf04 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0xc0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002f1, 8), (const, 0xc0, 8) | inferred |
| 257 | 0x6bbf04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000521, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000521, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 258 | 0x6bbf08 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 259 | 0x6bbf08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 260 | 0x6bbf08 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 261 | 0x6bbf08 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000301, 8), (const, 0xc0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000301, 8), (const, 0xc0, 8) | inferred |
| 262 | 0x6bbf08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000531, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 263 | 0x6bbf0c | *((unique, 0x100008a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a1, 8), (const, 0x0, 4) | exact |
| 264 | 0x6bbf0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 265 | 0x6bbf0c | (unique, 0x10000891, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000891, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 266 | 0x6bbf0c | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6bbf0c | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000899, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6bbf0c | (unique, 0x100008a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100008a9, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 269 | 0x6bbf0c | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6bbf0c | (unique, 0x100008b9, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x4, 8)) | (unique, 0x100008b9, 8) | (unique, 0x100008b1, 8), (const, 0x4, 8) | inferred |
| 271 | 0x6bbf0c | *((unique, 0x100008b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b9, 8), (const, 0x0, 4) | exact |
| 272 | 0x6bbf0c | (unique, 0x100008c1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100008c1, 4) | (ram, 0xcdc558, 4) | inferred |
| 273 | 0x6bbf1c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 274 | 0x6bbf1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 275 | 0x6bbf30 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 276 | 0x6bbf34 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 277 | 0x6bbf38 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 278 | 0x6bbf3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 279 | 0x6bbf40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 280 | 0x6bbf44 | (unique, 0x23d00, 4) = (unique, 0x100008c1, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x100008c1, 4), (register, 0x4040, 4) | exact |
| 281 | 0x6bbf48 | *((unique, 0x10000319, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x23d00, 4) | exact |
| 282 | 0x6bbf48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 283 | 0x6bbf48 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6bbf54 | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x6bbf54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbe5c\n0x6bbf54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bbe5c | 0x6bbf54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbe5c\n0x6bbf57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bbe5c | 0x6bbf57 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000641, 8) |
| global_write | addr: (unique, 0x10000659, 8) |
| global_write | addr: (unique, 0x10000671, 8) |
| global_write | addr: (unique, 0x10000689, 8) |
| global_write | addr: (unique, 0x100006a1, 8) |
| global_write | addr: (unique, 0x100006b9, 8) |
| global_write | addr: (unique, 0x100006d1, 8) |
| global_write | addr: (unique, 0x100006e9, 8) |
| global_write | addr: (unique, 0x10000701, 8) |
| global_write | addr: (unique, 0x10000719, 8) |
| global_write | addr: (unique, 0x10000731, 8) |
| global_write | addr: (unique, 0x10000749, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000039, 8) |

## Call Graph

```mermaid
flowchart LR
    CEventScanner["CEventScanner"]
    None_callee[""]
    CEventScanner -->|"call"| None_callee
    rand_callee["rand"]
    CEventScanner -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6bbea8` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bbf1c` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dac0` | — | — | INDIRECTION | No | Yes |
| `0x8e6360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScanner::CEventScanner | CEventScanner | WRITE | Yes | Yes |

## Class Context: `CEventScanner`

```mermaid
classDiagram
    class CEventScanner {
        int32 m_startTime
        CVehiclePotentialCollisionScanner m_vehicleCollisionScanner
        CObjectPotentialCollisionScanner m_objectCollisionScanner
        CAttractorScanner m_attractorScanner
        CPedAcquaintanceScanner m_acquaintanceScanner
        ScanForEventsNow()
        CEventScanner()
        ~CEventScanner()
        ScanForEventsNow()
        ScanForEvents()
    }
    note "No inheritance relations found"
```

