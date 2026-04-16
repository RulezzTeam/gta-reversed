# Function: `Update`

> **Qualified Name:** `CPopCycle::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9c1c` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x6c9c1c` .. `0x6c9e5f` |

## Function Metadata

**Comment:**

PopCycle.cpp:78
DWARF DIE: e23f10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9c1c
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: UpdatePercentages @ 0x6c9e60 | CPopCycle
 * CALLEE: UpdateDealerStrengths @ 0x6ca2f4 | CPopCycle
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 */

/* PopCycle.cpp:78
   DWARF DIE: e23f10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopCycle::Update(void)

{
  bool bVar1;
  CVector *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector PlayerPos@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  switch(CClock::CurrentDay) {
  case '\0':
  case '\a':
    m_nCurrentTimeOfWeek = 1;
    break;
  case '\x01':
                    /* Begin: inline uint8 GetGameClockHours(void) */
    bVar1 = CClock::ms_nGameClockHours < 0x14;
    goto LAB_006c9c9c;
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
    m_nCurrentTimeOfWeek = 0;
    break;
  case '\x06':
                    /* Begin: inline uint8 GetGameClockHours(void) */
    bVar1 = 0x13 < CClock::ms_nGameClockHours;
LAB_006c9c9c:
    m_nCurrentTimeOfWeek = (Int32)bVar1;
    break;
  default:
    CClock::CurrentDay = '\0';
  }
                    /* Begin: inline uint8 GetGameClockHours(void) */
  m_nCurrentTimeIndex = (Int32)(CClock::ms_nGameClockHours >> 1);
  pCVar2 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
  local_30.z = (pCVar2->super_RwV3d).z;
  local_30.x = (pCVar2->super_RwV3d).x;
  local_30.y = (pCVar2->super_RwV3d).y;
  if ((local_30.z < 950.0) || (m_pCurrZoneInfo == (CZoneInfo *)0x0)) {
    m_pCurrZoneInfo = CTheZones::GetZoneInfo((CVector *)&local_30,&m_pCurrZone);
    m_nCurrentZoneType = *(ushort *)&m_pCurrZoneInfo->field_0xf & 0x1f;
  }
  UpdatePercentages();
  UpdateDealerStrengths();
                    /* Begin: inline void UpdateAreaDodgyness(void) */
  fVar3 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->DealerStrength);
  fVar4 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[0]);
  fVar5 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[1]);
  fVar6 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[2]);
                    /* Begin: inline void UpdateIsGangArea(void)
                       Unresolved local var: Int32 TotalGangStrength@[???] */
  fVar7 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[3]);
  m_fCurrentZoneDodgyness =
       (float)NEON_fminnm(fVar3 * 0.07 + 0.0 + fVar4 * 0.01 + fVar5 * 0.01 + fVar6 * 0.01 +
                          fVar7 * 0.01 + (float)m_pCurrZoneInfo->aGangStrengths[4] * 0.01 +
                          (float)m_pCurrZoneInfo->aGangStrengths[5] * 0.01 +
                          (float)m_pCurrZoneInfo->aGangStrengths[6] * 0.01 +
                          (float)m_pCurrZoneInfo->aGangStrengths[7] * 0.01 +
                          (float)m_pCurrZoneInfo->aGangStrengths[8] * 0.01 +
                          (float)m_pCurrZoneInfo->aGangStrengths[9] * 0.01,0x3f800000);
  m_bCurrentZoneIsGangArea =
       0x14 < (uint)m_pCurrZoneInfo->aGangStrengths[1] + (uint)m_pCurrZoneInfo->aGangStrengths[0] +
              (uint)m_pCurrZoneInfo->aGangStrengths[2] + (uint)m_pCurrZoneInfo->aGangStrengths[3] +
              (uint)m_pCurrZoneInfo->aGangStrengths[4] + (uint)m_pCurrZoneInfo->aGangStrengths[5] +
              (uint)m_pCurrZoneInfo->aGangStrengths[6] + (uint)m_pCurrZoneInfo->aGangStrengths[7] +
              (uint)m_pCurrZoneInfo->aGangStrengths[8] + (uint)m_pCurrZoneInfo->aGangStrengths[9];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9c40` | **BRANCHIND** | `` | `(ram, 0xcbbc1e, 1)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x6c9c4c` | **COPY** | `(ram, 0xd909fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x6c9c50` | **BRANCH** | `` | `(ram, 0x6c9ca8, 1)` | Unconditional jump to target address |
