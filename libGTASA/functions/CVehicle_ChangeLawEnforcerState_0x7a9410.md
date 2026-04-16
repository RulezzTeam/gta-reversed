# Function: `ChangeLawEnforcerState`

> **Qualified Name:** `CVehicle::ChangeLawEnforcerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9410` |
| **Signature** | `void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7a9410` .. `0x7a945f` |

## Function Metadata

**Comment:**

Vehicle.cpp:3285
DWARF DIE: 11c314d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9410
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3285
   DWARF DIE: 11c314d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState) */

void __thiscall CVehicle::ChangeLawEnforcerState(CVehicle *this,Bool8 NewState)

{
  CVehicleFlags CVar1;
  
  CVar1 = this->m_nVehicleFlags;
  if (NewState == '\0') {
    if (((ulong)CVar1 & 1) != 0) {
      this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar1 & 0xfffffffffffffffe);
      CCarCtrl::NumLawEnforcerCars = CCarCtrl::NumLawEnforcerCars + -1;
    }
  }
  else if (((ulong)CVar1 & 1) == 0) {
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar1 | 1);
    CCarCtrl::NumLawEnforcerCars = CCarCtrl::NumLawEnforcerCars + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a9410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7a9418` | **CBRANCH** | `` | `(ram, 0x7a943c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a941c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7a941c` | **CBRANCH** | `` | `(ram, 0x7a945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a941c` | **INT_AND** | `(unique, 0x10000000, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8)` | Bitwise AND |
| 7 | `0x7a941c` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x7a9420` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000004e, 8), (const, 0x1, 8)` | Bitwise OR |
| 9 | `0x7a9420` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x7a9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 11 | `0x7a9424` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a9424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a9424` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x7a9434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76824, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x7a9438` | **BRANCH** | `` | `(ram, 0x7a9458, 1)` | Unconditional jump to target address |
| 16 | `0x7a943c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x7a943c` | **CBRANCH** | `` | `(ram, 0x7a945c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a943c` | **INT_AND** | `(unique, 0x10000008, 8)` | `(unique, 0x1000002e, 8), (const, 0x1, 8)` | Bitwise AND |
| 19 | `0x7a943c` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x7a9440` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000036, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 21 | `0x7a9440` | **CAST** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x7a9444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8)` | Store value to memory address |
| 23 | `0x7a9444` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a9444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a9444` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x7a9454` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76824, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x7a945c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x7a945c` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 29 | `0x7a945c` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (unique, 0x22f00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 107 | 2 |
| CVar1 | (register, 0x4040, 8) | ? | — | 1 | 114 | 113 |
| NewState | (register, 0x4008, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| NewState | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9410 | — |
| block_1 | BlockNode | B1 | 0x7a943c | — |
| block_2 | BlockNode | B2 | 0x7a9440 | — |
| block_3 | BlockNode | B3 | 0x7a941c | — |
| block_4 | BlockNode | B4 | 0x7a9420 | — |
| block_5 | BlockNode | B5 | 0x7a945c | — |
| stmt_0 | StmtNode | load | 0x7a9410 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9410 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9418 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7a9418 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a943c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a941c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a941c | 5 |
| expr_11 | ExprNode | None (ram, 0x7a945c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a941c | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000046, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a941c | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a9420 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004e, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9420 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7a9424 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9424 | 11 |
| expr_23 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xd, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9424 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a9424 | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a9434 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa76824, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7a9438 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a9458, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a943c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7a943c | 17 |
| expr_35 | ExprNode | None (ram, 0x7a945c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a943c | 18 |
| expr_37 | ExprNode | (unique, 0x10000008, 8) (unique, 0x1000002e, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a943c | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a9440 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000036, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a9440 | 21 |
| expr_43 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7a9444 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a9444 | 23 |
| expr_47 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a9444 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a9444 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a9454 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa76824, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | return | 0x7a945c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a945c | 28 |
| expr_57 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a945c | 29 |
| expr_59 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4), (unique, 0x22f00, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a9410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x7a9418 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7a9418 | if ((unique, 0x31500, 1)) goto (ram, 0x7a943c, 1) |  | (ram, 0x7a943c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7a941c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a941c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a945c, 1) |  | (ram, 0x7a945c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7a941c | (unique, 0x10000000, 8) = int_and((unique, 0x10000046, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000046, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7a941c | (unique, 0x10000046, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7a9420 | (register, 0x4040, 8) = int_or((unique, 0x1000004e, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000004e, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7a9420 | (unique, 0x1000004e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x7a9424 | *((unique, 0xc200, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | exact |
| 11 | 0x7a9424 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xd, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xd, 4) | inferred |
| 12 | 0x7a9424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 13 | 0x7a9424 | (unique, 0x10000056, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x7a9434 | (unique, 0x22f00, 4) = (ram, 0xa76824, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa76824, 4), (const, 0x1, 4) | exact |
| 15 | 0x7a9438 | branch((ram, 0x7a9458, 1)) |  | (ram, 0x7a9458, 1) | inferred |
| 16 | 0x7a943c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a943c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a945c, 1) |  | (ram, 0x7a945c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x7a943c | (unique, 0x10000008, 8) = int_and((unique, 0x1000002e, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x1000002e, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7a943c | (unique, 0x1000002e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002e, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x7a9440 | (register, 0x4040, 8) = int_and((unique, 0x10000036, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000036, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 21 | 0x7a9440 | (unique, 0x10000036, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x7a9444 | *((unique, 0xc200, 8)) = (unique, 0x1000003e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8) | exact |
| 23 | 0x7a9444 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x27, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x27, 4) | inferred |
| 24 | 0x7a9444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 25 | 0x7a9444 | (unique, 0x1000003e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x7a9454 | (unique, 0x78c00, 4) = (ram, 0xa76824, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76824, 4), (const, 0xffffffff, 4) | exact |
| 27 | 0x7a945c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x7a945c | (ram, 0xa76824, 4) = copy((ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4) | inferred |
| 29 | 0x7a945c | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (unique, 0x22f00, 4), (uniq... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9410\n0x7a9418"]
    BB1["Block 1\n0x7a943c\n0x7a943c"]
    BB2["Block 2\n0x7a9440\n0x7a9454"]
    BB3["Block 3\n0x7a941c\n0x7a941c"]
    BB4["Block 4\n0x7a9420\n0x7a9438"]
    BB5["Block 5\n0x7a945c\n0x7a945c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9410 | 0x7a9418 | 0 | 2 |
| 1 | 0x7a943c | 0x7a943c | 1 | 2 |
| 2 | 0x7a9440 | 0x7a9454 | 1 | 1 |
| 3 | 0x7a941c | 0x7a941c | 1 | 2 |
| 4 | 0x7a9420 | 0x7a9438 | 1 | 1 |
| 5 | 0x7a945c | 0x7a945c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9410\n0x7a941b"]
    BB1["Block 1\n0x7a941c\n0x7a941f"]
    BB2["Block 2\n0x7a9420\n0x7a943b"]
    BB3["Block 3\n0x7a943c\n0x7a943f"]
    BB4["Block 4\n0x7a9440\n0x7a9457"]
    BB5["Block 5\n0x7a9458\n0x7a945b"]
    BB6["Block 6\n0x7a945c\n0x7a945f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9410 | 0x7a941b | 3 |
| 1 | 0x7a941c | 0x7a941f | 1 |
| 2 | 0x7a9420 | 0x7a943b | 7 |
| 3 | 0x7a943c | 0x7a943f | 1 |
| 4 | 0x7a9440 | 0x7a9457 | 6 |
| 5 | 0x7a9458 | 0x7a945b | 1 |
| 6 | 0x7a945c | 0x7a945f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | NewState | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeLawEnforcerState["ChangeLawEnforcerState"]
    ChangeLawEnforcerState_caller["ChangeLawEnforcerState"]
    ChangeLawEnforcerState_caller --> ChangeLawEnforcerState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949348` | — | — | DATA | No | Yes |
| `0x33053c` | CVehicle::ChangeLawEnforcerState | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885960` | — | — | INDIRECTION | No | Yes |
| `0x906de0` | — | — | DATA | No | Yes |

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
