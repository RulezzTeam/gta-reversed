# Function: `NinjaCheat`

> **Qualified Name:** `CCheat::NinjaCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c271c` |
| **Signature** | `void NinjaCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4c271c` .. `0x4c280b` |

## Function Metadata

**Comment:**

cheat.cpp:2170
DWARF DIE: 518ad2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c271c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void NinjaCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: BeachPartyCheat @ 0x4c2584 | CCheat
 * CALLEE: FunhouseCheat @ 0x4c2b3c | CCheat
 * CALLEE: CountrysideInvasionCheat @ 0x4c2d6c | CCheat
 * CALLEE: ReclassifyLoadedCars @ 0x32e480 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * TYPE: Int32[8] | Int32[8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2170
   DWARF DIE: 518ad2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::NinjaCheat(void)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  Int32 local_40 [8];
  
  bVar1 = m_aCheatsActive[0x34] == '\0';
  if (m_aCheatsActive[0x34] == '\0') {
    local_40[2] = 0x78;
    local_40[3] = -2;
    local_40[0] = 0x75;
    local_40[1] = 0x76;
    local_40[6] = -2;
    local_40[7] = -2;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
    local_40[4] = -2;
    local_40[5] = -2;
    m_aCheatsActive[0x34] = bVar1;
    CStreaming::StreamPedsIntoRandomSlots(local_40);
                    /* Begin: inline void ClearVehiclePopulationCheats(eCheat thisCheat) */
    if (m_aCheatsActive[0x31] != '\0') {
      BeachPartyCheat();
    }
    if (m_aCheatsActive[0x36] != '\0') {
      m_aCheatsActive[0x36] = '\0';
    }
    if (m_aCheatsActive[0x37] != '\0') {
      m_aCheatsActive[0x37] = '\0';
    }
    if (m_aCheatsActive[0x4e] != '\0') {
      FunhouseCheat();
    }
    if (m_aCheatsActive[0x53] != '\0') {
      CountrysideInvasionCheat();
    }
    CStreaming::ReclassifyLoadedCars();
    if (m_aCheatsActive[0x28] == '\0') {
      m_aCheatsActive[0x27] = '\0';
      m_aCheatsActive[0x28] = '\x01';
                    /* Begin: inline void BlackCarsCheat(void) */
    }
    CStreaming::RequestModel(0x153,2);
    CStreaming::LoadAllRequestedModels(false);
    pCVar2 = FindPlayerPed(-1);
    CPed::GiveWeapon(&pCVar2->super_CPed,WEAPONTYPE_KATANA,0,true);
    pCVar2 = FindPlayerPed(-1);
    CPed::SetCurrentWeapon(&pCVar2->super_CPed,WEAPONTYPE_KATANA);
  }
  else {
    m_aCheatsActive[0x34] = bVar1;
    if (m_aCheatsActive[0x28] != '\0') {
                    /* Begin: inline void BlackCarsCheat(void) */
      m_aCheatsActive._39_2_ = m_aCheatsActive._39_2_ & 0xff;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c271c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c2738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2744` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x4c2744` | **CBRANCH** | `` | `(ram, 0x4c2758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c2748` | **SUBPIECE** | `(ram, 0xa76908, 1)` | `(ram, 0xa76907, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4c274c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76908, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x4c274c` | **CBRANCH** | `` | `(ram, 0x4c27fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c274c` | **COPY** | `(unique, 0x1000009f, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c2750` | **INT_AND** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0xff, 2)` | Bitwise AND |
| 9 | `0x4c2754` | **BRANCH** | `` | `(ram, 0x4c27fc, 1)` | Unconditional jump to target address |
| 10 | `0x4c2754` | **COPY** | `(unique, 0x100000a0, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c2768` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 12 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c2768` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 15 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c2768` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 18 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c2768` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 21 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x75, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c2768` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c276c` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 24 | `0x4c276c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c276c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c276c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c276c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(unique, 0x1000009e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c276c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c276c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c276c` | **COPY** | `(unique, 0x1000009e, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 36 | `0x4c2774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4c2774` | **CBRANCH** | `` | `(ram, 0x4c277c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4c2778` | **CALL** | `` | `(ram, 0x4c2584, 8)` | Direct function call |
| 39 | `0x4c2778` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c2778` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c2778` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c2778` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c2778` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c2778` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c277c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c277c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c277c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c277c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (ram, 0xa76907, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c277c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c2780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76916, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4c2780` | **CBRANCH** | `` | `(ram, 0x4c2788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4c2784` | **COPY** | `(ram, 0xa76916, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4c2788` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c278c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76917, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x4c278c` | **CBRANCH** | `` | `(ram, 0x4c2794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4c2790` | **COPY** | `(ram, 0xa76917, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x4c2794` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c2798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4c2798` | **CBRANCH** | `` | `(ram, 0x4c27a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4c279c` | **CALL** | `` | `(ram, 0x4c2b3c, 8)` | Direct function call |
| 72 | `0x4c279c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c279c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c279c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c279c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c279c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c279c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c27a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c27a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c27a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4c27a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (ram, 0xa76907, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4c27a0` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c27a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x4c27a4` | **CBRANCH** | `` | `(ram, 0x4c27ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4c27a8` | **CALL** | `` | `(ram, 0x4c2d6c, 8)` | Direct function call |
| 97 | `0x4c27a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c27a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c27a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c27a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c27a8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c27ac` | **CALL** | `` | `(ram, 0x32e480, 8)` | Direct function call |
| 109 | `0x4c27ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c27ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c27ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c27ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c27ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c27ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c27ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c27ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (ram, 0xa76907, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c27ac` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c27ac` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c27b0` | **SUBPIECE** | `(ram, 0xa76908, 1)` | `(ram, 0xa76907, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x4c27b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76908, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x4c27b4` | **CBRANCH** | `` | `(ram, 0x4c27c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4c27bc` | **PIECE** | `(ram, 0xa76907, 2)` | `(ram, 0xa76908, 1), (ram, 0xa76907, 1)` | Concatenate two values into a larger one |
| 135 | `0x4c27bc` | **COPY** | `(ram, 0xa76907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x4c27bc` | **COPY** | `(ram, 0xa76908, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x4c27c0` | **MULTIEQUAL** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (ram, 0xa76907, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c27c8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4)` | Direct function call |
| 139 | `0x4c27c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c27c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c27c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c27c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c27c8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c27d0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 151 | `0x4c27d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c27d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c27d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c27d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c27d0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c27d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 163 | `0x4c27d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c27d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c27d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c27d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c27d8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c27e8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100000a2, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 175 | `0x4c27e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c27e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c27e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c27e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c27e8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c27e8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x4c27f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 188 | `0x4c27f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c27f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c27f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c27f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c27f0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c27f8` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x100000aa, 8), (const, 0x8, 4)` | Direct function call |
| 200 | `0x4c27f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c27f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c27f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c27f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c27f8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c27f8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2), (ram, 0xa76907, 2), (ram, 0xa76907, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(unique, 0x1000009f, 1), (unique, 0x100000a0, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4c27fc` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4c2808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x4c2808` | **COPY** | `(ram, 0xa76907, 2)` | `(ram, 0xa76907, 2)` | Direct copy/assignment of a value |
| 221 | `0x4c2808` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 222 | `0x4c2808` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 223 | `0x4c2808` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 224 | `0x4c2808` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 225 | `0x4c2808` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 226 | `0x4c2808` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 606 | 848 | 242 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 606 | 620 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 607 | 620 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 608 | 620 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 608 | 619 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 609 | 619 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 609 | 618 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 610 | 611 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 610 | 618 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 611 | 612 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 612 | 613 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 613 | 614 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 614 | 615 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 615 | 616 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 616 | 616 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 148 | 858 | 710 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 157 | 859 | 702 |
| bVar1 | (register, 0x108, 1) | ? | — | 27 | 856 | 829 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4c277c | INDIRECT@0x4c279c, MULTIEQUAL@0x4c27a0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4c27a0 | INDIRECT@0x4c27a8, MULTIEQUAL@0x4c27ac |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4c27ac | INDIRECT@0x4c27ac |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c271c | — |
| block_1 | BlockNode | B1 | 0x4c2758 | — |
| block_2 | BlockNode | B2 | 0x4c2778 | — |
| block_3 | BlockNode | B3 | 0x4c277c | — |
| block_4 | BlockNode | B4 | 0x4c2784 | — |
| block_5 | BlockNode | B5 | 0x4c2788 | — |
| block_6 | BlockNode | B6 | 0x4c2790 | — |
| block_7 | BlockNode | B7 | 0x4c2794 | — |
| block_8 | BlockNode | B8 | 0x4c279c | — |
| block_9 | BlockNode | B9 | 0x4c27a0 | — |
| block_10 | BlockNode | B10 | 0x4c27a8 | — |
| block_11 | BlockNode | B11 | 0x4c27ac | — |
| block_12 | BlockNode | B12 | 0x4c27b8 | — |
| block_13 | BlockNode | B13 | 0x4c27c0 | — |
| block_14 | BlockNode | B14 | 0x4c2748 | — |
| block_15 | BlockNode | B15 | 0x4c2750 | — |
| block_16 | BlockNode | B16 | 0x4c27fc | — |
| stmt_0 | StmtNode | assignment | 0x4c271c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2738 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2744 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4c2744 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c2758, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2748 | 4 |
| expr_9 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76907, 2), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c274c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76908, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4c274c | 6 |
| expr_13 | ExprNode | None (ram, 0x4c27fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c274c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009f, 1) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2750 | 8 |
| expr_17 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0xff, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x4c2754 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c27fc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2754 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a0, 1) (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2768 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2768 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2768 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2768 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2768 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2768 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2768 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2768 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x78, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2768 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2768 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2768 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x75, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2768 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x76, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c276c | 23 |
| expr_47 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c276c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c276c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c276c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c276c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c276c | 28 |
| expr_57 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c276c | 29 |
| expr_59 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c276c | 30 |
| expr_61 | ExprNode | (ram, 0xa76914, 1) (unique, 0x1000009e, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c276c | 31 |
| expr_63 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c276c | 32 |
| expr_65 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c276c | 33 |
| expr_67 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c276c | 34 |
| expr_69 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c276c | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 1) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2774 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4c2774 | 37 |
| expr_75 | ExprNode | None (ram, 0x4c277c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4c2778 | 38 |
| expr_77 | ExprNode | None (ram, 0x4c2584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c2778 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c2778 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c2778 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c2778 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c2778 | 43 |
| expr_87 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c2778 | 44 |
| expr_89 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c2778 | 45 |
| expr_91 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2778 | 46 |
| expr_93 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2778 | 47 |
| expr_95 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c2778 | 48 |
| expr_97 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c2778 | 49 |
| expr_99 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c277c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x4c277c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x4c277c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x4c277c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4c277c | 54 |
| expr_109 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (ram, 0xa76907, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c277c | 55 |
| expr_111 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c277c | 56 |
| expr_113 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c277c | 57 |
| expr_115 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c277c | 58 |
| expr_117 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c277c | 59 |
| expr_119 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c277c | 60 |
| expr_121 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c2780 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76916, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4c2780 | 62 |
| expr_125 | ExprNode | None (ram, 0x4c2788, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c2784 | 63 |
| expr_127 | ExprNode | (ram, 0xa76916, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c2788 | 64 |
| expr_129 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c278c | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76917, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4c278c | 66 |
| expr_133 | ExprNode | None (ram, 0x4c2794, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2790 | 67 |
| expr_135 | ExprNode | (ram, 0xa76917, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2794 | 68 |
| expr_137 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c2798 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4c2798 | 70 |
| expr_141 | ExprNode | None (ram, 0x4c27a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x4c279c | 71 |
| expr_143 | ExprNode | None (ram, 0x4c2b3c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c279c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c279c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c279c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c279c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c279c | 76 |
| expr_153 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c279c | 77 |
| expr_155 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c279c | 78 |
| expr_157 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c279c | 79 |
| expr_159 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c279c | 80 |
| expr_161 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c279c | 81 |
| expr_163 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c279c | 82 |
| expr_165 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c27a0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x4c27a0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x4c27a0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4c27a0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4c27a0 | 87 |
| expr_175 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (ram, 0xa76907, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c27a0 | 88 |
| expr_177 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c27a0 | 89 |
| expr_179 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c27a0 | 90 |
| expr_181 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c27a0 | 91 |
| expr_183 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c27a0 | 92 |
| expr_185 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c27a0 | 93 |
| expr_187 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c27a4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x4c27a4 | 95 |
| expr_191 | ExprNode | None (ram, 0x4c27ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x4c27a8 | 96 |
| expr_193 | ExprNode | None (ram, 0x4c2d6c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c27a8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c27a8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c27a8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c27a8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c27a8 | 101 |
| expr_203 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x7e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c27a8 | 102 |
| expr_205 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x7e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c27a8 | 103 |
| expr_207 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x7e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c27a8 | 104 |
| expr_209 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x7e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c27a8 | 105 |
| expr_211 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x7e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c27a8 | 106 |
| expr_213 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x7e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c27a8 | 107 |
| expr_215 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x7e, 4) | — | — |
| stmt_216 | StmtNode | call | 0x4c27ac | 108 |
| expr_217 | ExprNode | None (ram, 0x32e480, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c27ac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c27ac | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4c27ac | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c27ac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4c27ac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c27ac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4c27ac | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c27ac | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c27ac | 117 |
| expr_235 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c27ac | 118 |
| expr_237 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (ram, 0xa76907, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c27ac | 119 |
| expr_239 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c27ac | 120 |
| expr_241 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c27ac | 121 |
| expr_243 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c27ac | 122 |
| expr_245 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c27ac | 123 |
| expr_247 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c27ac | 124 |
| expr_249 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c27ac | 125 |
| expr_251 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x80, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c27ac | 126 |
| expr_253 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c27ac | 127 |
| expr_255 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x80, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c27ac | 128 |
| expr_257 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c27ac | 129 |
| expr_259 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c27ac | 130 |
| expr_261 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c27b0 | 131 |
| expr_263 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76907, 2), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c27b4 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76908, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x4c27b4 | 133 |
| expr_267 | ExprNode | None (ram, 0x4c27c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c27bc | 134 |
| expr_269 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76908, 1), (ram, 0xa76907, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c27bc | 135 |
| expr_271 | ExprNode | (ram, 0xa76907, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c27bc | 136 |
| expr_273 | ExprNode | (ram, 0xa76908, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c27c0 | 137 |
| expr_275 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (ram, 0xa76907, 2) | — | — |
| stmt_276 | StmtNode | call | 0x4c27c8 | 138 |
| expr_277 | ExprNode | None (ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c27c8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c27c8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c27c8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c27c8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c27c8 | 143 |
| expr_287 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x8d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c27c8 | 144 |
| expr_289 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x8d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c27c8 | 145 |
| expr_291 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x8d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c27c8 | 146 |
| expr_293 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x8d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c27c8 | 147 |
| expr_295 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x8d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c27c8 | 148 |
| expr_297 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x8d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c27c8 | 149 |
| expr_299 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x8d, 4) | — | — |
| stmt_300 | StmtNode | call | 0x4c27d0 | 150 |
| expr_301 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c27d0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c27d0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c27d0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c27d0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c27d0 | 155 |
| expr_311 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x91, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c27d0 | 156 |
| expr_313 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x91, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c27d0 | 157 |
| expr_315 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x91, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c27d0 | 158 |
| expr_317 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x91, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c27d0 | 159 |
| expr_319 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x91, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c27d0 | 160 |
| expr_321 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x91, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c27d0 | 161 |
| expr_323 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x91, 4) | — | — |
| stmt_324 | StmtNode | call | 0x4c27d8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c27d8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c27d8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c27d8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c27d8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c27d8 | 167 |
| expr_335 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x94, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c27d8 | 168 |
| expr_337 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x94, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c27d8 | 169 |
| expr_339 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x94, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c27d8 | 170 |
| expr_341 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x94, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c27d8 | 171 |
| expr_343 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x94, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c27d8 | 172 |
| expr_345 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x94, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c27d8 | 173 |
| expr_347 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x94, 4) | — | — |
| stmt_348 | StmtNode | call | 0x4c27e8 | 174 |
| expr_349 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100000a2, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x4c27e8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c27e8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c27e8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c27e8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c27e8 | 179 |
| expr_359 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x9a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c27e8 | 180 |
| expr_361 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x9a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c27e8 | 181 |
| expr_363 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x9a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c27e8 | 182 |
| expr_365 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x9a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c27e8 | 183 |
| expr_367 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x9a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c27e8 | 184 |
| expr_369 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x9a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c27e8 | 185 |
| expr_371 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x9a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c27e8 | 186 |
| expr_373 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | call | 0x4c27f0 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c27f0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c27f0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c27f0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c27f0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c27f0 | 192 |
| expr_385 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0x9d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c27f0 | 193 |
| expr_387 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x9d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c27f0 | 194 |
| expr_389 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x9d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c27f0 | 195 |
| expr_391 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x9d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c27f0 | 196 |
| expr_393 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x9d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c27f0 | 197 |
| expr_395 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x9d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c27f0 | 198 |
| expr_397 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x9d, 4) | — | — |
| stmt_398 | StmtNode | call | 0x4c27f8 | 199 |
| expr_399 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x100000aa, 8), (const, 0x8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c27f8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c27f8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c27f8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c27f8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c27f8 | 204 |
| expr_409 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (const, 0xa0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c27f8 | 205 |
| expr_411 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xa0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c27f8 | 206 |
| expr_413 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xa0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c27f8 | 207 |
| expr_415 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xa0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c27f8 | 208 |
| expr_417 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xa0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c27f8 | 209 |
| expr_419 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xa0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c27f8 | 210 |
| expr_421 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xa0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c27f8 | 211 |
| expr_423 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c27fc | 212 |
| expr_425 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2), (ram, 0xa76907, 2), (ram, 0xa76907, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c27fc | 213 |
| expr_427 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c27fc | 214 |
| expr_429 | ExprNode | (ram, 0xa76914, 1) (unique, 0x1000009f, 1), (unique, 0x100000a0, 1), (ram, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x4c27fc | 215 |
| expr_431 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c27fc | 216 |
| expr_433 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c27fc | 217 |
| expr_435 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c27fc | 218 |
| expr_437 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_438 | StmtNode | return | 0x4c2808 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c2808 | 220 |
| expr_441 | ExprNode | (ram, 0xa76907, 2) (ram, 0xa76907, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c2808 | 221 |
| expr_443 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c2808 | 222 |
| expr_445 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c2808 | 223 |
| expr_447 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c2808 | 224 |
| expr_449 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c2808 | 225 |
| expr_451 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c2808 | 226 |
| expr_453 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c271c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4c2738 | (register, 0x108, 1) = int_equal((ram, 0xa76914, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2744 | (unique, 0x31500, 1) = int_equal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4c2744 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2758, 1) |  | (ram, 0x4c2758, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4c2748 | (ram, 0xa76908, 1) = subpiece((ram, 0xa76907, 2), (const, 0x1, 8)) | (ram, 0xa76908, 1) | (ram, 0xa76907, 2), (const, 0x1, 8) | inferred |
| 5 | 0x4c274c | (unique, 0x31500, 1) = int_notequal((ram, 0xa76908, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76908, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4c274c | if ((unique, 0x31500, 1)) goto (ram, 0x4c27fc, 1) |  | (ram, 0x4c27fc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4c274c | (unique, 0x1000009f, 1) = copy((register, 0x108, 1)) | (unique, 0x1000009f, 1) | (register, 0x108, 1) | inferred |
| 8 | 0x4c2750 | (ram, 0xa76907, 2) = int_and((ram, 0xa76907, 2), (const, 0xff, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0xff, 2) | inferred |
| 9 | 0x4c2754 | branch((ram, 0x4c27fc, 1)) |  | (ram, 0x4c27fc, 1) | inferred |
| 10 | 0x4c2754 | (unique, 0x100000a0, 1) = copy((register, 0x108, 1)) | (unique, 0x100000a0, 1) | (register, 0x108, 1) | inferred |
| 11 | 0x4c2768 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 12 | 0x4c2768 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xfffffffe, 4) | inferred |
| 13 | 0x4c2768 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xfffffffe, 4) | inferred |
| 14 | 0x4c2768 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 15 | 0x4c2768 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xfffffffe, 4) | inferred |
| 16 | 0x4c2768 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xfffffffe, 4) | inferred |
| 17 | 0x4c2768 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 18 | 0x4c2768 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x78, 4) | inferred |
| 19 | 0x4c2768 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0xfffffffe, 4) | inferred |
| 20 | 0x4c2768 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 21 | 0x4c2768 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x75, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x75, 4) | inferred |
| 22 | 0x4c2768 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x76, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x76, 4) | inferred |
| 23 | 0x4c276c | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 24 | 0x4c276c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | inferred |
| 25 | 0x4c276c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 26 | 0x4c276c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | inferred |
| 27 | 0x4c276c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x57, 4) | inferred |
| 28 | 0x4c276c | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x57, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x57, 4) | inferred |
| 29 | 0x4c276c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x57, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x57, 4) | inferred |
| 30 | 0x4c276c | (ram, 0xa76914, 1) = indirect((unique, 0x1000009e, 1), (const, 0x57, 4)) | (ram, 0xa76914, 1) | (unique, 0x1000009e, 1), (const, 0x57, 4) | inferred |
| 31 | 0x4c276c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x57, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x57, 4) | inferred |
| 32 | 0x4c276c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x57, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x57, 4) | inferred |
| 33 | 0x4c276c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x57, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x57, 4) | inferred |
| 34 | 0x4c276c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x57, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x57, 4) | inferred |
| 35 | 0x4c276c | (unique, 0x1000009e, 1) = copy((register, 0x108, 1)) | (unique, 0x1000009e, 1) | (register, 0x108, 1) | inferred |
| 36 | 0x4c2774 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4c2774 | if ((unique, 0x31500, 1)) goto (ram, 0x4c277c, 1) |  | (ram, 0x4c277c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4c2778 | (ram, 0x4c2584, 8)() |  | (ram, 0x4c2584, 8) | inferred |
| 39 | 0x4c2778 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | inferred |
| 40 | 0x4c2778 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x4c2778 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5e, 4) | inferred |
| 42 | 0x4c2778 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4) | inferred |
| 43 | 0x4c2778 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x5e, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x5e, 4) | inferred |
| 44 | 0x4c2778 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x5e, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x5e, 4) | inferred |
| 45 | 0x4c2778 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x5e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x5e, 4) | inferred |
| 46 | 0x4c2778 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x5e, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x4c2778 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x5e, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x5e, 4) | inferred |
| 48 | 0x4c2778 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x5e, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x5e, 4) | inferred |
| 49 | 0x4c2778 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x5e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x5e, 4) | inferred |
| 50 | 0x4c277c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 51 | 0x4c277c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 52 | 0x4c277c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 53 | 0x4c277c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 54 | 0x4c277c | (ram, 0xa76907, 2) = phi((ram, 0xa76907, 2), (ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (ram, 0xa76907, 2) | inferred |
| 55 | 0x4c277c | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 56 | 0x4c277c | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 57 | 0x4c277c | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 58 | 0x4c277c | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 59 | 0x4c277c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 60 | 0x4c277c | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 61 | 0x4c2780 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76916, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76916, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4c2780 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2788, 1) |  | (ram, 0x4c2788, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4c2784 | (ram, 0xa76916, 1) = copy((const, 0x0, 1)) | (ram, 0xa76916, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4c2788 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 65 | 0x4c278c | (unique, 0x31500, 1) = int_notequal((ram, 0xa76917, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76917, 1), (const, 0x0, 1) | inferred |
| 66 | 0x4c278c | if ((unique, 0x31500, 1)) goto (ram, 0x4c2794, 1) |  | (ram, 0x4c2794, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x4c2790 | (ram, 0xa76917, 1) = copy((const, 0x0, 1)) | (ram, 0xa76917, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x4c2794 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 69 | 0x4c2798 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4c2798 | if ((unique, 0x31500, 1)) goto (ram, 0x4c27a0, 1) |  | (ram, 0x4c27a0, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x4c279c | (ram, 0x4c2b3c, 8)() |  | (ram, 0x4c2b3c, 8) | inferred |
| 72 | 0x4c279c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | inferred |
| 73 | 0x4c279c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | inferred |
| 74 | 0x4c279c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x77, 4) | inferred |
| 75 | 0x4c279c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x77, 4) | inferred |
| 76 | 0x4c279c | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x77, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x77, 4) | inferred |
| 77 | 0x4c279c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x77, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x77, 4) | inferred |
| 78 | 0x4c279c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x77, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x77, 4) | inferred |
| 79 | 0x4c279c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x77, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x77, 4) | inferred |
| 80 | 0x4c279c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x77, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x77, 4) | inferred |
| 81 | 0x4c279c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x77, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x77, 4) | inferred |
| 82 | 0x4c279c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x77, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x77, 4) | inferred |
| 83 | 0x4c27a0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 84 | 0x4c27a0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x4c27a0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 86 | 0x4c27a0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 87 | 0x4c27a0 | (ram, 0xa76907, 2) = phi((ram, 0xa76907, 2), (ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (ram, 0xa76907, 2) | inferred |
| 88 | 0x4c27a0 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 89 | 0x4c27a0 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 90 | 0x4c27a0 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 91 | 0x4c27a0 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 92 | 0x4c27a0 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 93 | 0x4c27a0 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 94 | 0x4c27a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 95 | 0x4c27a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4c27ac, 1) |  | (ram, 0x4c27ac, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x4c27a8 | (ram, 0x4c2d6c, 8)() |  | (ram, 0x4c2d6c, 8) | inferred |
| 97 | 0x4c27a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4) | inferred |
| 98 | 0x4c27a8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | inferred |
| 99 | 0x4c27a8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | inferred |
| 100 | 0x4c27a8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | inferred |
| 101 | 0x4c27a8 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x7e, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x7e, 4) | inferred |
| 102 | 0x4c27a8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x7e, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x7e, 4) | inferred |
| 103 | 0x4c27a8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x7e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x7e, 4) | inferred |
| 104 | 0x4c27a8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x7e, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x7e, 4) | inferred |
| 105 | 0x4c27a8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x7e, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x7e, 4) | inferred |
| 106 | 0x4c27a8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x7e, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x7e, 4) | inferred |
| 107 | 0x4c27a8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x7e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x7e, 4) | inferred |
| 108 | 0x4c27ac | (ram, 0x32e480, 8)() |  | (ram, 0x32e480, 8) | inferred |
| 109 | 0x4c27ac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | inferred |
| 110 | 0x4c27ac | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 111 | 0x4c27ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 112 | 0x4c27ac | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 113 | 0x4c27ac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x80, 4) | inferred |
| 114 | 0x4c27ac | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 115 | 0x4c27ac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | inferred |
| 116 | 0x4c27ac | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 117 | 0x4c27ac | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x80, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x80, 4) | inferred |
| 118 | 0x4c27ac | (ram, 0xa76907, 2) = phi((ram, 0xa76907, 2), (ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (ram, 0xa76907, 2) | inferred |
| 119 | 0x4c27ac | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x80, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x80, 4) | inferred |
| 120 | 0x4c27ac | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 121 | 0x4c27ac | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x80, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x80, 4) | inferred |
| 122 | 0x4c27ac | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 123 | 0x4c27ac | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x80, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x80, 4) | inferred |
| 124 | 0x4c27ac | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 125 | 0x4c27ac | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x80, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x80, 4) | inferred |
| 126 | 0x4c27ac | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 127 | 0x4c27ac | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x80, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x80, 4) | inferred |
| 128 | 0x4c27ac | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 129 | 0x4c27ac | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x80, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x80, 4) | inferred |
| 130 | 0x4c27ac | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 131 | 0x4c27b0 | (ram, 0xa76908, 1) = subpiece((ram, 0xa76907, 2), (const, 0x1, 8)) | (ram, 0xa76908, 1) | (ram, 0xa76907, 2), (const, 0x1, 8) | inferred |
| 132 | 0x4c27b4 | (unique, 0x31300, 1) = int_equal((ram, 0xa76908, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76908, 1), (const, 0x0, 1) | inferred |
| 133 | 0x4c27b4 | if ((unique, 0x31300, 1)) goto (ram, 0x4c27c0, 1) |  | (ram, 0x4c27c0, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x4c27bc | (ram, 0xa76907, 2) = piece((ram, 0xa76908, 1), (ram, 0xa76907, 1)) | (ram, 0xa76907, 2) | (ram, 0xa76908, 1), (ram, 0xa76907, 1) | inferred |
| 135 | 0x4c27bc | (ram, 0xa76907, 1) = copy((const, 0x0, 1)) | (ram, 0xa76907, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x4c27bc | (ram, 0xa76908, 1) = copy((const, 0x1, 1)) | (ram, 0xa76908, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x4c27c0 | (ram, 0xa76907, 2) = phi((ram, 0xa76907, 2), (ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (ram, 0xa76907, 2) | inferred |
| 138 | 0x4c27c8 | (ram, 0x322000, 8)((const, 0x153, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4) | inferred |
| 139 | 0x4c27c8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4) | inferred |
| 140 | 0x4c27c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | inferred |
| 141 | 0x4c27c8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4) | inferred |
| 142 | 0x4c27c8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8d, 4) | inferred |
| 143 | 0x4c27c8 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x8d, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x8d, 4) | inferred |
| 144 | 0x4c27c8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x8d, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x8d, 4) | inferred |
| 145 | 0x4c27c8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x8d, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x8d, 4) | inferred |
| 146 | 0x4c27c8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x8d, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x8d, 4) | inferred |
| 147 | 0x4c27c8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x8d, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x8d, 4) | inferred |
| 148 | 0x4c27c8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x8d, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x8d, 4) | inferred |
| 149 | 0x4c27c8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x8d, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x8d, 4) | inferred |
| 150 | 0x4c27d0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 151 | 0x4c27d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 152 | 0x4c27d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | inferred |
| 153 | 0x4c27d0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | inferred |
| 154 | 0x4c27d0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | inferred |
| 155 | 0x4c27d0 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x91, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x91, 4) | inferred |
| 156 | 0x4c27d0 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x91, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x91, 4) | inferred |
| 157 | 0x4c27d0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x91, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x91, 4) | inferred |
| 158 | 0x4c27d0 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x91, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x91, 4) | inferred |
| 159 | 0x4c27d0 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x91, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x91, 4) | inferred |
| 160 | 0x4c27d0 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x91, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x91, 4) | inferred |
| 161 | 0x4c27d0 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x91, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x91, 4) | inferred |
| 162 | 0x4c27d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 163 | 0x4c27d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | inferred |
| 164 | 0x4c27d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | inferred |
| 165 | 0x4c27d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | inferred |
| 166 | 0x4c27d8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | inferred |
| 167 | 0x4c27d8 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x94, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x94, 4) | inferred |
| 168 | 0x4c27d8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x94, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x94, 4) | inferred |
| 169 | 0x4c27d8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x94, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x94, 4) | inferred |
| 170 | 0x4c27d8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x94, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x94, 4) | inferred |
| 171 | 0x4c27d8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x94, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x94, 4) | inferred |
| 172 | 0x4c27d8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x94, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x94, 4) | inferred |
| 173 | 0x4c27d8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x94, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x94, 4) | inferred |
| 174 | 0x4c27e8 | (ram, 0x324800, 8)((unique, 0x100000a2, 8), (const, 0x8, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100000a2, 8), (const, 0x8, 4), (cons... | inferred |
| 175 | 0x4c27e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | inferred |
| 176 | 0x4c27e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | inferred |
| 177 | 0x4c27e8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4) | inferred |
| 178 | 0x4c27e8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | inferred |
| 179 | 0x4c27e8 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x9a, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x9a, 4) | inferred |
| 180 | 0x4c27e8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x9a, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x9a, 4) | inferred |
| 181 | 0x4c27e8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x9a, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x9a, 4) | inferred |
| 182 | 0x4c27e8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x9a, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x9a, 4) | inferred |
| 183 | 0x4c27e8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x9a, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x9a, 4) | inferred |
| 184 | 0x4c27e8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x9a, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x9a, 4) | inferred |
| 185 | 0x4c27e8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x9a, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x9a, 4) | inferred |
| 186 | 0x4c27e8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 187 | 0x4c27f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 188 | 0x4c27f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9d, 4) | inferred |
| 189 | 0x4c27f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | inferred |
| 190 | 0x4c27f0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9d, 4) | inferred |
| 191 | 0x4c27f0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9d, 4) | inferred |
| 192 | 0x4c27f0 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0x9d, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0x9d, 4) | inferred |
| 193 | 0x4c27f0 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x9d, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x9d, 4) | inferred |
| 194 | 0x4c27f0 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x9d, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x9d, 4) | inferred |
| 195 | 0x4c27f0 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x9d, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x9d, 4) | inferred |
| 196 | 0x4c27f0 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x9d, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x9d, 4) | inferred |
| 197 | 0x4c27f0 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x9d, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x9d, 4) | inferred |
| 198 | 0x4c27f0 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x9d, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x9d, 4) | inferred |
| 199 | 0x4c27f8 | (ram, 0x320d90, 8)((unique, 0x100000aa, 8), (const, 0x8, 4)) |  | (ram, 0x320d90, 8), (unique, 0x100000aa, 8), (const, 0x8, 4) | inferred |
| 200 | 0x4c27f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4) | inferred |
| 201 | 0x4c27f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | inferred |
| 202 | 0x4c27f8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa0, 4) | inferred |
| 203 | 0x4c27f8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | inferred |
| 204 | 0x4c27f8 | (ram, 0xa76907, 2) = indirect((ram, 0xa76907, 2), (const, 0xa0, 4)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (const, 0xa0, 4) | inferred |
| 205 | 0x4c27f8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xa0, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xa0, 4) | inferred |
| 206 | 0x4c27f8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xa0, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xa0, 4) | inferred |
| 207 | 0x4c27f8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xa0, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xa0, 4) | inferred |
| 208 | 0x4c27f8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xa0, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xa0, 4) | inferred |
| 209 | 0x4c27f8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xa0, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xa0, 4) | inferred |
| 210 | 0x4c27f8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xa0, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xa0, 4) | inferred |
| 211 | 0x4c27f8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 212 | 0x4c27fc | (ram, 0xa76907, 2) = phi((ram, 0xa76907, 2), (ram, 0xa76907, 2), (ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2), (ram, 0xa76907, 2), (ram, 0xa76907, 2) | inferred |
| 213 | 0x4c27fc | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 214 | 0x4c27fc | (ram, 0xa76914, 1) = phi((unique, 0x1000009f, 1), (unique, 0x100000a0, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (unique, 0x1000009f, 1), (unique, 0x100000a0, 1), (ram, 0xa76914, 1) | inferred |
| 215 | 0x4c27fc | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 216 | 0x4c27fc | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 217 | 0x4c27fc | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 218 | 0x4c27fc | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 219 | 0x4c2808 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x4c2808 | (ram, 0xa76907, 2) = copy((ram, 0xa76907, 2)) | (ram, 0xa76907, 2) | (ram, 0xa76907, 2) | inferred |
| 221 | 0x4c2808 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 222 | 0x4c2808 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 223 | 0x4c2808 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 224 | 0x4c2808 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 225 | 0x4c2808 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 226 | 0x4c2808 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c271c\n0x4c2744"]
    BB1["Block 1\n0x4c2758\n0x4c2774"]
    BB2["Block 2\n0x4c2778\n0x4c2778"]
    BB3["Block 3\n0x4c277c\n0x4c2780"]
    BB4["Block 4\n0x4c2784\n0x4c2784"]
    BB5["Block 5\n0x4c2788\n0x4c278c"]
    BB6["Block 6\n0x4c2790\n0x4c2790"]
    BB7["Block 7\n0x4c2794\n0x4c2798"]
    BB8["Block 8\n0x4c279c\n0x4c279c"]
    BB9["Block 9\n0x4c27a0\n0x4c27a4"]
    BB10["Block 10\n0x4c27a8\n0x4c27a8"]
    BB11["Block 11\n0x4c27ac\n0x4c27b4"]
    BB12["Block 12\n0x4c27b8\n0x4c27bc"]
    BB13["Block 13\n0x4c27c0\n0x4c27f8"]
    BB14["Block 14\n0x4c2748\n0x4c274c"]
    BB15["Block 15\n0x4c2750\n0x4c2754"]
    BB16["Block 16\n0x4c27fc\n0x4c2808"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c271c | 0x4c2744 | 0 | 2 |
| 1 | 0x4c2758 | 0x4c2774 | 1 | 2 |
| 2 | 0x4c2778 | 0x4c2778 | 1 | 1 |
| 3 | 0x4c277c | 0x4c2780 | 2 | 2 |
| 4 | 0x4c2784 | 0x4c2784 | 1 | 1 |
| 5 | 0x4c2788 | 0x4c278c | 2 | 2 |
| 6 | 0x4c2790 | 0x4c2790 | 1 | 1 |
| 7 | 0x4c2794 | 0x4c2798 | 2 | 2 |
| 8 | 0x4c279c | 0x4c279c | 1 | 1 |
| 9 | 0x4c27a0 | 0x4c27a4 | 2 | 2 |
| 10 | 0x4c27a8 | 0x4c27a8 | 1 | 1 |
| 11 | 0x4c27ac | 0x4c27b4 | 2 | 2 |
| 12 | 0x4c27b8 | 0x4c27bc | 1 | 1 |
| 13 | 0x4c27c0 | 0x4c27f8 | 2 | 1 |
| 14 | 0x4c2748 | 0x4c274c | 1 | 2 |
| 15 | 0x4c2750 | 0x4c2754 | 1 | 1 |
| 16 | 0x4c27fc | 0x4c2808 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c271c\n0x4c2747"]
    BB1["Block 1\n0x4c2748\n0x4c274f"]
    BB2["Block 2\n0x4c2750\n0x4c2757"]
    BB3["Block 3\n0x4c2758\n0x4c2777"]
    BB4["Block 4\n0x4c2778\n0x4c277b"]
    BB5["Block 5\n0x4c277c\n0x4c2783"]
    BB6["Block 6\n0x4c2784\n0x4c2787"]
    BB7["Block 7\n0x4c2788\n0x4c278f"]
    BB8["Block 8\n0x4c2790\n0x4c2793"]
    BB9["Block 9\n0x4c2794\n0x4c279b"]
    BB10["Block 10\n0x4c279c\n0x4c279f"]
    BB11["Block 11\n0x4c27a0\n0x4c27a7"]
    BB12["Block 12\n0x4c27a8\n0x4c27ab"]
    BB13["Block 13\n0x4c27ac\n0x4c27b7"]
    BB14["Block 14\n0x4c27b8\n0x4c27bf"]
    BB15["Block 15\n0x4c27c0\n0x4c27fb"]
    BB16["Block 16\n0x4c27fc\n0x4c280b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c271c | 0x4c2747 | 11 |
| 1 | 0x4c2748 | 0x4c274f | 2 |
| 2 | 0x4c2750 | 0x4c2757 | 2 |
| 3 | 0x4c2758 | 0x4c2777 | 8 |
| 4 | 0x4c2778 | 0x4c277b | 1 |
| 5 | 0x4c277c | 0x4c2783 | 2 |
| 6 | 0x4c2784 | 0x4c2787 | 1 |
| 7 | 0x4c2788 | 0x4c278f | 2 |
| 8 | 0x4c2790 | 0x4c2793 | 1 |
| 9 | 0x4c2794 | 0x4c279b | 2 |
| 10 | 0x4c279c | 0x4c279f | 1 |
| 11 | 0x4c27a0 | 0x4c27a7 | 2 |
| 12 | 0x4c27a8 | 0x4c27ab | 1 |
| 13 | 0x4c27ac | 0x4c27b7 | 3 |
| 14 | 0x4c27b8 | 0x4c27bf | 2 |
| 15 | 0x4c27c0 | 0x4c27fb | 15 |
| 16 | 0x4c27fc | 0x4c280b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x4c2584, 8) |
| call_arg | callee: (ram, 0x4c2b3c, 8) |
| call_arg | callee: (ram, 0x4c2d6c, 8) |
| call_arg | callee: (ram, 0x32e480, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NinjaCheat["NinjaCheat"]
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    NinjaCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    BeachPartyCheat_callee["BeachPartyCheat"]
    NinjaCheat -->|"call"| BeachPartyCheat_callee
    FunhouseCheat_callee["FunhouseCheat"]
    NinjaCheat -->|"call"| FunhouseCheat_callee
    CountrysideInvasionCheat_callee["CountrysideInvasionCheat"]
    NinjaCheat -->|"call"| CountrysideInvasionCheat_callee
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    NinjaCheat -->|"call"| ReclassifyLoadedCars_callee
    RequestModel_callee["RequestModel"]
    NinjaCheat -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    NinjaCheat -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    NinjaCheat -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    NinjaCheat -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    NinjaCheat -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    NinjaCheat -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c276c` | No | Yes | StreamPedsIntoRandomSlots |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` | `0x4c2778` | No | No |  |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` | `0x4c279c` | No | No |  |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` | `0x4c27a8` | No | No |  |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` | `0x4c27ac` | No | Yes | ReclassifyLoadedCars |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c27c8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c27d0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c27d8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c27e8` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c27f0` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4c27f8` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f118` | — | — | DATA | No | Yes |
| `0x871800` | — | — | INDIRECTION | No | Yes |
| `0x8b3e30` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

