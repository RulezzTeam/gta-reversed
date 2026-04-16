# Function: `~CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::~CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7066bc` |
| **Signature** | `void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7066bc` .. `0x70672b` |

## Function Metadata

**Comment:**

TaskCar.cpp:7330
DWARF DIE: f07710
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7066bc
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7330
   DWARF DIE: f07710
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this) */

void __thiscall CTaskComplexCarDrive::~CTaskComplexCarDrive(CTaskComplexCarDrive *this)

{
  CVehicle *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    if (this->m_bIsCarSetUp != false) {
      (this_00->AutoPilot).DrivingMode = this->m_origDrivingMode;
      (this->m_pVehicle->AutoPilot).Mission = this->m_origMission;
      (this->m_pVehicle->AutoPilot).CruiseSpeed = this->m_origCruiseSpeed;
      this_00 = this->m_pVehicle;
      if (this_00 == (CVehicle *)0x0) goto LAB_0070671c;
    }
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
  }
LAB_0070671c:
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7066dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Store value to memory address |
| 1 | `0x7066dc` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7066dc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7066dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7066dc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7066dc` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 6 | `0x7066e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7066e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7066e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7066e4` | **CBRANCH** | `` | `(ram, 0x70671c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7066e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7066e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7066ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x7066ec` | **CBRANCH** | `` | `(ram, 0x706718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7066f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7066f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7066f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x7066f4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7066f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003c, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7066f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x7066f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7066fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7066fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x706700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x706700` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x706700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x706704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x706704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x706708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x706708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x70670c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70670c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x706710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x706710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x706714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x706714` | **CBRANCH** | `` | `(ram, 0x70671c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x706718` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 38 | `0x706718` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x706718` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x706718` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x706728` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 42 | `0x706728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x706728` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 112 | 171 | 59 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 154 | 123 |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 112 | 50 |
| this | (register, 0x4000, 8) | ? | — | 150 | 173 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x706718 | CAST@0x706718 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7066bc | — |
| block_1 | BlockNode | B1 | 0x7066e8 | — |
| block_2 | BlockNode | B2 | 0x7066f0 | — |
| block_3 | BlockNode | B3 | 0x706718 | — |
| block_4 | BlockNode | B4 | 0x70671c | — |
| stmt_0 | StmtNode | store | 0x7066dc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7066dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7066dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7066dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7066dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7066dc | 5 |
| expr_11 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000014, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7066e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7066e0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7066e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7066e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x70671c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7066e8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7066e8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7066ec | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7066ec | 13 |
| expr_27 | ExprNode | None (ram, 0x706718, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7066f0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7066f0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7066f4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7066f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7066f4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003c, 8), (const, 0x29, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7066f8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7066f8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7066fc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7066fc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x706700 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x706700 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x706700 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x2a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x706704 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706704 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x706708 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x706708 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x70670c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x70670c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70670c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | load | 0x706710 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706710 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x706714 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x706714 | 36 |
| expr_73 | ExprNode | None (ram, 0x70671c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x706718 | 37 |
| expr_75 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x706718 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x706718 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x706718 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | call | 0x706728 | 41 |
| expr_83 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_84 | StmtNode | return | 0x706728 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x706728 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7066dc | *((unique, 0x100000b4, 8)) = (unique, 0x100000bc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | exact |
| 1 | 0x7066dc | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 2 | 0x7066dc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7066dc | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7066dc | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7066dc | (unique, 0x100000bc, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000014, 8) | inferred |
| 6 | 0x7066e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7066e0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7066e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7066e4 | if ((unique, 0x31600, 1)) goto (ram, 0x70671c, 1) |  | (ram, 0x70671c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7066e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7066e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7066ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7066ec | if ((unique, 0x31500, 1)) goto (ram, 0x706718, 1) |  | (ram, 0x706718, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7066f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7066f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 16 | 0x7066f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x7066f4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 18 | 0x7066f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003c, 8), (const, 0x29, 8) | inferred |
| 19 | 0x7066f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x7066f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 21 | 0x7066fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7066fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x706700 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x706700 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x706700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x2a, 8) | inferred |
| 26 | 0x706704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x706704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 28 | 0x706708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x706708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70670c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x70670c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x70670c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x40, 8) | inferred |
| 33 | 0x706710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x706710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x706714 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x706714 | if ((unique, 0x31600, 1)) goto (ram, 0x70671c, 1) |  | (ram, 0x70671c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x706718 | (ram, 0x32e120, 8)((unique, 0x100000c4, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | inferred |
| 38 | 0x706718 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x706718 | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x706718 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x706728 | (ram, 0x31e360, 8)((unique, 0x100000d4, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000d4, 8) | inferred |
| 42 | 0x706728 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x706728 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7066bc\n0x7066e4"]
    BB1["Block 1\n0x7066e8\n0x7066ec"]
    BB2["Block 2\n0x7066f0\n0x706714"]
    BB3["Block 3\n0x706718\n0x706718"]
    BB4["Block 4\n0x70671c\n0x706728"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7066bc | 0x7066e4 | 0 | 2 |
| 1 | 0x7066e8 | 0x7066ec | 1 | 2 |
| 2 | 0x7066f0 | 0x706714 | 1 | 2 |
| 3 | 0x706718 | 0x706718 | 2 | 1 |
| 4 | 0x70671c | 0x706728 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7066bc\n0x7066e7"]
    BB1["Block 1\n0x7066e8\n0x7066ef"]
    BB2["Block 2\n0x7066f0\n0x706717"]
    BB3["Block 3\n0x706718\n0x70671b"]
    BB4["Block 4\n0x70671c\n0x70672b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7066bc | 0x7066e7 | 11 |
| 1 | 0x7066e8 | 0x7066ef | 2 |
| 2 | 0x7066f0 | 0x706717 | 10 |
| 3 | 0x706718 | 0x70671b | 1 |
| 4 | 0x70671c | 0x70672b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarDrive["~CTaskComplexCarDrive"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCarDrive -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCarDrive -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x706718` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x706728` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809e8` | — | — | INDIRECTION | No | Yes |
| `0x8f21d8` | — | — | DATA | No | Yes |
| `0x936688` | — | — | DATA | No | Yes |
| `0x936718` | — | — | DATA | No | Yes |
| `0x936838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
