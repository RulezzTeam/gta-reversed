# Function: `GetCarToParkAtCoors`

> **Qualified Name:** `CCarAI::GetCarToParkAtCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9eb8` |
| **Signature** | `float GetCarToParkAtCoors(CVehicle * pVehicle, CVector * pTargetCoors)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4a9eb8` .. `0x4a9f23` |

## Function Metadata

**Comment:**

carai.cpp:1605
DWARF DIE: 4d82cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9eb8
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float GetCarToParkAtCoors(CVehicle * pVehicle, CVector * pTargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarToGoToCoors @ 0x4a9a78 | CCarAI
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1605
   DWARF DIE: 4d82cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarAI::GetCarToParkAtCoors(CVehicle *pVehicle,CVector *pTargetCoors)

{
  CSimpleTransform *pCVar1;
  CVehicleFlags CVar2;
  CMatrix *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  GetCarToGoToCoors(pVehicle,pTargetCoors,0,true);
  CVar2 = pVehicle->m_nVehicleFlags;
  (pVehicle->AutoPilot).CruiseSpeed = '\n';
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar2 | 0x400000000);
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar4 = (pCVar1->m_translate).super_RwV3d.x;
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar6 = (pTargetCoors->super_RwV3d).x;
  uVar7 = (pTargetCoors->super_RwV3d).y;
  return SQRT(((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6) +
              ((float)uVar5 - (float)uVar7) * ((float)uVar5 - (float)uVar7));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9ed4` | **CALL** | `` | `(ram, 0x4a9a78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1 | `0x4a9ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4a9ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 4 | `0x4a9ee0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a9ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a9ee4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4a9ee4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a9ee4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a9ee4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a9ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a9ee8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000012a, 8), (const, 0x400000000, 8)` | Bitwise OR |
| 12 | `0x4a9ee8` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x4a9eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000132, 8)` | Store value to memory address |
| 14 | `0x4a9eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9eec` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x4a9ef0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a9ef0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a9ef0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a9ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a9ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a9ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4a9efc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a9efc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a9efc` | **COPY** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4a9efc` | **COPY** | `(unique, 0x10000122, 8)` | `(unique, 0x1000013a, 8)` | Direct copy/assignment of a value |
| 26 | `0x4a9efc` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a9f00` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a9f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 34 | `0x4a9f00` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 35 | `0x4a9f04` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a9f04` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9f04` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a9f04` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a9f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 40 | `0x4a9f04` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 41 | `0x4a9f0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | Floating-point subtraction |
| 42 | `0x4a9f0c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4)` | Floating-point subtraction |
| 43 | `0x4a9f0c` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 44 | `0x4a9f0c` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 45 | `0x4a9f0c` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 46 | `0x4a9f0c` | **CAST** | `(unique, 0x1000014e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 47 | `0x4a9f10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x4a9f10` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 49 | `0x4a9f14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 50 | `0x4a9f18` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 51 | `0x4a9f20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 52 | `0x4a9f20` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 112 | 211 | 99 |
| pCVar1 | (unique, 0x1000011a, 8) | ? | — | 112 | 224 | 112 |
| pCVar1 | (unique, 0x10000122, 8) | ? | — | 112 | 225 | 113 |
| CVar2 | (register, 0x4040, 8) | ? | — | 27 | 226 | 199 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 33 | 193 | 160 |
| uVar4 | (register, 0x5000, 4) | ? | — | 215 | 229 | 14 |
| uVar5 | (register, 0x5004, 4) | ? | — | 216 | 231 | 15 |
| uVar6 | (register, 0x5020, 4) | ? | — | 222 | 230 | 8 |
| pVehicle | (register, 0x4000, 8) | ? | — | 25 | 191 | 166 |
| uVar7 | (register, 0x5024, 4) | ? | — | 223 | 232 | 9 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 25 | 219 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pTargetCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | undefined4 | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9efc | PTRSUB@0x4a9f00, PTRSUB@0x4a9f00 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9eb8 | — |
| block_1 | BlockNode | B1 | 0x4a9efc | — |
| block_2 | BlockNode | B2 | 0x4a9efc | — |
| stmt_0 | StmtNode | call | 0x4a9ed4 | 0 |
| expr_1 | ExprNode | None (ram, 0x4a9a78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_2 | StmtNode | load | 0x4a9ed8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9ed8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4a9ee0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a9ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a9ee0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a9ee4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9ee4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9ee4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9ee4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9ee4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9ee8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012a, 8), (const, 0x400000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9ee8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4a9eec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000132, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9eec | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9eec | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9ef0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9ef0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9ef0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9ef0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9ef4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a9ef8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4a9efc | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9efc | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a9efc | 24 |
| expr_49 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9efc | 25 |
| expr_51 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9efc | 26 |
| expr_53 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9f00 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9f00 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9f00 | 29 |
| expr_59 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9f00 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9f00 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9f00 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a9f00 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a9f00 | 34 |
| expr_69 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9f04 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9f04 | 36 |
| expr_73 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9f04 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9f04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4a9f04 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4a9f04 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9f0c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x10000142, 4), (unique, 0x10000146, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a9f0c | 42 |
| expr_85 | ExprNode | (register, 0x5004, 4) (unique, 0x1000014a, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a9f0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000142, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a9f0c | 44 |
| expr_89 | ExprNode | (unique, 0x10000146, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a9f0c | 45 |
| expr_91 | ExprNode | (unique, 0x1000014a, 4) (register, 0x5004, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a9f0c | 46 |
| expr_93 | ExprNode | (unique, 0x1000014e, 4) (register, 0x5024, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9f10 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a9f10 | 48 |
| expr_97 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9f14 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9f18 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | return | 0x4a9f20 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9f20 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9ed4 | (ram, 0x4a9a78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x4a9a78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x4a9ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4a9ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 3 | 0x4a9ee0 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 4 | 0x4a9ee0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 5 | 0x4a9ee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x40, 8) | inferred |
| 6 | 0x4a9ee4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4a9ee4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a9ee4 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a9ee4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a9ee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4a9ee8 | (register, 0x4040, 8) = int_or((unique, 0x1000012a, 8), (const, 0x400000000, 8)) | (register, 0x4040, 8) | (unique, 0x1000012a, 8), (const, 0x400000000, 8) | inferred |
| 12 | 0x4a9ee8 | (unique, 0x1000012a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x4a9eec | *((unique, 0xc200, 8)) = (unique, 0x10000132, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000132, 8) | exact |
| 14 | 0x4a9eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 15 | 0x4a9eec | (unique, 0x10000132, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x4a9ef0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a9ef0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a9ef0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a9ef0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4a9ef4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x4a9ef8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a9efc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4a9efc | (unique, 0x3b500, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 24 | 0x4a9efc | (unique, 0x1000011a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4a9efc | (unique, 0x10000122, 8) = copy((unique, 0x1000013a, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000013a, 8) | inferred |
| 26 | 0x4a9efc | (unique, 0x1000013a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4a9f00 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a9f00 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a9f00 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a9f00 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a9f00 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a9f00 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a9f00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 34 | 0x4a9f00 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 35 | 0x4a9f04 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a9f04 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a9f04 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a9f04 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4a9f04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 40 | 0x4a9f04 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 41 | 0x4a9f0c | (register, 0x5000, 4) = float_sub((unique, 0x10000142, 4), (unique, 0x10000146, 4)) | (register, 0x5000, 4) | (unique, 0x10000142, 4), (unique, 0x10000146, 4) | inferred |
| 42 | 0x4a9f0c | (register, 0x5004, 4) = float_sub((unique, 0x1000014a, 4), (unique, 0x1000014e, 4)) | (register, 0x5004, 4) | (unique, 0x1000014a, 4), (unique, 0x1000014e, 4) | inferred |
| 43 | 0x4a9f0c | (unique, 0x10000142, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000142, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x4a9f0c | (unique, 0x10000146, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000146, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x4a9f0c | (unique, 0x1000014a, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000014a, 4) | (register, 0x5004, 4) | inferred |
| 46 | 0x4a9f0c | (unique, 0x1000014e, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000014e, 4) | (register, 0x5024, 4) | inferred |
| 47 | 0x4a9f10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4a9f10 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 49 | 0x4a9f14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 50 | 0x4a9f18 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x4a9f20 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 52 | 0x4a9f20 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9eb8\n0x4a9efc"]
    BB1["Block 1\n0x4a9efc\n0x4a9efc"]
    BB2["Block 2\n0x4a9efc\n0x4a9f20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9eb8 | 0x4a9efc | 0 | 2 |
| 1 | 0x4a9efc | 0x4a9efc | 1 | 1 |
| 2 | 0x4a9efc | 0x4a9f20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9eb8\n0x4a9f23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9eb8 | 0x4a9f23 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pTargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9a78, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarToParkAtCoors["GetCarToParkAtCoors"]
    GetCarToParkAtCoors_caller["GetCarToParkAtCoors"]
    GetCarToParkAtCoors_caller --> GetCarToParkAtCoors
    GetCarToGoToCoors_callee["GetCarToGoToCoors"]
    GetCarToParkAtCoors -->|"call"| GetCarToGoToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToParkAtCoors` | `CCarAI` | `0x31e310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarToGoToCoors` | `CCarAI` | `0x4a9a78` | `0x4a9ed4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940238` | — | — | DATA | No | Yes |
| `0x31e31c` | CCarAI::GetCarToParkAtCoors | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871208` | — | — | INDIRECTION | No | Yes |
| `0x8b2180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::GetCarToParkAtCoors | CCarAI | WRITE | Yes | Yes |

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

