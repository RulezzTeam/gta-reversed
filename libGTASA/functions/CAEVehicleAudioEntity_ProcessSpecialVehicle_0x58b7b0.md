# Function: `ProcessSpecialVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessSpecialVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b7b0` |
| **Signature** | `void ProcessSpecialVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x58b7b0` .. `0x58b913` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9664
DWARF DIE: 914c35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSpecialVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58b7b0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessSpecialVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessDummyRCHeli @ 0x595e28 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyRCCar @ 0x596188 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleRoadNoise @ 0x58c4cc | CAEVehicleAudioEntity
 * CALLEE: ProcessRainOnVehicle @ 0x58bc1c | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyRCPlane @ 0x59639c | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleSkidding @ 0x58c730 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleFlatTyre @ 0x58eb68 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleSirenAlarmHorn @ 0x58cb24 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyGolfCart @ 0x596a38 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyHovercraft @ 0x5966f8 | CAEVehicleAudioEntity
 * CALLEE: ProcessEngineDamage @ 0x58e958 | CAEVehicleAudioEntity
 * TYPE: int | int
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9664
   DWARF DIE: 914c35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSpecialVehicle(CAEVehicleAudioEntity * this, cVehicleParams
   * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessSpecialVehicle
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  short sVar1;
  cVehicleParams *VehicleParams_00;
  cVehicleParams *VehicleParams_01;
  cVehicleParams *VehicleParams_02;
  int iVar2;
  
  sVar1 = (VehicleParams->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar2 = (int)sVar1;
  if (sVar1 < 0x21b) {
    switch(iVar2) {
    case 0x1b3:
    case 0x1c2:
switchD_0058b7f0_caseD_1b3:
      ProcessVehicleRoadNoise(this,VehicleParams);
      ProcessRainOnVehicle(this,VehicleParams_00);
      return;
    case 0x1b9:
switchD_0058b7f0_caseD_1b9:
      ProcessDummyRCCar(this,VehicleParams);
      return;
    case 0x1c9:
      ProcessVehicleRoadNoise(this,VehicleParams);
      ProcessVehicleSkidding(this,VehicleParams);
      ProcessVehicleFlatTyre(this,VehicleParams);
      ProcessVehicleSirenAlarmHorn(this,VehicleParams);
      ProcessDummyGolfCart(this,VehicleParams);
      ProcessRainOnVehicle(this,VehicleParams_01);
      if (((byte)(VehicleParams->pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10) {
        ProcessEngineDamage(this,VehicleParams);
        return;
      }
      break;
    case 0x1d0:
      ProcessDummyRCPlane(this,VehicleParams);
      return;
    case 0x1d1:
    case 0x1f5:
      ProcessDummyRCHeli(this,VehicleParams);
      return;
    }
  }
  else if (iVar2 < 0x248) {
    if (iVar2 == 0x21b) {
      ProcessDummyHovercraft(this,VehicleParams);
      ProcessRainOnVehicle(this,VehicleParams_02);
      ProcessVehicleSirenAlarmHorn(this,VehicleParams);
      return;
    }
    if (iVar2 == 0x234) goto switchD_0058b7f0_caseD_1b9;
  }
  else if ((iVar2 == 0x248) || (iVar2 == 0x24f)) goto switchD_0058b7f0_caseD_1b3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58b7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58b7c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x58b7c8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58b7c8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58b7c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000de, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58b7d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x21b, 2)` | Signed integer less-than (<) |
| 7 | `0x58b7d0` | **CBRANCH** | `` | `(ram, 0x58b808, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58b7d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x58b7f0` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x58b804` | **CALL** | `` | `(ram, 0x595e28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x58b804` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x58b80c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x248, 4)` | Signed integer less-than (<) |
| 13 | `0x58b80c` | **CBRANCH** | `` | `(ram, 0x58b834, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x58b810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x21b, 4)` | Integer equality comparison (==) |
| 15 | `0x58b814` | **CBRANCH** | `` | `(ram, 0x58b8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58b818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 17 | `0x58b81c` | **CBRANCH** | `` | `(ram, 0x58b8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58b830` | **CALL** | `` | `(ram, 0x596188, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x58b830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x58b834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x248, 4)` | Integer equality comparison (==) |
| 21 | `0x58b838` | **CBRANCH** | `` | `(ram, 0x58b844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x58b83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x24f, 4)` | Integer equality comparison (==) |
| 23 | `0x58b840` | **CBRANCH** | `` | `(ram, 0x58b8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x58b84c` | **CALL** | `` | `(ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x58b84c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x58b85c` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x58b85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x58b870` | **CALL** | `` | `(ram, 0x59639c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x58b870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x58b87c` | **CALL** | `` | `(ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x58b888` | **CALL** | `` | `(ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x58b894` | **CALL** | `` | `(ram, 0x58eb68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x58b8a0` | **CALL** | `` | `(ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x58b8ac` | **CALL** | `` | `(ram, 0x596a38, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x58b8ac` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x58b8b4` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x58b8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x58b8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58b8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x58b8bc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58b8bc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x58b8bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58b8c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000010e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 44 | `0x58b8c0` | **CAST** | `(unique, 0x1000010e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x58b8c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 46 | `0x58b8c8` | **CBRANCH** | `` | `(ram, 0x58b900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x58b8d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x58b8e0` | **CALL** | `` | `(ram, 0x5966f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 49 | `0x58b8e0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x58b8e8` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x58b8fc` | **CALL** | `` | `(ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x58b8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x58b910` | **CALL** | `` | `(ram, 0x58e958, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x58b910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | ? | — | 77 | 651 | 574 |
| VehicleParams_02 | (register, 0x4008, 8) | ? | — | 153 | 570 | 417 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 145 | 733 | 588 |
| this | (register, 0x4000, 8) | ? | — | 145 | 305 | 160 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 24 | 651 | 627 |
| VehicleParams_01 | (register, 0x4008, 8) | ? | — | 270 | 579 | 309 |
| VehicleParams_00 | (register, 0x4008, 8) | ? | — | 212 | 583 | 371 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 45

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58b7b0 | — |
| block_1 | BlockNode | B1 | 0x58b808 | — |
| block_2 | BlockNode | B2 | 0x58b834 | — |
| block_3 | BlockNode | B3 | 0x58b83c | — |
| block_4 | BlockNode | B4 | 0x58b810 | — |
| block_5 | BlockNode | B5 | 0x58b8d8 | — |
| block_6 | BlockNode | B6 | 0x58b818 | — |
| block_7 | BlockNode | B7 | 0x58b7d4 | — |
| block_8 | BlockNode | B8 | 0x58b7f4 | — |
| block_9 | BlockNode | B9 | 0x58b860 | — |
| block_10 | BlockNode | B10 | 0x58b874 | — |
| block_11 | BlockNode | B11 | 0x58b900 | — |
| block_12 | BlockNode | B12 | 0x58b820 | — |
| block_13 | BlockNode | B13 | 0x58b8cc | — |
| block_14 | BlockNode | B14 | 0x58b844 | — |
| stmt_0 | StmtNode | load | 0x58b7c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58b7c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58b7c8 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58b7c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58b7c8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58b7c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000de, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58b7d0 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x21b, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x58b7d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x58b808, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x58b7d0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x58b7f0 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | call | 0x58b804 | 10 |
| expr_21 | ExprNode | None (ram, 0x595e28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x58b804 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58b80c | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x248, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x58b80c | 13 |
| expr_27 | ExprNode | None (ram, 0x58b834, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x58b810 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x21b, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x58b814 | 15 |
| expr_31 | ExprNode | None (ram, 0x58b8d8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x58b818 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x234, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x58b81c | 17 |
| expr_35 | ExprNode | None (ram, 0x58b8cc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x58b830 | 18 |
| expr_37 | ExprNode | None (ram, 0x596188, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | return | 0x58b830 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58b834 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x248, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x58b838 | 21 |
| expr_43 | ExprNode | None (ram, 0x58b844, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x58b83c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x24f, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x58b840 | 23 |
| expr_47 | ExprNode | None (ram, 0x58b8cc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x58b84c | 24 |
| expr_49 | ExprNode | None (ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58b84c | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xc5, 4) | — | — |
| stmt_52 | StmtNode | call | 0x58b85c | 26 |
| expr_53 | ExprNode | None (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | return | 0x58b85c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x58b870 | 28 |
| expr_57 | ExprNode | None (ram, 0x59639c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | return | 0x58b870 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x58b87c | 30 |
| expr_61 | ExprNode | None (ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | call | 0x58b888 | 31 |
| expr_63 | ExprNode | None (ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | call | 0x58b894 | 32 |
| expr_65 | ExprNode | None (ram, 0x58eb68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | call | 0x58b8a0 | 33 |
| expr_67 | ExprNode | None (ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | call | 0x58b8ac | 34 |
| expr_69 | ExprNode | None (ram, 0x596a38, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58b8ac | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x10b, 4) | — | — |
| stmt_72 | StmtNode | call | 0x58b8b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | load | 0x58b8b8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58b8b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x58b8bc | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58b8bc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58b8bc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58b8bc | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0x5a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58b8c0 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000010e, 1), (const, 0xf8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x58b8c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x58b8c4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x58b8c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x58b900, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | return | 0x58b8d4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x58b8e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x5966f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58b8e0 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x96, 4) | — | — |
| stmt_100 | StmtNode | call | 0x58b8e8 | 50 |
| expr_101 | ExprNode | None (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | call | 0x58b8fc | 51 |
| expr_103 | ExprNode | None (ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | return | 0x58b8fc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x58b910 | 53 |
| expr_107 | ExprNode | None (ram, 0x58e958, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x58b910 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58b7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58b7c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58b7c8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x58b7c8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x58b7c8 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 5 | 0x58b7c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000de, 8), (const, 0x32, 8) | inferred |
| 6 | 0x58b7d0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x21b, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x21b, 2) | inferred |
| 7 | 0x58b7d0 | if ((unique, 0x2800, 1)) goto (ram, 0x58b808, 1) |  | (ram, 0x58b808, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x58b7d0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x58b7f0 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 10 | 0x58b804 | (ram, 0x595e28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x595e28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x58b804 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x58b80c | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x248, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x248, 4) | inferred |
| 13 | 0x58b80c | if ((unique, 0x2800, 1)) goto (ram, 0x58b834, 1) |  | (ram, 0x58b834, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x58b810 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x21b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x21b, 4) | inferred |
| 15 | 0x58b814 | if ((register, 0x108, 1)) goto (ram, 0x58b8d8, 1) |  | (ram, 0x58b8d8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x58b818 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x234, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x234, 4) | inferred |
| 17 | 0x58b81c | if ((register, 0x108, 1)) goto (ram, 0x58b8cc, 1) |  | (ram, 0x58b8cc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x58b830 | (ram, 0x596188, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x596188, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x58b830 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x58b834 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x248, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x248, 4) | inferred |
| 21 | 0x58b838 | if ((register, 0x108, 1)) goto (ram, 0x58b844, 1) |  | (ram, 0x58b844, 1), (register, 0x108, 1) | inferred |
| 22 | 0x58b83c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x24f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x24f, 4) | inferred |
| 23 | 0x58b840 | if ((register, 0x108, 1)) goto (ram, 0x58b8cc, 1) |  | (ram, 0x58b8cc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x58b84c | (ram, 0x58c4cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x58b84c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xc5, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xc5, 4) | inferred |
| 26 | 0x58b85c | (ram, 0x58bc1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x58b85c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x58b870 | (ram, 0x59639c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x59639c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x58b870 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x58b87c | (ram, 0x58c4cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x58b888 | (ram, 0x58c730, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x58b894 | (ram, 0x58eb68, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58eb68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x58b8a0 | (ram, 0x58cb24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x58b8ac | (ram, 0x596a38, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x596a38, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x58b8ac | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x10b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x10b, 4) | inferred |
| 36 | 0x58b8b4 | (ram, 0x58bc1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x58b8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x58b8b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 39 | 0x58b8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x58b8bc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x58b8bc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 42 | 0x58b8bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0x5a, 8) | inferred |
| 43 | 0x58b8c0 | (unique, 0x24300, 1) = int_and((unique, 0x1000010e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000010e, 1), (const, 0xf8, 1) | inferred |
| 44 | 0x58b8c0 | (unique, 0x1000010e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000010e, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x58b8c4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 46 | 0x58b8c8 | if ((register, 0x108, 1)) goto (ram, 0x58b900, 1) |  | (ram, 0x58b900, 1), (register, 0x108, 1) | inferred |
| 47 | 0x58b8d4 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x58b8e0 | (ram, 0x5966f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5966f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x58b8e0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x96, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x96, 4) | inferred |
| 50 | 0x58b8e8 | (ram, 0x58bc1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x58b8fc | (ram, 0x58cb24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x58b8fc | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x58b910 | (ram, 0x58e958, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58e958, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x58b910 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x58b7b0\n0x58b7d0"]
    BB1["Block 1\n0x58b808\n0x58b80c"]
    BB2["Block 2\n0x58b834\n0x58b838"]
    BB3["Block 3\n0x58b83c\n0x58b840"]
    BB4["Block 4\n0x58b810\n0x58b814"]
    BB5["Block 5\n0x58b8d8\n0x58b8fc"]
    BB6["Block 6\n0x58b818\n0x58b81c"]
    BB7["Block 7\n0x58b7d4\n0x58b7f0"]
    BB8["Block 8\n0x58b7f4\n0x58b804"]
    BB9["Block 9\n0x58b860\n0x58b870"]
    BB10["Block 10\n0x58b874\n0x58b8c8"]
    BB11["Block 11\n0x58b900\n0x58b910"]
    BB12["Block 12\n0x58b820\n0x58b830"]
    BB13["Block 13\n0x58b8cc\n0x58b8d4"]
    BB14["Block 14\n0x58b844\n0x58b85c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB12
    BB7 -->|"switch case"| BB14
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b7b0 | 0x58b7d0 | 0 | 2 |
| 1 | 0x58b808 | 0x58b80c | 1 | 2 |
| 2 | 0x58b834 | 0x58b838 | 1 | 2 |
| 3 | 0x58b83c | 0x58b840 | 1 | 2 |
| 4 | 0x58b810 | 0x58b814 | 1 | 2 |
| 5 | 0x58b8d8 | 0x58b8fc | 1 | 0 |
| 6 | 0x58b818 | 0x58b81c | 1 | 2 |
| 7 | 0x58b7d4 | 0x58b7f0 | 1 | 6 |
| 8 | 0x58b7f4 | 0x58b804 | 1 | 0 |
| 9 | 0x58b860 | 0x58b870 | 1 | 0 |
| 10 | 0x58b874 | 0x58b8c8 | 1 | 2 |
| 11 | 0x58b900 | 0x58b910 | 1 | 0 |
| 12 | 0x58b820 | 0x58b830 | 2 | 0 |
| 13 | 0x58b8cc | 0x58b8d4 | 4 | 0 |
| 14 | 0x58b844 | 0x58b85c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x58b7b0\n0x58b7d3"]
    BB1["Block 1\n0x58b7d4\n0x58b7df"]
    BB2["Block 2\n0x58b7e0\n0x58b7ef"]
    BB3["Block 3\n0x58b7f0\n0x58b7f3"]
    BB4["Block 4\n0x58b7f4\n0x58b807"]
    BB5["Block 5\n0x58b808\n0x58b80f"]
    BB6["Block 6\n0x58b810\n0x58b817"]
    BB7["Block 7\n0x58b818\n0x58b81f"]
    BB8["Block 8\n0x58b820\n0x58b833"]
    BB9["Block 9\n0x58b834\n0x58b83b"]
    BB10["Block 10\n0x58b83c\n0x58b843"]
    BB11["Block 11\n0x58b844\n0x58b85f"]
    BB12["Block 12\n0x58b860\n0x58b873"]
    BB13["Block 13\n0x58b874\n0x58b8cb"]
    BB14["Block 14\n0x58b8cc\n0x58b8d7"]
    BB15["Block 15\n0x58b8d8\n0x58b8ff"]
    BB16["Block 16\n0x58b900\n0x58b913"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58b7b0 | 0x58b7d3 | 9 |
| 1 | 0x58b7d4 | 0x58b7df | 3 |
| 2 | 0x58b7e0 | 0x58b7ef | 4 |
| 3 | 0x58b7f0 | 0x58b7f3 | 1 |
| 4 | 0x58b7f4 | 0x58b807 | 5 |
| 5 | 0x58b808 | 0x58b80f | 2 |
| 6 | 0x58b810 | 0x58b817 | 2 |
| 7 | 0x58b818 | 0x58b81f | 2 |
| 8 | 0x58b820 | 0x58b833 | 5 |
| 9 | 0x58b834 | 0x58b83b | 2 |
| 10 | 0x58b83c | 0x58b843 | 2 |
| 11 | 0x58b844 | 0x58b85f | 7 |
| 12 | 0x58b860 | 0x58b873 | 5 |
| 13 | 0x58b874 | 0x58b8cb | 22 |
| 14 | 0x58b8cc | 0x58b8d7 | 3 |
| 15 | 0x58b8d8 | 0x58b8ff | 10 |
| 16 | 0x58b900 | 0x58b913 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 6 | 0..5 | 14, 13, 12, 10, 9, 8 | out_edges=6 |
| jump_table_candidate | 7 | 0x58b7f0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x595e28, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x596188, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x58c4cc, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x59639c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x58c4cc, 8) |
| call_arg | callee: (ram, 0x58c730, 8) |
| call_arg | callee: (ram, 0x58eb68, 8) |
| call_arg | callee: (ram, 0x58cb24, 8) |
| call_arg | callee: (ram, 0x596a38, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5966f8, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| call_arg | callee: (ram, 0x58cb24, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x58e958, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSpecialVehicle["ProcessSpecialVehicle"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessSpecialVehicle
    ProcessDummyRCHeli_callee["ProcessDummyRCHeli"]
    ProcessSpecialVehicle -->|"call"| ProcessDummyRCHeli_callee
    ProcessDummyRCCar_callee["ProcessDummyRCCar"]
    ProcessSpecialVehicle -->|"call"| ProcessDummyRCCar_callee
    ProcessVehicleRoadNoise_callee["ProcessVehicleRoadNoise"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleRoadNoise_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessSpecialVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessDummyRCPlane_callee["ProcessDummyRCPlane"]
    ProcessSpecialVehicle -->|"call"| ProcessDummyRCPlane_callee
    ProcessVehicleRoadNoise_callee["ProcessVehicleRoadNoise"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleRoadNoise_callee
    ProcessVehicleSkidding_callee["ProcessVehicleSkidding"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleSkidding_callee
    ProcessVehicleFlatTyre_callee["ProcessVehicleFlatTyre"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleFlatTyre_callee
    ProcessVehicleSirenAlarmHorn_callee["ProcessVehicleSirenAlarmHorn"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleSirenAlarmHorn_callee
    ProcessDummyGolfCart_callee["ProcessDummyGolfCart"]
    ProcessSpecialVehicle -->|"call"| ProcessDummyGolfCart_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessSpecialVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessDummyHovercraft_callee["ProcessDummyHovercraft"]
    ProcessSpecialVehicle -->|"call"| ProcessDummyHovercraft_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessSpecialVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessVehicleSirenAlarmHorn_callee["ProcessVehicleSirenAlarmHorn"]
    ProcessSpecialVehicle -->|"call"| ProcessVehicleSirenAlarmHorn_callee
    ProcessEngineDamage_callee["ProcessEngineDamage"]
    ProcessSpecialVehicle -->|"call"| ProcessEngineDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` | `0x58b804` | No | No |  |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` | `0x58b830` | No | No |  |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` | `0x58b84c` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b85c` | No | No |  |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` | `0x58b870` | No | No |  |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` | `0x58b87c` | No | No |  |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` | `0x58b888` | No | No |  |
| `ProcessVehicleFlatTyre` | `CAEVehicleAudioEntity` | `0x58eb68` | `0x58b894` | No | No |  |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` | `0x58b8a0` | No | No |  |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` | `0x58b8ac` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b8b4` | No | No |  |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` | `0x58b8e0` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b8e8` | No | No |  |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` | `0x58b8fc` | No | No |  |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` | `0x58b910` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877100` | — | — | INDIRECTION | No | Yes |
| `0x8ca058` | — | — | DATA | No | Yes |
| `0x58b2fc` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
