# Function: `CleanUpThisVehicle`

> **Qualified Name:** `CTheScripts::CleanUpThisVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a2b0` |
| **Signature** | `void CleanUpThisVehicle(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x51a2b0` .. `0x51a31f` |

## Function Metadata

**Comment:**

script5.cpp:7074
DWARF DIE: 6d6b40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a2b0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void CleanUpThisVehicle(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromInterestingVehicleList @ 0x319a90 | CCarCtrl
 * CALLEE: StopPlaybackRecordedCar @ 0x32b9e0 | CVehicleRecording
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:7074
   DWARF DIE: 6d6b40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::CleanUpThisVehicle(CVehicle *pVehicle)

{
  CPhysicalFlags CVar1;
  
  if ((pVehicle != (CVehicle *)0x0) && (pVehicle->VehicleCreatedBy == '\x02')) {
    CVar1 = (pVehicle->super_CPhysical).m_nPhysicalFlags;
    pVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xfffffffffffffff7);
    (pVehicle->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 & 0xffffdffb);
    CCarCtrl::RemoveFromInterestingVehicleList(pVehicle);
    CVehicleRecording::StopPlaybackRecordedCar(pVehicle);
    CVehicle::SetVehicleCreatedBy(pVehicle,1,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a2c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x51a2c0` | **CBRANCH** | `` | `(ram, 0x51a314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51a2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x51a2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x51a2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x51a2cc` | **CBRANCH** | `` | `(ram, 0x51a314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x51a2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x51a2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x51a2d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x51a2d4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x51a2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x51a2e0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000069, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 12 | `0x51a2e0` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x51a2e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000071, 4), (const, 0xffffdffb, 4)` | Bitwise AND |
| 14 | `0x51a2e4` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x51a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000075, 8)` | Store value to memory address |
| 16 | `0x51a2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x51a2e8` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x51a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007d, 4)` | Store value to memory address |
| 19 | `0x51a2ec` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x51a2ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x51a2ec` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 22 | `0x51a2f0` | **CALL** | `` | `(ram, 0x319a90, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x51a2f8` | **CALL** | `` | `(ram, 0x32b9e0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x51a310` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 25 | `0x51a310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x51a31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 17 | 172 | 155 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 177 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a2b0 | — |
| block_1 | BlockNode | B1 | 0x51a2c4 | — |
| block_2 | BlockNode | B2 | 0x51a314 | — |
| block_3 | BlockNode | B3 | 0x51a2d0 | — |
| stmt_0 | StmtNode | assignment | 0x51a2c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x51a2c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x51a314, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x51a2c4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51a2c4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a2c8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x51a2cc | 5 |
| expr_11 | ExprNode | None (ram, 0x51a314, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x51a2d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51a2d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_16 | StmtNode | load | 0x51a2d4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x51a2d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a2d4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a2e0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000069, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a2e4 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000071, 4), (const, 0xffffdffb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x51a2e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x51a2e8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000075, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a2e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a2e8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | store | 0x51a2ec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a2ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x51a2ec | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a2ec | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 4) (unique, 0x24900, 4) | — | — |
| stmt_44 | StmtNode | call | 0x51a2f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x319a90, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x51a2f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x32b9e0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x51a310 | 24 |
| expr_49 | ExprNode | None (ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x51a310 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x51a31c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a2c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x51a2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x51a314, 1) |  | (ram, 0x51a314, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x51a2c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x51a2c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 4 | 0x51a2c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x51a2cc | if ((register, 0x108, 1)) goto (ram, 0x51a314, 1) |  | (ram, 0x51a314, 1), (register, 0x108, 1) | inferred |
| 6 | 0x51a2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x51a2d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 8 | 0x51a2d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x51a2d4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x51a2d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x64, 8) | inferred |
| 11 | 0x51a2e0 | (register, 0x4040, 8) = int_and((unique, 0x10000069, 8), (const, 0xfffffffffffffff7, 8)) | (register, 0x4040, 8) | (unique, 0x10000069, 8), (const, 0xfffffffffffffff7, 8) | inferred |
| 12 | 0x51a2e0 | (unique, 0x10000069, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x51a2e4 | (unique, 0x24900, 4) = int_and((unique, 0x10000071, 4), (const, 0xffffdffb, 4)) | (unique, 0x24900, 4) | (unique, 0x10000071, 4), (const, 0xffffdffb, 4) | inferred |
| 14 | 0x51a2e4 | (unique, 0x10000071, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000071, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x51a2e8 | *((unique, 0xc200, 8)) = (unique, 0x10000075, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000075, 8) | exact |
| 16 | 0x51a2e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 17 | 0x51a2e8 | (unique, 0x10000075, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x51a2ec | *((unique, 0xc000, 8)) = (unique, 0x1000007d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007d, 4) | exact |
| 19 | 0x51a2ec | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x51a2ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x64, 8) | inferred |
| 21 | 0x51a2ec | (unique, 0x1000007d, 4) = cast((unique, 0x24900, 4)) | (unique, 0x1000007d, 4) | (unique, 0x24900, 4) | inferred |
| 22 | 0x51a2f0 | (ram, 0x319a90, 8)((register, 0x4000, 8)) |  | (ram, 0x319a90, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x51a2f8 | (ram, 0x32b9e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b9e0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x51a310 | (ram, 0x31d660, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d660, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 25 | 0x51a310 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x51a31c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x51a2b0\n0x51a2c0"]
    BB1["Block 1\n0x51a2c4\n0x51a2cc"]
    BB2["Block 2\n0x51a314\n0x51a31c"]
    BB3["Block 3\n0x51a2d0\n0x51a310"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a2b0 | 0x51a2c0 | 0 | 2 |
| 1 | 0x51a2c4 | 0x51a2cc | 1 | 2 |
| 2 | 0x51a314 | 0x51a31c | 2 | 0 |
| 3 | 0x51a2d0 | 0x51a310 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x51a2b0\n0x51a2c3"]
    BB1["Block 1\n0x51a2c4\n0x51a2cf"]
    BB2["Block 2\n0x51a2d0\n0x51a313"]
    BB3["Block 3\n0x51a314\n0x51a31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a2b0 | 0x51a2c3 | 5 |
| 1 | 0x51a2c4 | 0x51a2cf | 3 |
| 2 | 0x51a2d0 | 0x51a313 | 17 |
| 3 | 0x51a314 | 0x51a31f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319a90, 8) |
| call_arg | callee: (ram, 0x32b9e0, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpThisVehicle["CleanUpThisVehicle"]
    CleanUpThisVehicle_caller["CleanUpThisVehicle"]
    CleanUpThisVehicle_caller --> CleanUpThisVehicle
    RemoveFromInterestingVehicleList_callee["RemoveFromInterestingVehicleList"]
    CleanUpThisVehicle -->|"call"| RemoveFromInterestingVehicleList_callee
    StopPlaybackRecordedCar_callee["StopPlaybackRecordedCar"]
    CleanUpThisVehicle -->|"call"| StopPlaybackRecordedCar_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    CleanUpThisVehicle -->|"call"| SetVehicleCreatedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpThisVehicle` | `CTheScripts` | `0x322640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromInterestingVehicleList` | `CCarCtrl` | `0x319a90` | `0x51a2f0` | No | Yes | RemoveFromInterestingVehicleList |
| `StopPlaybackRecordedCar` | `CVehicleRecording` | `0x32b9e0` | `0x51a2f8` | No | Yes | StopPlaybackRecordedCar |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x51a310` | No | Yes | SetVehicleCreatedBy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423d0` | — | — | DATA | No | Yes |
| `0x32264c` | CTheScripts::CleanUpThisVehicle | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ee0` | — | — | INDIRECTION | No | Yes |
| `0x8ba140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::CleanUpThisVehicle | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

