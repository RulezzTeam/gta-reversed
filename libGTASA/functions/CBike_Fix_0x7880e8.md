# Function: `Fix`

> **Qualified Name:** `CBike::Fix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7880e8` |
| **Signature** | `void Fix(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7880e8` .. `0x78810b` |

## Function Metadata

**Comment:**

Bike.cpp:5149
DWARF DIE: 10f6eda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Fix(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7880e8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void Fix(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CBike * | CBike
 * TYPE: /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChang | /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChangeColour   ""
   0   UInt8:1(1)   1   bPanelsAreThougher   ""
   0   UInt8:1(2)   1   bWaterTight   ""
   0   UInt8:1(3)   1   bGettingPickedUp   ""
   0   UInt8:1(4)   1   bOnSideStand   ""
   0   UInt8:1(5)   1   bPlayerBoost   ""
   0   UInt8:1(6)   1   bEngineOnFire   ""
   0   UInt8:1(7)   1   bWheelieForCamera   ""
}
Length: 1 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5149
   DWARF DIE: 10f6eda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Fix(CBike * this) */

void __thiscall CBike::Fix(CBike *this)

{
  CBikeFlags CVar1;
  CVehicleFlags CVar2;
  
  CVar2 = (this->super_CVehicle).m_nVehicleFlags;
  CVar1 = this->m_nBikeFlags;
  this->m_nWheelStatus[0] = '\0';
  this->m_nWheelStatus[1] = '\0';
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar2 & 0xfffffffffffeffff);
  this->m_nBikeFlags = (CBikeFlags)((byte)CVar1 & 0xbf);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7880e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7880e8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7880e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7880ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7880ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7880f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x7880f4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7880f4` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7880f4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7880f4` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7880f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7880f8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000068, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 12 | `0x7880f8` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x7880fc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10000070, 1), (const, 0xbf, 1)` | Bitwise AND |
| 14 | `0x7880fc` | **CAST** | `(unique, 0x10000070, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x788100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 16 | `0x788100` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x788100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x788100` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x788104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000079, 1)` | Store value to memory address |
| 20 | `0x788104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x788104` | **CAST** | `(unique, 0x10000079, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 22 | `0x788108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (register, 0x4040, 8) | ? | — | 1 | 48 | 47 |
| this | (register, 0x4000, 8) | ? | — | 34 | 45 | 11 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 49 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7880e8 | — |
| stmt_0 | StmtNode | load | 0x7880e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7880e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7880e8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7880ec | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7880ec | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7880f4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7880f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x84c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7880f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x7880f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x84c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7880f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | store | 0x7880f4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7880f8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000068, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7880f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7880fc | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 1) (unique, 0x10000070, 1), (const, 0xbf, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7880fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | store | 0x788100 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x788100 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x788100 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x568, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x788100 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x788104 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000079, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x788104 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x788104 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 1) (unique, 0x24900, 1) | — | — |
| stmt_44 | StmtNode | return | 0x788108 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7880e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7880e8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7880e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x568, 8) | inferred |
| 3 | 0x7880ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7880ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 5 | 0x7880f4 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 6 | 0x7880f4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 7 | 0x7880f4 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7880f4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 9 | 0x7880f4 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7880f4 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 11 | 0x7880f8 | (register, 0x4040, 8) = int_and((unique, 0x10000068, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000068, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 12 | 0x7880f8 | (unique, 0x10000068, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x7880fc | (unique, 0x24900, 1) = int_and((unique, 0x10000070, 1), (const, 0xbf, 1)) | (unique, 0x24900, 1) | (unique, 0x10000070, 1), (const, 0xbf, 1) | inferred |
| 14 | 0x7880fc | (unique, 0x10000070, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000070, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x788100 | *((unique, 0xc200, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8) | exact |
| 16 | 0x788100 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x788100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x568, 8) | inferred |
| 18 | 0x788100 | (unique, 0x10000071, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x788104 | *((unique, 0xbc00, 8)) = (unique, 0x10000079, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000079, 1) | exact |
| 20 | 0x788104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 21 | 0x788104 | (unique, 0x10000079, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000079, 1) | (unique, 0x24900, 1) | inferred |
| 22 | 0x788108 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7880e8\n0x788108"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7880e8 | 0x788108 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7880e8\n0x78810b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7880e8 | 0x78810b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d38` | — | — | INDIRECTION | No | Yes |
| `0x903cd8` | — | — | DATA | No | Yes |
| `0x93bfd8` | — | — | DATA | No | Yes |
| `0x93c208` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