| 3 | `0x6c9c60` | **COPY** | `(ram, 0xd909fc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x6c9c64` | **BRANCH** | `` | `(ram, 0x6c9ca8, 1)` | Unconditional jump to target address |
| 5 | `0x6c9c68` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x6c9c6c` | **BRANCH** | `` | `(ram, 0x6c9ca8, 1)` | Unconditional jump to target address |
| 7 | `0x6c9c7c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 8 | `0x6c9c84` | **BRANCH** | `` | `(ram, 0x6c9c9c, 1)` | Unconditional jump to target address |
| 9 | `0x6c9c98` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x13, 1), (ram, 0xcbbc1a, 1)` | Unsigned integer less-than (<) |
| 10 | `0x6c9c9c` | **MULTIEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6c9ca4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000004f, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6c9ca8` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6c9ca8` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (register, 0x4040, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6c9ca8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c9ccc` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x6c9cdc` | **INT_ZEXT** | `(unique, 0x10000060, 4)` | `(unique, 0x1000006f, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6c9ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 18 | `0x6c9ce0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(unique, 0x10000060, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c9ce0` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c9ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6c9ce4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c9ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c9cf8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c9cf8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c9cf8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c9cf8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c9cf8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 36 | `0x6c9cf8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 37 | `0x6c9cf8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 38 | `0x6c9d08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x48f00, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 39 | `0x6c9d0c` | **CBRANCH** | `` | `(ram, 0x6c9d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6c9d14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x6c9d14` | **CBRANCH** | `` | `(ram, 0x6c9d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6c9d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3287e0, 8), (unique, 0x100001bc, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 43 | `0x6c9d24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c9d24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6c9d24` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c9d24` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c9d24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c9d24` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c9d24` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd90a10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c9d24` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 56 | `0x6c9d2c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 57 | `0x6c9d2c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c9d2c` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x6c9d38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 60 | `0x6c9d38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6c9d40` | **CALL** | `` | `(ram, 0x6c9e60, 8)` | Direct function call |
| 62 | `0x6c9d40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c9d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6c9d40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c9d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6c9d40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6c9d40` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6c9d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4), (ram, 0xd90a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6c9d40` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6c9d40` | **MULTIEQUAL** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6c9d44` | **CALL** | `` | `(ram, 0x6ca2f4, 8)` | Direct function call |
| 85 | `0x6c9d44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c9d44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c9d44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c9d44` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c9d44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6c9d44` | **INDIRECT** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c9d58` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x6c9d58` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6c9d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c9d68` | **CALLOTHER** | `(unique, 0x100001cc, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x6c9d68` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| 101 | `0x6c9d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 102 | `0x6c9d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 103 | `0x6c9d74` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 104 | `0x6c9d74` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6c9d74` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c9d7c` | **CALLOTHER** | `(unique, 0x100001d0, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x6c9d7c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 108 | `0x6c9d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 109 | `0x6c9d80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x6c9d88` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x6c9d88` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x6c9d88` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6c9d88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6c9d8c` | **CALLOTHER** | `(unique, 0x100001d4, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x6c9d8c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 116 | `0x6c9d90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 117 | `0x6c9d90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x6c9d98` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6c9d98` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6c9d98` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c9d98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6c9d9c` | **CALLOTHER** | `(unique, 0x100001d8, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x6c9d9c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 124 | `0x6c9da0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 125 | `0x6c9da0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x6c9da8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x6c9da8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x6c9da8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c9da8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6c9dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x6c9dac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c9dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6c9db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x6c9db0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c9db0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6c9db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x6c9db4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c9db4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6c9db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x6c9db8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c9db8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6c9dbc` | **CALLOTHER** | `(unique, 0x100001dc, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x6c9dbc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 144 | `0x6c9dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x6c9dc0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6c9dc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6c9dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 148 | `0x6c9dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x6c9dc8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000074, 4)` | P-code operation |
| 150 | `0x6c9dc8` | **INT_ZEXT** | `(unique, 0x10000074, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x6c9dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6c9dcc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c9dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6c9dd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 155 | `0x6c9dd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x6c9dd4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 157 | `0x6c9dd4` | **INT_ZEXT** | `(unique, 0x10000078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x6c9dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 159 | `0x6c9dd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x6c9ddc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000007c, 4)` | P-code operation |
| 161 | `0x6c9ddc` | **INT_ZEXT** | `(unique, 0x1000007c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x6c9de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 163 | `0x6c9de0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x6c9de4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000080, 4)` | P-code operation |
| 165 | `0x6c9de4` | **INT_ZEXT** | `(unique, 0x10000080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x6c9de8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 167 | `0x6c9de8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x6c9dec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000084, 4)` | P-code operation |
| 169 | `0x6c9dec` | **INT_ZEXT** | `(unique, 0x10000084, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6c9df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 171 | `0x6c9df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x6c9df4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000088, 4)` | P-code operation |
| 173 | `0x6c9df4` | **INT_ZEXT** | `(unique, 0x10000088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x6c9df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 175 | `0x6c9df8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x6c9e00` | **CALLOTHER** | `(unique, 0x100001e0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x6c9e00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 178 | `0x6c9e04` | **COPY** | `(ram, 0xd90a18, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 179 | `0x6c9e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 180 | `0x6c9e08` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6c9e0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x6c9e0c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6c9e0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6c9e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x6c9e10` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6c9e10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6c9e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x6c9e14` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6c9e14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000184, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6c9e18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4048, 4)` | Integer addition |
| 191 | `0x6c9e18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x6c9e18` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x6c9e1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4088, 4)` | Integer addition |
| 194 | `0x6c9e1c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x6c9e20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 196 | `0x6c9e20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x6c9e24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 198 | `0x6c9e24` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x6c9e28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 200 | `0x6c9e28` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x6c9e2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 202 | `0x6c9e2c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x6c9e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 204 | `0x6c9e30` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x6c9e38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer addition |
| 206 | `0x6c9e38` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x6c9e40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer addition |
| 208 | `0x6c9e40` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x6c9e50` | **INT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x14, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 210 | `0x6c9e54` | **COPY** | `(ram, 0xd90a1c, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 211 | `0x6c9e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 212 | `0x6c9e5c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 213 | `0x6c9e5c` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 214 | `0x6c9e5c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 215 | `0x6c9e5c` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 216 | `0x6c9e5c` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 217 | `0x6c9e5c` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |
| 218 | `0x6c9e5c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 219 | `0x6c9e5c` | **COPY** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4)` | Direct copy/assignment of a value |
| 220 | `0x6c9e5c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 175 | 984 | 809 |
| fVar4 | (register, 0x5020, 4) | ? | — | 192 | 985 | 793 |
| bVar1 | (unique, 0x4f00, 1) | ? | — | 437 | 815 | 378 |
| bVar1 | (unique, 0x1000004f, 1) | ? | — | 622 | 815 | 193 |
| bVar1 | (register, 0x105, 1) | ? | — | 458 | 815 | 357 |
| local_30 | (register, 0x4040, 8) | ? | — | 845 | 979 | 134 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 845 | 848 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 846 | 847 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 846 | 848 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 847 | 847 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 83 | 977 | 894 |
| fVar7 | (register, 0x5020, 4) | ? | — | 240 | 988 | 748 |
| fVar5 | (register, 0x5020, 4) | ? | — | 203 | 986 | 783 |
| fVar6 | (register, 0x5020, 4) | ? | — | 214 | 987 | 773 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000004f, 1) | 0x6c9c9c | INT_ZEXT@0x6c9ca4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6c9d40 | INDIRECT@0x6c9d40 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 454 | Edges: 453

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9c1c | — |
| block_1 | BlockNode | B1 | 0x6c9c68 | — |
| block_2 | BlockNode | B2 | 0x6c9c88 | — |
| block_3 | BlockNode | B3 | 0x6c9c44 | — |
| block_4 | BlockNode | B4 | 0x6c9c70 | — |
| block_5 | BlockNode | B5 | 0x6c9c9c | — |
| block_6 | BlockNode | B6 | 0x6c9c54 | — |
| block_7 | BlockNode | B7 | 0x6c9ca8 | — |
| block_8 | BlockNode | B8 | 0x6c9d10 | — |
| block_9 | BlockNode | B9 | 0x6c9d18 | — |
| block_10 | BlockNode | B10 | 0x6c9d40 | — |
| stmt_0 | StmtNode | branch | 0x6c9c40 | 0 |
| expr_1 | ExprNode | None (ram, 0xcbbc1e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c9c4c | 1 |
| expr_3 | ExprNode | (ram, 0xd909fc, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6c9c50 | 2 |
| expr_5 | ExprNode | None (ram, 0x6c9ca8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c9c60 | 3 |
| expr_7 | ExprNode | (ram, 0xd909fc, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c9c64 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c9ca8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c9c68 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc1e, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6c9c6c | 6 |
| expr_13 | ExprNode | None (ram, 0x6c9ca8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c9c7c | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (ram, 0xcbbc1a, 1), (const, 0x14, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6c9c84 | 8 |
| expr_17 | ExprNode | None (ram, 0x6c9c9c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c9c98 | 9 |
| expr_19 | ExprNode | (unique, 0x4f00, 1) (const, 0x13, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c9c9c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c9ca4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x1000004f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c9ca8 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)... | — | — |
| stmt_26 | StmtNode | assignment | 0x6c9ca8 | 13 |
| expr_27 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (register, 0x4040,... | — | — |
| stmt_28 | StmtNode | assignment | 0x6c9ca8 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c9ccc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 1) (ram, 0xcbbc1a, 1), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c9cdc | 16 |
| expr_33 | ExprNode | (unique, 0x10000060, 4) (unique, 0x1000006f, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6c9ce0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c9ce0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c9ce0 | 19 |
| expr_39 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c9ce0 | 20 |
| expr_41 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c9ce0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c9ce0 | 22 |
| expr_45 | ExprNode | (ram, 0xd909f8, 4) (unique, 0x10000060, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c9ce0 | 23 |
| expr_47 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c9ce0 | 24 |
| expr_49 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c9ce0 | 25 |
| expr_51 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c9ce0 | 26 |
| expr_53 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c9ce0 | 27 |
| expr_55 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6c9ce4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c9ce4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c9ce4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c9cf8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c9cf8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c9cf8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c9cf8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c9cf8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6c9cf8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c9cf8 | 37 |
| expr_75 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c9d08 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (unique, 0x48f00, 4), (const, 0x446d8000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6c9d0c | 39 |
| expr_79 | ExprNode | None (ram, 0x6c9d18, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c9d14 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6c9d14 | 41 |
| expr_83 | ExprNode | None (ram, 0x6c9d40, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6c9d24 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x3287e0, 8), (unique, 0x100001bc, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x6c9d24 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c9d24 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c9d24 | 45 |
| expr_91 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x84, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c9d24 | 46 |
| expr_93 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x84, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c9d24 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x84, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c9d24 | 48 |
| expr_97 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x84, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c9d24 | 49 |
| expr_99 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x84, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c9d24 | 50 |
| expr_101 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c9d24 | 51 |
| expr_103 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c9d24 | 52 |
| expr_105 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c9d24 | 53 |
| expr_107 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c9d24 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd90a10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c9d24 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bc, 8) (register, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6c9d2c | 56 |
| expr_113 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c9d2c | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xf, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c9d2c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c9d38 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c9d38 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_122 | StmtNode | call | 0x6c9d40 | 61 |
| expr_123 | ExprNode | None (ram, 0x6c9e60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c9d40 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c9d40 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6c9d40 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c9d40 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6c9d40 | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c9d40 | 67 |
| expr_135 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c9d40 | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c9d40 | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c9d40 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x92, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c9d40 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c9d40 | 72 |
| expr_145 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x92, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c9d40 | 73 |
| expr_147 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c9d40 | 74 |
| expr_149 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c9d40 | 75 |
| expr_151 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c9d40 | 76 |
| expr_153 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c9d40 | 77 |
| expr_155 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c9d40 | 78 |
| expr_157 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x92, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c9d40 | 79 |
| expr_159 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c9d40 | 80 |
| expr_161 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c9d40 | 81 |
| expr_163 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4), (ram, 0xd90a18, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c9d40 | 82 |
| expr_165 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c9d40 | 83 |
| expr_167 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | — | — |
| stmt_168 | StmtNode | call | 0x6c9d44 | 84 |
| expr_169 | ExprNode | None (ram, 0x6ca2f4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c9d44 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c9d44 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c9d44 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x94, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c9d44 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x94, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c9d44 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x94, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c9d44 | 90 |
| expr_181 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c9d44 | 91 |
| expr_183 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c9d44 | 92 |
| expr_185 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c9d44 | 93 |
| expr_187 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c9d44 | 94 |
| expr_189 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c9d44 | 95 |
| expr_191 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | load | 0x6c9d58 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c9d58 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c9d58 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0xa, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6c9d68 | 99 |
| expr_199 | ExprNode | (unique, 0x100001cc, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c9d68 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (unique, 0x100001cc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c9d6c | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c9d6c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6c9d74 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c9d74 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c9d74 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c4, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6c9d7c | 106 |
| expr_213 | ExprNode | (unique, 0x100001d0, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c9d7c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c9d80 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c9d80 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6c9d88 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c9d88 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c9d88 | 112 |
| expr_225 | ExprNode | (unique, 0x100000cc, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c9d88 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6c9d8c | 114 |
| expr_229 | ExprNode | (unique, 0x100001d4, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c9d8c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c9d90 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c9d90 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6c9d98 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c9d98 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c9d98 | 120 |
| expr_241 | ExprNode | (unique, 0x100000dc, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c9d98 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | call | 0x6c9d9c | 122 |
| expr_245 | ExprNode | (unique, 0x100001d8, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c9d9c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c9da0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c9da0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | load | 0x6c9da8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c9da8 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c9da8 | 128 |
| expr_257 | ExprNode | (unique, 0x100000ec, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c9da8 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6c9dac | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c9dac | 131 |
| expr_263 | ExprNode | (unique, 0x100000fc, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c9dac | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6c9db0 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c9db0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000010c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c9db0 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6c9db4 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c9db4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000011c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c9db4 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6c9db8 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c9db8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000012c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c9db8 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6c9dbc | 142 |
| expr_285 | ExprNode | (unique, 0x100001dc, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c9dbc | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6c9dc0 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c9dc0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000013c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c9dc0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c9dc4 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c9dc4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c9dc8 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x10000074, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c9dc8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000074, 4) (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6c9dcc | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c9dcc | 152 |
| expr_305 | ExprNode | (unique, 0x1000014c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c9dcc | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c9dd0 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c9dd0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c9dd4 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (unique, 0x10000078, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c9dd4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c9dd8 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c9dd8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c9ddc | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c9ddc | 161 |
| expr_323 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c9de0 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c9de0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c9de4 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (unique, 0x10000080, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c9de4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c9de8 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c9de8 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c9dec | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (unique, 0x10000084, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c9dec | 169 |
| expr_339 | ExprNode | (unique, 0x10000084, 4) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c9df0 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c9df0 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c9df4 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (unique, 0x10000088, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c9df4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c9df8 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c9df8 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | call | 0x6c9e00 | 176 |
| expr_353 | ExprNode | (unique, 0x100001e0, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_354 | StmtNode | assignment | 0x6c9e00 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c9e04 | 178 |
| expr_357 | ExprNode | (ram, 0xd90a18, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | load | 0x6c9e08 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c9e08 | 180 |
| expr_361 | ExprNode | (unique, 0x1000015c, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6c9e0c | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c9e0c | 182 |
| expr_365 | ExprNode | (unique, 0x10000164, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c9e0c | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6c9e10 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c9e10 | 185 |
| expr_371 | ExprNode | (unique, 0x10000174, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c9e10 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6c9e14 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c9e14 | 188 |
| expr_377 | ExprNode | (unique, 0x10000184, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c9e14 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000184, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c9e18 | 190 |
| expr_381 | ExprNode | (unique, 0x23d00, 4) (register, 0x4080, 4), (register, 0x4048, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c9e18 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c9e18 | 192 |
| expr_385 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c9e1c | 193 |
| expr_387 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4088, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c9e1c | 194 |
| expr_389 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c9e20 | 195 |
| expr_391 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c9e20 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c9e24 | 197 |
| expr_395 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c9e24 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c9e28 | 199 |
| expr_399 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c9e28 | 200 |
| expr_401 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c9e2c | 201 |
| expr_403 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c9e2c | 202 |
| expr_405 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c9e30 | 203 |
| expr_407 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c9e30 | 204 |
| expr_409 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c9e38 | 205 |
| expr_411 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c9e38 | 206 |
| expr_413 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c9e40 | 207 |
| expr_415 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c9e40 | 208 |
| expr_417 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c9e50 | 209 |
| expr_419 | ExprNode | (unique, 0x5a00, 1) (const, 0x14, 4), (unique, 0x23d00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c9e54 | 210 |
| expr_421 | ExprNode | (ram, 0xd90a1c, 1) (unique, 0x5a00, 1) | — | — |
| stmt_422 | StmtNode | return | 0x6c9e5c | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c9e5c | 212 |
| expr_425 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c9e5c | 213 |
| expr_427 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c9e5c | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c9e5c | 215 |
| expr_431 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c9e5c | 216 |
| expr_433 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c9e5c | 217 |
| expr_435 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c9e5c | 218 |
| expr_437 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c9e5c | 219 |
| expr_439 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c9e5c | 220 |
| expr_441 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9c40 | goto *((ram, 0xcbbc1e, 1)) |  | (ram, 0xcbbc1e, 1) | inferred |
| 1 | 0x6c9c4c | (ram, 0xd909fc, 4) = copy((const, 0x0, 4)) | (ram, 0xd909fc, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x6c9c50 | branch((ram, 0x6c9ca8, 1)) |  | (ram, 0x6c9ca8, 1) | inferred |
| 3 | 0x6c9c60 | (ram, 0xd909fc, 4) = copy((const, 0x1, 4)) | (ram, 0xd909fc, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x6c9c64 | branch((ram, 0x6c9ca8, 1)) |  | (ram, 0x6c9ca8, 1) | inferred |
| 5 | 0x6c9c68 | (ram, 0xcbbc1e, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1e, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x6c9c6c | branch((ram, 0x6c9ca8, 1)) |  | (ram, 0x6c9ca8, 1) | inferred |
| 7 | 0x6c9c7c | (register, 0x105, 1) = int_less((ram, 0xcbbc1a, 1), (const, 0x14, 1)) | (register, 0x105, 1) | (ram, 0xcbbc1a, 1), (const, 0x14, 1) | inferred |
| 8 | 0x6c9c84 | branch((ram, 0x6c9c9c, 1)) |  | (ram, 0x6c9c9c, 1) | inferred |
| 9 | 0x6c9c98 | (unique, 0x4f00, 1) = int_less((const, 0x13, 1), (ram, 0xcbbc1a, 1)) | (unique, 0x4f00, 1) | (const, 0x13, 1), (ram, 0xcbbc1a, 1) | inferred |
| 10 | 0x6c9c9c | (unique, 0x1000004f, 1) = phi((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x1000004f, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 11 | 0x6c9ca4 | (register, 0x4040, 4) = int_zext((unique, 0x1000004f, 1)) | (register, 0x4040, 4) | (unique, 0x1000004f, 1) | inferred |
| 12 | 0x6c9ca8 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0... | inferred |
| 13 | 0x6c9ca8 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (register, 0x4040, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (register, 0x4040, 4), (ram... | inferred |
| 14 | 0x6c9ca8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x6c9ccc | (unique, 0x1000006f, 1) = int_right((ram, 0xcbbc1a, 1), (const, 0x1, 4)) | (unique, 0x1000006f, 1) | (ram, 0xcbbc1a, 1), (const, 0x1, 4) | inferred |
| 16 | 0x6c9cdc | (unique, 0x10000060, 4) = int_zext((unique, 0x1000006f, 1)) | (unique, 0x10000060, 4) | (unique, 0x1000006f, 1) | inferred |
| 17 | 0x6c9ce0 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6c9ce0 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 19 | 0x6c9ce0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x53, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x53, 4) | inferred |
| 20 | 0x6c9ce0 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x53, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x53, 4) | inferred |
| 21 | 0x6c9ce0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x53, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x53, 4) | inferred |
| 22 | 0x6c9ce0 | (ram, 0xd909f8, 4) = indirect((unique, 0x10000060, 4), (const, 0x53, 4)) | (ram, 0xd909f8, 4) | (unique, 0x10000060, 4), (const, 0x53, 4) | inferred |
| 23 | 0x6c9ce0 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x53, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x53, 4) | inferred |
| 24 | 0x6c9ce0 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x53, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x53, 4) | inferred |
| 25 | 0x6c9ce0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x53, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x53, 4) | inferred |
| 26 | 0x6c9ce0 | (ram, 0xd90a18, 4) = indirect((ram, 0xd90a18, 4), (const, 0x53, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4), (const, 0x53, 4) | inferred |
| 27 | 0x6c9ce0 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x53, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x53, 4) | inferred |
| 28 | 0x6c9ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6c9ce4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c9ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6c9cf8 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c9cf8 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c9cf8 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c9cf8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x4, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6c9cf8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x6c9cf8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 37 | 0x6c9cf8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 38 | 0x6c9d08 | (register, 0x100, 1) = float_less((unique, 0x48f00, 4), (const, 0x446d8000, 4)) | (register, 0x100, 1) | (unique, 0x48f00, 4), (const, 0x446d8000, 4) | inferred |
| 39 | 0x6c9d0c | if ((register, 0x100, 1)) goto (ram, 0x6c9d18, 1) |  | (ram, 0x6c9d18, 1), (register, 0x100, 1) | inferred |
| 40 | 0x6c9d14 | (unique, 0x31400, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c9d14 | if ((unique, 0x31400, 1)) goto (ram, 0x6c9d40, 1) |  | (ram, 0x6c9d40, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x6c9d24 | (register, 0x4000, 8) = (ram, 0x3287e0, 8)((unique, 0x100001bc, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 8) | (ram, 0x3287e0, 8), (unique, 0x100001bc, 8), (unique, 0x1000008c, 8) | inferred |
| 43 | 0x6c9d24 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x84, 4) | inferred |
| 44 | 0x6c9d24 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 45 | 0x6c9d24 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x84, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x84, 4) | inferred |
| 46 | 0x6c9d24 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x84, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x84, 4) | inferred |
| 47 | 0x6c9d24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x84, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x84, 4) | inferred |
| 48 | 0x6c9d24 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x84, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x84, 4) | inferred |
| 49 | 0x6c9d24 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x84, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x84, 4) | inferred |
| 50 | 0x6c9d24 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x84, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x84, 4) | inferred |
| 51 | 0x6c9d24 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x84, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x84, 4) | inferred |
| 52 | 0x6c9d24 | (ram, 0xd90a18, 4) = indirect((ram, 0xd90a18, 4), (const, 0x84, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4), (const, 0x84, 4) | inferred |
| 53 | 0x6c9d24 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x84, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x84, 4) | inferred |
| 54 | 0x6c9d24 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a10, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd90a10, 8) | inferred |
| 55 | 0x6c9d24 | (unique, 0x100001bc, 8) = cast((register, 0x8, 8)) | (unique, 0x100001bc, 8) | (register, 0x8, 8) | inferred |
| 56 | 0x6c9d2c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 57 | 0x6c9d2c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xf, 8) | inferred |
| 58 | 0x6c9d2c | (unique, 0x100001c4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c4, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x6c9d38 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 60 | 0x6c9d38 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 61 | 0x6c9d40 | (ram, 0x6c9e60, 8)() |  | (ram, 0x6c9e60, 8) | inferred |
| 62 | 0x6c9d40 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | inferred |
| 63 | 0x6c9d40 | (stack, 0xffffffffffffffd0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 64 | 0x6c9d40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | inferred |
| 65 | 0x6c9d40 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 66 | 0x6c9d40 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x92, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x92, 4) | inferred |
| 67 | 0x6c9d40 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 68 | 0x6c9d40 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x92, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x92, 4) | inferred |
| 69 | 0x6c9d40 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 70 | 0x6c9d40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92, 4) | inferred |
| 71 | 0x6c9d40 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 72 | 0x6c9d40 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x92, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x92, 4) | inferred |
| 73 | 0x6c9d40 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 74 | 0x6c9d40 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x92, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x92, 4) | inferred |
| 75 | 0x6c9d40 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 76 | 0x6c9d40 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x92, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x92, 4) | inferred |
| 77 | 0x6c9d40 | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (unique, 0x24300, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (unique, 0x24300, 4) | inferred |
| 78 | 0x6c9d40 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x92, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x92, 4) | inferred |
| 79 | 0x6c9d40 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (register, 0x4000, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6c9d40 | (ram, 0xd90a18, 4) = indirect((ram, 0xd90a18, 4), (const, 0x92, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4), (const, 0x92, 4) | inferred |
| 81 | 0x6c9d40 | (ram, 0xd90a18, 4) = phi((ram, 0xd90a18, 4), (ram, 0xd90a18, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4), (ram, 0xd90a18, 4) | inferred |
| 82 | 0x6c9d40 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x92, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x92, 4) | inferred |
| 83 | 0x6c9d40 | (ram, 0xd90a1c, 1) = phi((ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (ram, 0xd90a1c, 1) | inferred |
| 84 | 0x6c9d44 | (ram, 0x6ca2f4, 8)() |  | (ram, 0x6ca2f4, 8) | inferred |
| 85 | 0x6c9d44 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | inferred |
| 86 | 0x6c9d44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | inferred |
| 87 | 0x6c9d44 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x94, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x94, 4) | inferred |
| 88 | 0x6c9d44 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x94, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x94, 4) | inferred |
| 89 | 0x6c9d44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x94, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x94, 4) | inferred |
| 90 | 0x6c9d44 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x94, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x94, 4) | inferred |
| 91 | 0x6c9d44 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x94, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x94, 4) | inferred |
| 92 | 0x6c9d44 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x94, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x94, 4) | inferred |
| 93 | 0x6c9d44 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x94, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x94, 4) | inferred |
| 94 | 0x6c9d44 | (ram, 0xd90a18, 4) = indirect((ram, 0xd90a18, 4), (const, 0x94, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4), (const, 0x94, 4) | inferred |
| 95 | 0x6c9d44 | (ram, 0xd90a1c, 1) = indirect((ram, 0xd90a1c, 1), (const, 0x94, 4)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1), (const, 0x94, 4) | inferred |
| 96 | 0x6c9d58 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x6c9d58 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 98 | 0x6c9d58 | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xa, 8) | inferred |
| 99 | 0x6c9d68 | (unique, 0x100001cc, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001cc, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x6c9d68 | (register, 0x5020, 4) = cast((unique, 0x100001cc, 4)) | (register, 0x5020, 4) | (unique, 0x100001cc, 4) | inferred |
| 101 | 0x6c9d6c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d8f5c29, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d8f5c29, 4) | inferred |
| 102 | 0x6c9d6c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 103 | 0x6c9d74 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 104 | 0x6c9d74 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 105 | 0x6c9d74 | (unique, 0x100000c4, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c9d7c | (unique, 0x100001d0, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001d0, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x6c9d7c | (register, 0x5020, 4) = cast((unique, 0x100001d0, 4)) | (register, 0x5020, 4) | (unique, 0x100001d0, 4) | inferred |
| 108 | 0x6c9d80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 109 | 0x6c9d80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x6c9d88 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x6c9d88 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 112 | 0x6c9d88 | (unique, 0x100000cc, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6c9d88 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x6c9d8c | (unique, 0x100001d4, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001d4, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x6c9d8c | (register, 0x5020, 4) = cast((unique, 0x100001d4, 4)) | (register, 0x5020, 4) | (unique, 0x100001d4, 4) | inferred |
| 116 | 0x6c9d90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 117 | 0x6c9d90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x6c9d98 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6c9d98 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 120 | 0x6c9d98 | (unique, 0x100000dc, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6c9d98 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 122 | 0x6c9d9c | (unique, 0x100001d8, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001d8, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x6c9d9c | (register, 0x5020, 4) = cast((unique, 0x100001d8, 4)) | (register, 0x5020, 4) | (unique, 0x100001d8, 4) | inferred |
| 124 | 0x6c9da0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 125 | 0x6c9da0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x6c9da8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x6c9da8 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 128 | 0x6c9da8 | (unique, 0x100000ec, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6c9da8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 130 | 0x6c9dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x6c9dac | (unique, 0x100000fc, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6c9dac | (unique, 0xbc00, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6c9db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x6c9db0 | (unique, 0x1000010c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6c9db0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 136 | 0x6c9db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x6c9db4 | (unique, 0x1000011c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6c9db4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 139 | 0x6c9db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x6c9db8 | (unique, 0x1000012c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6c9db8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 142 | 0x6c9dbc | (unique, 0x100001dc, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001dc, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x6c9dbc | (register, 0x5020, 4) = cast((unique, 0x100001dc, 4)) | (register, 0x5020, 4) | (unique, 0x100001dc, 4) | inferred |
| 144 | 0x6c9dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x6c9dc0 | (unique, 0x1000013c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6c9dc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013c, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 147 | 0x6c9dc4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 148 | 0x6c9dc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x6c9dc8 | (register, 0x5020, 4) = int2float((unique, 0x10000074, 4)) | (register, 0x5020, 4) | (unique, 0x10000074, 4) | inferred |
| 150 | 0x6c9dc8 | (unique, 0x10000074, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000074, 4) | (unique, 0x4a100, 1) | inferred |
| 151 | 0x6c9dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6c9dcc | (unique, 0x1000014c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6c9dcc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014c, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 154 | 0x6c9dd0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 155 | 0x6c9dd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x6c9dd4 | (register, 0x5020, 4) = int2float((unique, 0x10000078, 4)) | (register, 0x5020, 4) | (unique, 0x10000078, 4) | inferred |
| 157 | 0x6c9dd4 | (unique, 0x10000078, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000078, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x6c9dd8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 159 | 0x6c9dd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x6c9ddc | (register, 0x5020, 4) = int2float((unique, 0x1000007c, 4)) | (register, 0x5020, 4) | (unique, 0x1000007c, 4) | inferred |
| 161 | 0x6c9ddc | (unique, 0x1000007c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000007c, 4) | (unique, 0x4a100, 1) | inferred |
| 162 | 0x6c9de0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 163 | 0x6c9de0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x6c9de4 | (register, 0x5020, 4) = int2float((unique, 0x10000080, 4)) | (register, 0x5020, 4) | (unique, 0x10000080, 4) | inferred |
| 165 | 0x6c9de4 | (unique, 0x10000080, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000080, 4) | (unique, 0x4a100, 1) | inferred |
| 166 | 0x6c9de8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 167 | 0x6c9de8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x6c9dec | (register, 0x5020, 4) = int2float((unique, 0x10000084, 4)) | (register, 0x5020, 4) | (unique, 0x10000084, 4) | inferred |
| 169 | 0x6c9dec | (unique, 0x10000084, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000084, 4) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x6c9df0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 171 | 0x6c9df0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x6c9df4 | (register, 0x5020, 4) = int2float((unique, 0x10000088, 4)) | (register, 0x5020, 4) | (unique, 0x10000088, 4) | inferred |
| 173 | 0x6c9df4 | (unique, 0x10000088, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000088, 4) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x6c9df8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 175 | 0x6c9df8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x6c9e00 | (unique, 0x100001e0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001e0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 177 | 0x6c9e00 | (register, 0x5000, 4) = cast((unique, 0x100001e0, 4)) | (register, 0x5000, 4) | (unique, 0x100001e0, 4) | inferred |
| 178 | 0x6c9e04 | (ram, 0xd90a18, 4) = copy((register, 0x5000, 4)) | (ram, 0xd90a18, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x6c9e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 180 | 0x6c9e08 | (unique, 0x1000015c, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6c9e0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x6c9e0c | (unique, 0x10000164, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6c9e0c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x6c9e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x6c9e10 | (unique, 0x10000174, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6c9e10 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 187 | 0x6c9e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x6c9e14 | (unique, 0x10000184, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6c9e14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000184, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000184, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 190 | 0x6c9e18 | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (register, 0x4048, 4) | exact |
| 191 | 0x6c9e18 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x6c9e18 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 193 | 0x6c9e1c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4088, 4) | exact |
| 194 | 0x6c9e1c | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x6c9e20 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 196 | 0x6c9e20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x6c9e24 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 198 | 0x6c9e24 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x6c9e28 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 200 | 0x6c9e28 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 201 | 0x6c9e2c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 202 | 0x6c9e2c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 203 | 0x6c9e30 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 204 | 0x6c9e30 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 205 | 0x6c9e38 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4070, 4) | exact |
| 206 | 0x6c9e38 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 207 | 0x6c9e40 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 208 | 0x6c9e40 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 209 | 0x6c9e50 | (unique, 0x5a00, 1) = int_less((const, 0x14, 4), (unique, 0x23d00, 4)) | (unique, 0x5a00, 1) | (const, 0x14, 4), (unique, 0x23d00, 4) | inferred |
| 210 | 0x6c9e54 | (ram, 0xd90a1c, 1) = copy((unique, 0x5a00, 1)) | (ram, 0xd90a1c, 1) | (unique, 0x5a00, 1) | inferred |
| 211 | 0x6c9e5c | return  |  | (const, 0x0, 8) | inferred |
| 212 | 0x6c9e5c | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 213 | 0x6c9e5c | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |
| 214 | 0x6c9e5c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 215 | 0x6c9e5c | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 216 | 0x6c9e5c | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 217 | 0x6c9e5c | (ram, 0xd90a00, 4) = copy((ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4) | inferred |
| 218 | 0x6c9e5c | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 219 | 0x6c9e5c | (ram, 0xd90a18, 4) = copy((ram, 0xd90a18, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4) | inferred |
| 220 | 0x6c9e5c | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9c1c\n0x6c9c40"]
    BB1["Block 1\n0x6c9c68\n0x6c9c6c"]
    BB2["Block 2\n0x6c9c88\n0x6c9c98"]
    BB3["Block 3\n0x6c9c44\n0x6c9c50"]
    BB4["Block 4\n0x6c9c70\n0x6c9c84"]
    BB5["Block 5\n0x6c9c9c\n0x6c9ca4"]
    BB6["Block 6\n0x6c9c54\n0x6c9c64"]
    BB7["Block 7\n0x6c9ca8\n0x6c9d0c"]
    BB8["Block 8\n0x6c9d10\n0x6c9d14"]
    BB9["Block 9\n0x6c9d18\n0x6c9d3c"]
    BB10["Block 10\n0x6c9d40\n0x6c9e5c"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9c1c | 0x6c9c40 | 0 | 5 |
| 1 | 0x6c9c68 | 0x6c9c6c | 1 | 1 |
| 2 | 0x6c9c88 | 0x6c9c98 | 1 | 1 |
| 3 | 0x6c9c44 | 0x6c9c50 | 1 | 1 |
| 4 | 0x6c9c70 | 0x6c9c84 | 1 | 1 |
| 5 | 0x6c9c9c | 0x6c9ca4 | 2 | 1 |
| 6 | 0x6c9c54 | 0x6c9c64 | 1 | 1 |
| 7 | 0x6c9ca8 | 0x6c9d0c | 4 | 2 |
| 8 | 0x6c9d10 | 0x6c9d14 | 1 | 2 |
| 9 | 0x6c9d18 | 0x6c9d3c | 2 | 1 |
| 10 | 0x6c9d40 | 0x6c9e5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9c1c\n0x6c9c2f"]
    BB1["Block 1\n0x6c9c30\n0x6c9c3f"]
    BB2["Block 2\n0x6c9c40\n0x6c9c43"]
    BB3["Block 3\n0x6c9c44\n0x6c9c53"]
    BB4["Block 4\n0x6c9c54\n0x6c9c67"]
    BB5["Block 5\n0x6c9c68\n0x6c9c6f"]
    BB6["Block 6\n0x6c9c70\n0x6c9c87"]
    BB7["Block 7\n0x6c9c88\n0x6c9c9b"]
    BB8["Block 8\n0x6c9c9c\n0x6c9ca7"]
    BB9["Block 9\n0x6c9ca8\n0x6c9d0f"]
    BB10["Block 10\n0x6c9d10\n0x6c9d17"]
    BB11["Block 11\n0x6c9d18\n0x6c9d3f"]
    BB12["Block 12\n0x6c9d40\n0x6c9e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9c1c | 0x6c9c2f | 5 |
| 1 | 0x6c9c30 | 0x6c9c3f | 4 |
| 2 | 0x6c9c40 | 0x6c9c43 | 1 |
| 3 | 0x6c9c44 | 0x6c9c53 | 4 |
| 4 | 0x6c9c54 | 0x6c9c67 | 5 |
| 5 | 0x6c9c68 | 0x6c9c6f | 2 |
| 6 | 0x6c9c70 | 0x6c9c87 | 6 |
| 7 | 0x6c9c88 | 0x6c9c9b | 5 |
| 8 | 0x6c9c9c | 0x6c9ca7 | 3 |
| 9 | 0x6c9ca8 | 0x6c9d0f | 26 |
| 10 | 0x6c9d10 | 0x6c9d17 | 2 |
| 11 | 0x6c9d18 | 0x6c9d3f | 10 |
| 12 | 0x6c9d40 | 0x6c9e5f | 72 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 6, 4, 3, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x6c9c40 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x6c9e60, 8) |
| call_arg | callee: (ram, 0x6ca2f4, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    Update -->|"call"| FindPlayerCentreOfWorld_callee
    GetZoneInfo_callee["GetZoneInfo"]
    Update -->|"call"| GetZoneInfo_callee
    UpdatePercentages_callee["UpdatePercentages"]
    Update -->|"call"| UpdatePercentages_callee
    UpdateDealerStrengths_callee["UpdateDealerStrengths"]
    Update -->|"call"| UpdateDealerStrengths_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopCycle` | `0x31faa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x6c9ce0` | No | Yes | FindPlayerCentreOfWorld |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x6c9d24` | No | Yes | GetZoneInfo |
| `UpdatePercentages` | `CPopCycle` | `0x6c9e60` | `0x6c9d40` | No | No |  |
| `UpdateDealerStrengths` | `CPopCycle` | `0x6ca2f4` | `0x6c9d44` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9d68` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9d7c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9d8c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9d9c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9dbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c9e00` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e00` | — | — | DATA | No | Yes |
| `0x31faac` | CPopCycle::Update | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e2a0` | — | — | INDIRECTION | No | Yes |
| `0x8e81d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPopCycle::Update | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

