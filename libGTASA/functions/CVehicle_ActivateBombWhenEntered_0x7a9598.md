# Function: `ActivateBombWhenEntered`

> **Qualified Name:** `CVehicle::ActivateBombWhenEntered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9598` |
| **Signature** | `void ActivateBombWhenEntered(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7a9598` .. `0x7a9603` |

## Function Metadata

**Comment:**

Vehicle.cpp:3482
DWARF DIE: 11c3234
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ActivateBombWhenEntered(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9598
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ActivateBombWhenEntered(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3482
   DWARF DIE: 11c3234
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ActivateBombWhenEntered(CVehicle * this) */

void __thiscall CVehicle::ActivateBombWhenEntered(CVehicle *this)

{
  CEntity *this_00;
  CVehicleFlags CVar1;
  
  CVar1 = this->m_nVehicleFlags;
  if (this->pDriver == (CPed *)0x0) {
    CVar1 = (CVehicleFlags)((ulong)CVar1 & 0xffffffdfffffffff);
  }
  else {
    if ((((ulong)CVar1 >> 0x25 & 1) == 0) && ((this->field_0x61a & 7) == 5)) {
      this_00 = this->pBombOwner;
      this->DelayedExplosion = 1000;
      this->pDelayedExplosionInflictor = this_00;
      if (this_00 != (CEntity *)0x0) {
        CEntity::RegisterReference(this_00,&this->pDelayedExplosionInflictor);
        CVar1 = this->m_nVehicleFlags;
      }
    }
    CVar1 = (CVehicleFlags)((ulong)CVar1 | 0x2000000000);
  }
  this->m_nVehicleFlags = CVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a95a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a95a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a95ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7a95ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a95b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7a95b0` | **CBRANCH** | `` | `(ram, 0x7a95f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a95b4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000068, 8), (const, 0x25, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7a95b4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 8 | `0x7a95b4` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x7a95b4` | **CBRANCH** | `` | `(ram, 0x7a95e8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a95b4` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x7a95b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7a95b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a95bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 14 | `0x7a95c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 15 | `0x7a95c4` | **CBRANCH** | `` | `(ram, 0x7a95e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a95c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7a95c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a95d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2)` | Store value to memory address |
| 19 | `0x7a95d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a95d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x7a95d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a95d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7a95d8` | **CBRANCH** | `` | `(ram, 0x7a95e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a95dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a95e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x7a95e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7a95e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a95e8` | **INT_OR** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 29 | `0x7a95e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a95e8` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x7a95e8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 32 | `0x7a95ec` | **BRANCH** | `` | `(ram, 0x7a95f4, 1)` | Unconditional jump to target address |
| 33 | `0x7a95f0` | **INT_AND** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0xffffffdfffffffff, 8)` | Bitwise AND |
| 34 | `0x7a95f0` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x7a95f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 36 | `0x7a95f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x7a95f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a95f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a9600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 178 | 186 | 8 |
| CVar1 | (register, 0x4040, 8) | ? | — | 69 | 148 | 79 |
| CVar1 | (register, 0x4040, 8) | ? | — | 148 | 191 | 43 |
| CVar1 | (register, 0x4040, 8) | ? | — | 148 | 188 | 40 |
| CVar1 | (register, 0x4040, 8) | ? | — | 147 | 190 | 43 |
| CVar1 | (register, 0x4040, 8) | ? | — | 20 | 189 | 169 |
| CVar1 | (register, 0x4040, 8) | ? | — | 65 | 147 | 82 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 63 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (register, 0x4040, 8) | 0x7a95f4 | STORE@0x7a95f4 |
| CVar1 | (register, 0x4040, 8) | 0x7a95e8 | CAST@0x7a95e8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9598 | — |
| block_1 | BlockNode | B1 | 0x7a95f0 | — |
| block_2 | BlockNode | B2 | 0x7a95b4 | — |
| block_3 | BlockNode | B3 | 0x7a95b8 | — |
| block_4 | BlockNode | B4 | 0x7a95c8 | — |
| block_5 | BlockNode | B5 | 0x7a95dc | — |
| block_6 | BlockNode | B6 | 0x7a95e8 | — |
| block_7 | BlockNode | B7 | 0x7a95f4 | — |
| stmt_0 | StmtNode | load | 0x7a95a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a95a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a95ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a95ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a95b0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a95b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a95f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a95b4 | 6 |
| expr_13 | ExprNode | (unique, 0x30500, 8) (unique, 0x10000068, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a95b4 | 7 |
| expr_15 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a95b4 | 8 |
| expr_17 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7a95b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7a95e8, 1), (unique, 0x30800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a95b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7a95b8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a95b8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a95bc | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a95c0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x5, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7a95c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a95e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a95c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a95c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7a95d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a95d0 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x666, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7a95d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a95d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a95d8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7a95d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a95e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a95dc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7a95e0 | 25 |
| expr_51 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7a95e4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a95e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a95e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x2000000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a95e8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x7a95e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a95e8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000078, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7a95ec | 32 |
| expr_65 | ExprNode | None (ram, 0x7a95f4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a95f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0xffffffdfffffffff, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a95f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a95f0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x10000060, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7a95f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a95f4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a95f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_78 | StmtNode | return | 0x7a9600 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a95a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a95a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a95ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7a95ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 4 | 0x7a95b0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a95b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a95f0, 1) |  | (ram, 0x7a95f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7a95b4 | (unique, 0x30500, 8) = int_right((unique, 0x10000068, 8), (const, 0x25, 4)) | (unique, 0x30500, 8) | (unique, 0x10000068, 8), (const, 0x25, 4) | inferred |
| 7 | 0x7a95b4 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7a95b4 | (unique, 0x30800, 1) = int_equal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a95b4 | if ((unique, 0x30800, 1)) goto (ram, 0x7a95e8, 1) |  | (ram, 0x7a95e8, 1), (unique, 0x30800, 1) | inferred |
| 10 | 0x7a95b4 | (unique, 0x10000068, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x7a95b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7a95b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 13 | 0x7a95bc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 14 | 0x7a95c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 15 | 0x7a95c4 | if ((register, 0x108, 1)) goto (ram, 0x7a95e8, 1) |  | (ram, 0x7a95e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7a95c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7a95c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 18 | 0x7a95d0 | *((unique, 0xbe00, 8)) = (const, 0x3e8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2) | exact |
| 19 | 0x7a95d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x666, 8) | inferred |
| 20 | 0x7a95d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x7a95d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 22 | 0x7a95d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a95d8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a95e8, 1) |  | (ram, 0x7a95e8, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7a95dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 25 | 0x7a95e0 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x7a95e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7a95e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 28 | 0x7a95e8 | (unique, 0x10000078, 8) = int_or((unique, 0x10000070, 8), (const, 0x2000000000, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x2000000000, 8) | inferred |
| 29 | 0x7a95e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 30 | 0x7a95e8 | (unique, 0x10000070, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x7a95e8 | (register, 0x4040, 8) = cast((unique, 0x10000078, 8)) | (register, 0x4040, 8) | (unique, 0x10000078, 8) | inferred |
| 32 | 0x7a95ec | branch((ram, 0x7a95f4, 1)) |  | (ram, 0x7a95f4, 1) | inferred |
| 33 | 0x7a95f0 | (unique, 0x10000060, 8) = int_and((unique, 0x10000058, 8), (const, 0xffffffdfffffffff, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0xffffffdfffffffff, 8) | inferred |
| 34 | 0x7a95f0 | (unique, 0x10000058, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x7a95f0 | (register, 0x4040, 8) = cast((unique, 0x10000060, 8)) | (register, 0x4040, 8) | (unique, 0x10000060, 8) | inferred |
| 36 | 0x7a95f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 37 | 0x7a95f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x7a95f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 39 | 0x7a9600 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9598\n0x7a95b0"]
    BB1["Block 1\n0x7a95f0\n0x7a95f0"]
    BB2["Block 2\n0x7a95b4\n0x7a95b4"]
    BB3["Block 3\n0x7a95b8\n0x7a95c4"]
    BB4["Block 4\n0x7a95c8\n0x7a95d8"]
    BB5["Block 5\n0x7a95dc\n0x7a95e4"]
    BB6["Block 6\n0x7a95e8\n0x7a95ec"]
    BB7["Block 7\n0x7a95f4\n0x7a9600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9598 | 0x7a95b0 | 0 | 2 |
| 1 | 0x7a95f0 | 0x7a95f0 | 1 | 1 |
| 2 | 0x7a95b4 | 0x7a95b4 | 1 | 2 |
| 3 | 0x7a95b8 | 0x7a95c4 | 1 | 2 |
| 4 | 0x7a95c8 | 0x7a95d8 | 1 | 2 |
| 5 | 0x7a95dc | 0x7a95e4 | 1 | 1 |
| 6 | 0x7a95e8 | 0x7a95ec | 4 | 1 |
| 7 | 0x7a95f4 | 0x7a9600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9598\n0x7a95b3"]
    BB1["Block 1\n0x7a95b4\n0x7a95b7"]
    BB2["Block 2\n0x7a95b8\n0x7a95c7"]
    BB3["Block 3\n0x7a95c8\n0x7a95db"]
    BB4["Block 4\n0x7a95dc\n0x7a95e7"]
    BB5["Block 5\n0x7a95e8\n0x7a95ef"]
    BB6["Block 6\n0x7a95f0\n0x7a95f3"]
    BB7["Block 7\n0x7a95f4\n0x7a9603"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9598 | 0x7a95b3 | 7 |
| 1 | 0x7a95b4 | 0x7a95b7 | 1 |
| 2 | 0x7a95b8 | 0x7a95c7 | 4 |
| 3 | 0x7a95c8 | 0x7a95db | 5 |
| 4 | 0x7a95dc | 0x7a95e7 | 3 |
| 5 | 0x7a95e8 | 0x7a95ef | 2 |
| 6 | 0x7a95f0 | 0x7a95f3 | 1 |
| 7 | 0x7a95f4 | 0x7a9603 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateBombWhenEntered["ActivateBombWhenEntered"]
    ActivateBombWhenEntered_caller["ActivateBombWhenEntered"]
    ActivateBombWhenEntered_caller --> ActivateBombWhenEntered
    RegisterReference_callee["RegisterReference"]
    ActivateBombWhenEntered -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivateBombWhenEntered` | `CVehicle` | `0x32ae20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a95e0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467c0` | — | — | DATA | No | Yes |
| `0x32ae2c` | CVehicle::ActivateBombWhenEntered | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885980` | — | — | INDIRECTION | No | Yes |
| `0x906e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ActivateBombWhenEntered | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
