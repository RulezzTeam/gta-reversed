# Function: `TellCarToFollowOtherCar`

> **Qualified Name:** `CCarAI::TellCarToFollowOtherCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa644` |
| **Signature** | `void TellCarToFollowOtherCar(CVehicle * pOurVehicle, CVehicle * pTargetVehicle, float FollowDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4aa644` .. `0x4aa6c3` |

## Function Metadata

**Comment:**

carai.cpp:1869
DWARF DIE: 4d8b12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aa644
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void TellCarToFollowOtherCar(CVehicle * pOurVehicle, CVehicle * pTargetVehicle, float FollowDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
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
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1869
   DWARF DIE: 4d8b12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::TellCarToFollowOtherCar
               (CVehicle *pOurVehicle,CVehicle *pTargetVehicle,float FollowDistance)

{
  CVehicleFlags CVar1;
  byte bVar2;
  CVehicleFlags CVar3;
  
  (pOurVehicle->AutoPilot).pTargetEntity = (CEntity *)pTargetVehicle;
  CEntity::RegisterReference((CEntity *)pTargetVehicle,&(pOurVehicle->AutoPilot).pTargetEntity);
  CCarCtrl::JoinCarWithRoadSystem(pOurVehicle);
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar3 = pOurVehicle->m_nVehicleFlags;
  bVar2 = (pOurVehicle->AutoPilot).CruiseSpeed;
  (pOurVehicle->AutoPilot).Mission = '4';
  CVar1 = (CVehicleFlags)((ulong)CVar3 | 0x10);
  if (((ulong)CVar3 & 0x20000000000) != 0) {
    CVar1 = (CVehicleFlags)((ulong)CVar3 & 0xffffffffffffffef);
  }
  pOurVehicle->m_nVehicleFlags = CVar1;
  if (bVar2 < 7) {
    bVar2 = 6;
  }
  (pOurVehicle->AutoPilot).CruiseSpeed = bVar2;
  (pOurVehicle->AutoPilot).FollowCarDistance = (UInt8)(int)FollowDistance;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa658` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4aa658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000020, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4aa65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8)` | Store value to memory address |
| 3 | `0x4aa65c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4aa65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4aa65c` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x4aa66c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x4aa66c` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x4aa674` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4aa678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4aa678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4aa67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x4aa67c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4aa67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4aa684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x34, 1)` | Store value to memory address |
| 15 | `0x4aa684` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4aa684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4aa688` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100000e0, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 18 | `0x4aa688` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 19 | `0x4aa68c` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Bitwise OR |
| 20 | `0x4aa68c` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x4aa690` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100000f0, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 22 | `0x4aa690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4aa690` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 24 | `0x4aa698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4aa698` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4aa698` | **COPY** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000f8, 8)` | Direct copy/assignment of a value |
| 27 | `0x4aa698` | **COPY** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000100, 8)` | Direct copy/assignment of a value |
| 28 | `0x4aa698` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 29 | `0x4aa698` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x4aa6a0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x4aa6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 32 | `0x4aa6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4aa6a8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 34 | `0x4aa6a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4aa6a8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 36 | `0x4aa6a8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4aa6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 38 | `0x4aa6ac` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4aa6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4aa6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x4aa6b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4aa6b0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4aa6b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4aa6c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOurVehicle | (register, 0x4000, 8) | ? | — | 36 | 204 | 168 |
| FollowDistance | (register, 0x5000, 4) | ? | — | 72 | 72 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 214 | 215 | 1 |
| CVar3 | (register, 0x4048, 8) | ? | — | 38 | 218 | 180 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 84 | 180 | 96 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 179 | 180 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 40 | 180 | 140 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 75 | 111 | 36 |
| CVar1 | (unique, 0x100000c0, 8) | ? | — | 111 | 212 | 101 |
| CVar1 | (unique, 0x100000c8, 8) | ? | — | 111 | 213 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOurVehicle | CVehicle * | 1 |
| FollowDistance | float | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x4aa6a8 | STORE@0x4aa6ac |
| CVar1 | (unique, 0x3b500, 8) | 0x4aa698 | STORE@0x4aa6a4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aa644 | — |
| block_1 | BlockNode | B1 | 0x4aa698 | — |
| block_2 | BlockNode | B2 | 0x4aa698 | — |
| block_3 | BlockNode | B3 | 0x4aa6a8 | — |
| block_4 | BlockNode | B4 | 0x4aa6a8 | — |
| stmt_0 | StmtNode | assignment | 0x4aa658 | 0 |
| expr_1 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aa658 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000020, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4aa65c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aa65c | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aa65c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aa65c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4aa66c | 6 |
| expr_13 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aa66c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4aa674 | 8 |
| expr_17 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4aa678 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aa678 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4aa67c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aa67c | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4aa67c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4aa684 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x34, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aa684 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4aa684 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x2a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aa688 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e0, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4aa688 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aa68c | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4aa68c | 20 |
| expr_41 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4aa690 | 21 |
| expr_43 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100000f0, 8), (const, 0x20000000000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4aa690 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4aa690 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4aa698 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4aa698 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4aa698 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4aa698 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4aa698 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4aa698 | 29 |
| expr_59 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aa6a0 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x4aa6a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4aa6a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4aa6a8 | 33 |
| expr_67 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4aa6a8 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4aa6a8 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 1) (const, 0x6, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4aa6a8 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 1) (unique, 0x4a100, 1), (unique, 0x3b200, 1) | — | — |
| stmt_74 | StmtNode | store | 0x4aa6ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aa6ac | 38 |
| expr_77 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4aa6ac | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4aa6b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4aa6b0 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4aa6b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4aa6b0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x4e, 8) | — | — |
| stmt_88 | StmtNode | return | 0x4aa6c0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aa658 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 1 | 0x4aa658 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x10000020, 8), (const, 0x90, 8) | inferred |
| 2 | 0x4aa65c | *((unique, 0xc200, 8)) = (unique, 0x100000d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8) | exact |
| 3 | 0x4aa65c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 4 | 0x4aa65c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x90, 8) | inferred |
| 5 | 0x4aa65c | (unique, 0x100000d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x4aa66c | (ram, 0x325aa0, 8)((unique, 0x100000d8, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4aa66c | (unique, 0x100000d8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x4aa674 | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4aa678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4aa678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 11 | 0x4aa67c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x4aa67c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x4aa67c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x40, 8) | inferred |
| 14 | 0x4aa684 | *((unique, 0xbc00, 8)) = (const, 0x34, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x34, 1) | exact |
| 15 | 0x4aa684 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 16 | 0x4aa684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x2a, 8) | inferred |
| 17 | 0x4aa688 | (register, 0x4040, 8) = int_and((unique, 0x100000e0, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4040, 8) | (unique, 0x100000e0, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 18 | 0x4aa688 | (unique, 0x100000e0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000e0, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x4aa68c | (register, 0x4068, 8) = int_or((unique, 0x100000e8, 8), (const, 0x10, 8)) | (register, 0x4068, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4aa68c | (unique, 0x100000e8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x4aa690 | (unique, 0x7e500, 8) = int_and((unique, 0x100000f0, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100000f0, 8), (const, 0x20000000000, 8) | inferred |
| 22 | 0x4aa690 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4aa690 | (unique, 0x100000f0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000f0, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x4aa698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4aa698 | (unique, 0x3b500, 8) = phi((unique, 0x100000c0, 8), (unique, 0x100000c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | inferred |
| 26 | 0x4aa698 | (unique, 0x100000c0, 8) = copy((unique, 0x100000f8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000f8, 8) | inferred |
| 27 | 0x4aa698 | (unique, 0x100000c8, 8) = copy((unique, 0x10000100, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000100, 8) | inferred |
| 28 | 0x4aa698 | (unique, 0x100000f8, 8) = cast((register, 0x4068, 8)) | (unique, 0x100000f8, 8) | (register, 0x4068, 8) | inferred |
| 29 | 0x4aa698 | (unique, 0x10000100, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x4aa6a0 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x4aa6a4 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 32 | 0x4aa6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 33 | 0x4aa6a8 | (unique, 0x3600, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 34 | 0x4aa6a8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 35 | 0x4aa6a8 | (unique, 0x3b200, 1) = copy((const, 0x6, 1)) | (unique, 0x3b200, 1) | (const, 0x6, 1) | inferred |
| 36 | 0x4aa6a8 | (unique, 0x3b200, 1) = phi((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 37 | 0x4aa6ac | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 38 | 0x4aa6ac | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x4aa6ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x40, 8) | inferred |
| 40 | 0x4aa6b0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x4aa6b0 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 42 | 0x4aa6b0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4aa6b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x4e, 8) | inferred |
| 44 | 0x4aa6c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa644\n0x4aa698"]
    BB1["Block 1\n0x4aa698\n0x4aa698"]
    BB2["Block 2\n0x4aa698\n0x4aa6a8"]
    BB3["Block 3\n0x4aa6a8\n0x4aa6a8"]
    BB4["Block 4\n0x4aa6a8\n0x4aa6c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa644 | 0x4aa698 | 0 | 2 |
| 1 | 0x4aa698 | 0x4aa698 | 1 | 1 |
| 2 | 0x4aa698 | 0x4aa6a8 | 2 | 2 |
| 3 | 0x4aa6a8 | 0x4aa6a8 | 1 | 1 |
| 4 | 0x4aa6a8 | 0x4aa6c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa644\n0x4aa6c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aa644 | 0x4aa6c3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOurVehicle | CVehicle * |
| parameter | FollowDistance | float |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellCarToFollowOtherCar["TellCarToFollowOtherCar"]
    TellCarToFollowOtherCar_caller["TellCarToFollowOtherCar"]
    TellCarToFollowOtherCar_caller --> TellCarToFollowOtherCar
    RegisterReference_callee["RegisterReference"]
    TellCarToFollowOtherCar -->|"call"| RegisterReference_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    TellCarToFollowOtherCar -->|"call"| JoinCarWithRoadSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellCarToFollowOtherCar` | `CCarAI` | `0x32a7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4aa66c` | No | Yes | RegisterReference |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x4aa674` | No | Yes | JoinCarWithRoadSystem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946498` | — | — | DATA | No | Yes |
| `0x32a7dc` | CCarAI::TellCarToFollowOtherCar | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871238` | — | — | INDIRECTION | No | Yes |
| `0x8b2260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::TellCarToFollowOtherCar | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

