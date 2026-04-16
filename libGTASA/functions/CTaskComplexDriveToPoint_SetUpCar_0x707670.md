# Function: `SetUpCar`

> **Qualified Name:** `CTaskComplexDriveToPoint::SetUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707670` |
| **Signature** | `void SetUpCar(CTaskComplexDriveToPoint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x707670` .. `0x7076cb` |

## Function Metadata

**Comment:**

TaskCar.cpp:7820
DWARF DIE: f087a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetUpCar(CTaskComplexDriveToPoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707670
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: void SetUpCar(CTaskComplexDriveToPoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7820
   DWARF DIE: f087a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetUpCar(CTaskComplexDriveToPoint * this) */

void __thiscall CTaskComplexDriveToPoint::SetUpCar(CTaskComplexDriveToPoint *this)

{
  UInt8 UVar1;
  CVehicle *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: bool bSetCruiseSpeed@[???]
                       Begin: inline void SetUpCar(CTaskComplexCarDrive * this) */
  pCVar2 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  fVar3 = (this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
  (this->super_CTaskComplexCarDrive).m_origDrivingMode = (pCVar2->AutoPilot).DrivingMode;
  (this->super_CTaskComplexCarDrive).m_origMission = (pCVar2->AutoPilot).Mission;
  UVar1 = (pCVar2->AutoPilot).CruiseSpeed;
  (this->super_CTaskComplexCarDrive).m_bIsCarSetUp = true;
  (this->super_CTaskComplexCarDrive).m_origCruiseSpeed = UVar1;
  if (0.0 < fVar3) {
    (pCVar2->AutoPilot).CruiseSpeed = (UInt8)(int)fVar3;
    pCVar2 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (pCVar2->AutoPilot).DrivingMode = (Int8)(this->super_CTaskComplexCarDrive).m_iDrivingStyle;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).LastTimeNotStuck =
       CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x707670` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x707674` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x707674` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70767c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x70767c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70767c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x707684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x707684` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x707688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x707688` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70768c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x70768c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70768c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70768c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x707690` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x707690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x707694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x707694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x707694` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 28 | `0x707698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x707698` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x707698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000088, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70769c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x70769c` | **CBRANCH** | `` | `(ram, 0x7076ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7076a0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x7076a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x7076a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7076a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7076a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7076a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7076a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7076a8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7076a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7076ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7076ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7076ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7076ac` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7076ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7076b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x7076b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7076b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7076b8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7076b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7076bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7076bc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7076bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7076c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 56 | `0x7076c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7076c4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7076c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7076c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x7076c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 35 | 42 | 7 |
| this | (register, 0x4000, 8) | ? | — | 132 | 158 | 26 |
| fVar3 | (register, 0x5000, 4) | ? | — | 3 | 46 | 43 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 85 | 156 | 71 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 150 | 149 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 52 | 85 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x7076ac | PTRSUB@0x7076b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707670 | — |
| block_1 | BlockNode | B1 | 0x7076a0 | — |
| block_2 | BlockNode | B2 | 0x7076ac | — |
| stmt_0 | StmtNode | load | 0x707670 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707670 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x707670 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x707674 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707674 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707674 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70767c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70767c | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70767c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x29, 8) | — | — |
| stmt_18 | StmtNode | store | 0x707684 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x707684 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x707684 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707684 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x2d, 8) | — | — |
| stmt_26 | StmtNode | load | 0x707688 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707688 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x707688 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x2a, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70768c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70768c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70768c | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70768c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x2e, 8) | — | — |
| stmt_40 | StmtNode | load | 0x707690 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707690 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x707690 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | store | 0x707694 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x707694 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x707694 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707694 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x707698 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x707698 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x707698 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707698 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000088, 8), (const, 0x2f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70769c | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70769c | 32 |
| expr_65 | ExprNode | None (ram, 0x7076ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7076a0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x7076a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7076a4 | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7076a4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7076a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7076a4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000098, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7076a8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7076a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7076a8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7076ac | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7076ac | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7076ac | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7076ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7076ac | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7076b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7076b8 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7076b8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7076b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7076b8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x29, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7076bc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7076bc | 53 |
| expr_107 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7076bc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7076c4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7076c4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7076c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7076c4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | return | 0x7076c8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7076c8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x707670 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x707670 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8), (const, 0x18, 8) | inferred |
| 3 | 0x707674 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x707674 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707674 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x20, 8) | inferred |
| 6 | 0x70767c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x70767c | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x70767c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x29, 8) | inferred |
| 9 | 0x707684 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x707684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x707684 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x707684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x2d, 8) | inferred |
| 13 | 0x707688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x707688 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x707688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x2a, 8) | inferred |
| 16 | 0x70768c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x70768c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 18 | 0x70768c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70768c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x2e, 8) | inferred |
| 20 | 0x707690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x707690 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x707690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x40, 8) | inferred |
| 23 | 0x707694 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x707694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 25 | 0x707694 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x707694 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x30, 8) | inferred |
| 27 | 0x707698 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 28 | 0x707698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 29 | 0x707698 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x707698 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000088, 8), (const, 0x2f, 8) | inferred |
| 31 | 0x70769c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x70769c | if ((unique, 0x2b00, 1)) goto (ram, 0x7076ac, 1) |  | (ram, 0x7076ac, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x7076a0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x7076a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x7076a4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7076a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 37 | 0x7076a4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 38 | 0x7076a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000098, 8), (const, 0x40, 8) | inferred |
| 39 | 0x7076a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7076a8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7076a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7076ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7076ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x7076ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x7076ac | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7076ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x28, 8) | inferred |
| 47 | 0x7076b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x7076b8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7076b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x7076b8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 51 | 0x7076b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x29, 8) | inferred |
| 52 | 0x7076bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7076bc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7076bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 55 | 0x7076c4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 56 | 0x7076c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 57 | 0x7076c4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x7076c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x7076c8 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x7076c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707670\n0x70769c"]
    BB1["Block 1\n0x7076a0\n0x7076a8"]
    BB2["Block 2\n0x7076ac\n0x7076c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707670 | 0x70769c | 0 | 2 |
| 1 | 0x7076a0 | 0x7076a8 | 1 | 1 |
| 2 | 0x7076ac | 0x7076c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707670\n0x70769f"]
    BB1["Block 1\n0x7076a0\n0x7076ab"]
    BB2["Block 2\n0x7076ac\n0x7076cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707670 | 0x70769f | 12 |
| 1 | 0x7076a0 | 0x7076ab | 3 |
| 2 | 0x7076ac | 0x7076cb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a80` | — | — | INDIRECTION | No | Yes |
| `0x8f2438` | — | — | DATA | No | Yes |
| `0x9368a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
