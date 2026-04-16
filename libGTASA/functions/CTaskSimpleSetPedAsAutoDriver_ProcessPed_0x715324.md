# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSetPedAsAutoDriver::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715324` |
| **Signature** | `bool ProcessPed(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetPedAsAutoDriver` |
| **Class** | `CTaskSimpleSetPedAsAutoDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x715324` .. `0x715393` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5760
DWARF DIE: f2c81d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715324
 * Qualified namespace: CTaskSimpleSetPedAsAutoDriver
 * Class / struct (namespace): CTaskSimpleSetPedAsAutoDriver
 * Signature: bool ProcessPed(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5760
   DWARF DIE: f2c81d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed) */

bool __thiscall
CTaskSimpleSetPedAsAutoDriver::ProcessPed(CTaskSimpleSetPedAsAutoDriver *this,CPed *pPed)

{
  CVehicleFlags CVar1;
  CVehicleFlags CVar2;
  
  CCarCtrl::JoinCarWithRoadSystem(this->m_pTargetVehicle);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  (this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
  (this->m_pTargetVehicle->AutoPilot).Mission = '\x01';
  (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = '\n';
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar2 = this->m_pTargetVehicle->m_nVehicleFlags;
  CVar1 = (CVehicleFlags)((ulong)CVar2 | 0x10);
  if (((ulong)CVar2 & 0x20000000000) != 0) {
    CVar1 = (CVehicleFlags)((ulong)CVar2 & 0xffffffffffffffef);
  }
  this->m_pTargetVehicle->m_nVehicleFlags = CVar1;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715334` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x715334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x715338` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x71533c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x71533c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x715348` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715348` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71534c` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x100000dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x71534c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000000e, 1), (const, 0x18, 1)` | Bitwise OR |
| 11 | `0x71534c` | **CAST** | `(unique, 0x100000dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x715350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000de, 1)` | Store value to memory address |
| 13 | `0x715350` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x715350` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x715350` | **CAST** | `(unique, 0x100000de, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 17 | `0x715354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x715354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x71535c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71535c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x715360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x715360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x715368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 25 | `0x715368` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x715368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71536c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x71536c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x715370` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x715370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x715374` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100000df, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 32 | `0x715374` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 33 | `0x715378` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Bitwise OR |
| 34 | `0x715378` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 35 | `0x71537c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100000ef, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 36 | `0x71537c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x71537c` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 38 | `0x715380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x715380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000cd, 8), (unique, 0x100000d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x715380` | **COPY** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000f7, 8)` | Direct copy/assignment of a value |
| 41 | `0x715380` | **COPY** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000ff, 8)` | Direct copy/assignment of a value |
| 42 | `0x715380` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 43 | `0x715380` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 44 | `0x715384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 45 | `0x715384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x715390` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x715390` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 130 | 142 | 12 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 71 | 85 | 14 |
| CVar1 | (unique, 0x100000cd, 8) | ? | — | 85 | 153 | 68 |
| CVar1 | (unique, 0x100000d5, 8) | ? | — | 85 | 154 | 69 |
| CVar2 | (register, 0x4048, 8) | ? | — | 56 | 159 | 103 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetPedAsAutoDriver * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x3b500, 8) | 0x715380 | STORE@0x715384 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715324 | — |
| block_1 | BlockNode | B1 | 0x715380 | — |
| block_2 | BlockNode | B2 | 0x715380 | — |
| stmt_0 | StmtNode | load | 0x715334 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715334 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x715338 | 2 |
| expr_5 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71533c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71533c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x715348 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715348 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715348 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715348 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71534c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x100000dd, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71534c | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000000e, 1), (const, 0x18, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x71534c | 11 |
| expr_23 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | store | 0x715350 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000de, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x715350 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715350 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715350 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x715350 | 16 |
| expr_33 | ExprNode | (unique, 0x100000de, 1) (unique, 0x74700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x715354 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715354 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x71535c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71535c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71535c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x2a, 8) | — | — |
| stmt_44 | StmtNode | load | 0x715360 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715360 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x715368 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x715368 | 25 |
| expr_51 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x715368 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | load | 0x71536c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71536c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x715370 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x715370 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x715374 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (unique, 0x100000df, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x715374 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x715378 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715378 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71537c | 35 |
| expr_71 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100000ef, 8), (const, 0x20000000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71537c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71537c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x715380 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x715380 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x715380 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x715380 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x715380 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x715380 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | store | 0x715384 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x715384 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_92 | StmtNode | return | 0x715390 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x715390 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715334 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x715334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x715338 | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x71533c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x71533c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x715348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x715348 | (unique, 0x10000025, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715348 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 8 | 0x715348 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x71534c | (unique, 0x1000000e, 1) = int_and((unique, 0x100000dd, 1), (const, 0x7, 1)) | (unique, 0x1000000e, 1) | (unique, 0x100000dd, 1), (const, 0x7, 1) | inferred |
| 10 | 0x71534c | (unique, 0x74700, 1) = int_or((unique, 0x1000000e, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000000e, 1), (const, 0x18, 1) | inferred |
| 11 | 0x71534c | (unique, 0x100000dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000dd, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x715350 | *((unique, 0xbc00, 8)) = (unique, 0x100000de, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000de, 1) | exact |
| 13 | 0x715350 | (unique, 0x10000035, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x715350 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 15 | 0x715350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x715350 | (unique, 0x100000de, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100000de, 1) | (unique, 0x74700, 1) | inferred |
| 17 | 0x715354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x715354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x71535c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 20 | 0x71535c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 21 | 0x71535c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x2a, 8) | inferred |
| 22 | 0x715360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x715360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x715368 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 25 | 0x715368 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x715368 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x40, 8) | inferred |
| 27 | 0x71536c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x71536c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x715370 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x715370 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 31 | 0x715374 | (register, 0x4050, 8) = int_and((unique, 0x100000df, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4050, 8) | (unique, 0x100000df, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 32 | 0x715374 | (unique, 0x100000df, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x715378 | (register, 0x4058, 8) = int_or((unique, 0x100000e7, 8), (const, 0x10, 8)) | (register, 0x4058, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 34 | 0x715378 | (unique, 0x100000e7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000e7, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x71537c | (unique, 0x7e500, 8) = int_and((unique, 0x100000ef, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100000ef, 8), (const, 0x20000000000, 8) | inferred |
| 36 | 0x71537c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71537c | (unique, 0x100000ef, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000ef, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x715380 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x715380 | (unique, 0x3b500, 8) = phi((unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | inferred |
| 40 | 0x715380 | (unique, 0x100000cd, 8) = copy((unique, 0x100000f7, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000f7, 8) | inferred |
| 41 | 0x715380 | (unique, 0x100000d5, 8) = copy((unique, 0x100000ff, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000ff, 8) | inferred |
| 42 | 0x715380 | (unique, 0x100000f7, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000f7, 8) | (register, 0x4058, 8) | inferred |
| 43 | 0x715380 | (unique, 0x100000ff, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000ff, 8) | (register, 0x4050, 8) | inferred |
| 44 | 0x715384 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 45 | 0x715384 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 46 | 0x715390 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x715390 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x715324\n0x715380"]
    BB1["Block 1\n0x715380\n0x715380"]
    BB2["Block 2\n0x715380\n0x715390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715324 | 0x715380 | 0 | 2 |
| 1 | 0x715380 | 0x715380 | 1 | 1 |
| 2 | 0x715380 | 0x715390 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x715324\n0x715393"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715324 | 0x715393 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetPedAsAutoDriver * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    ProcessPed -->|"call"| JoinCarWithRoadSystem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x715338` | No | Yes | JoinCarWithRoadSystem |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881460` | — | — | INDIRECTION | No | Yes |
| `0x8f4d08` | — | — | DATA | No | Yes |
| `0x9376c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetPedAsAutoDriver::ProcessPed | CTaskSimpleSetPedAsAutoDriver | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetPedAsAutoDriver`

```mermaid
classDiagram
    class CTaskSimpleSetPedAsAutoDriver {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        CTaskSimpleSetPedAsAutoDriver()
        CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937668`
