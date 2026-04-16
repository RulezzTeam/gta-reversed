# Function: `~CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::~CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70672c` |
| **Signature** | `void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x70672c` .. `0x7067a3` |

## Function Metadata

**Comment:**

TaskCar.cpp:7330
DWARF DIE: f0774d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70672c
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7330
   DWARF DIE: f0774d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this) */

void __thiscall CTaskComplexCarDrive::~CTaskComplexCarDrive(CTaskComplexCarDrive *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    if (this->m_bIsCarSetUp != false) {
      (this_00->AutoPilot).DrivingMode = this->m_origDrivingMode;
      (this->m_pVehicle->AutoPilot).Mission = this->m_origMission;
      (this->m_pVehicle->AutoPilot).CruiseSpeed = this->m_origCruiseSpeed;
      this_00 = this->m_pVehicle;
      if (this_00 == (CVehicle *)0x0) goto LAB_0070678c;
    }
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
  }
LAB_0070678c:
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | Store value to memory address |
| 1 | `0x70674c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70674c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70674c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70674c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70674c` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x706750` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x706750` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x706754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x706754` | **CBRANCH** | `` | `(ram, 0x70678c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x706758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x706758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70675c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x70675c` | **CBRANCH** | `` | `(ram, 0x706788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x706760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x706760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x706764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x706764` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x706764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x706768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x706768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70676c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x70676c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x706770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x706770` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x706770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x706774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x706774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x706778` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x706778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x70677c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70677c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x706780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x706780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x706784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x706784` | **CBRANCH** | `` | `(ram, 0x70678c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x706788` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8)` | Direct function call |
| 38 | `0x706788` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x706788` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x706788` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x706790` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 42 | `0x706790` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7067a0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x7067a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 80 | 189 | 109 |
| this_00 | (register, 0x4000, 8) | ? | — | 122 | 187 | 65 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 170 | 139 |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 122 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x706788 | CAST@0x706788 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70672c | — |
| block_1 | BlockNode | B1 | 0x706758 | — |
| block_2 | BlockNode | B2 | 0x706760 | — |
| block_3 | BlockNode | B3 | 0x706788 | — |
| block_4 | BlockNode | B4 | 0x70678c | — |
| stmt_0 | StmtNode | store | 0x70674c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70674c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70674c | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70674c | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70674c | 4 |
| expr_9 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70674c | 5 |
| expr_11 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x706750 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x706750 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x706754 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x706754 | 9 |
| expr_19 | ExprNode | None (ram, 0x70678c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x706758 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x706758 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70675c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x70675c | 13 |
| expr_27 | ExprNode | None (ram, 0x706788, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x706760 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x706760 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_32 | StmtNode | store | 0x706764 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x706764 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x706764 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x29, 8) | — | — |
| stmt_38 | StmtNode | load | 0x706768 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x706768 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_42 | StmtNode | load | 0x70676c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70676c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x706770 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x706770 | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x706770 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x2a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x706774 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x706774 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x706778 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x706778 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x70677c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x70677c | 31 |
| expr_63 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70677c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | load | 0x706780 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706780 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x706784 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x706784 | 36 |
| expr_73 | ExprNode | None (ram, 0x70678c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x706788 | 37 |
| expr_75 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x706788 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x706788 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x706788 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | call | 0x706790 | 41 |
| expr_83 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x706790 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x7067a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x7067a0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70674c | *((unique, 0x100000bd, 8)) = (unique, 0x100000c5, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | exact |
| 1 | 0x70674c | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 2 | 0x70674c | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70674c | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70674c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70674c | (unique, 0x100000c5, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x706750 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x706750 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x706754 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x706754 | if ((unique, 0x31600, 1)) goto (ram, 0x70678c, 1) |  | (ram, 0x70678c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x706758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x706758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x70675c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x70675c | if ((unique, 0x31500, 1)) goto (ram, 0x706788, 1) |  | (ram, 0x706788, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x706760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x706760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 16 | 0x706764 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x706764 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 18 | 0x706764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x29, 8) | inferred |
| 19 | 0x706768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x706768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 21 | 0x70676c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x70676c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x706770 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x706770 | (unique, 0x10000065, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x10000065, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x706770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x2a, 8) | inferred |
| 26 | 0x706774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x706774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 28 | 0x706778 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x706778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70677c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x70677c | (unique, 0x10000085, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x70677c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x40, 8) | inferred |
| 33 | 0x706780 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x706780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x706784 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x706784 | if ((unique, 0x31600, 1)) goto (ram, 0x70678c, 1) |  | (ram, 0x70678c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x706788 | (ram, 0x32e120, 8)((unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | inferred |
| 38 | 0x706788 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x706788 | (unique, 0x100000cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x706788 | (unique, 0x100000d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x706790 | (ram, 0x31e360, 8)((unique, 0x100000dd, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000dd, 8) | inferred |
| 42 | 0x706790 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x7067a0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x7067a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x70672c\n0x706754"]
    BB1["Block 1\n0x706758\n0x70675c"]
    BB2["Block 2\n0x706760\n0x706784"]
    BB3["Block 3\n0x706788\n0x706788"]
    BB4["Block 4\n0x70678c\n0x7067a0"]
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
| 0 | 0x70672c | 0x706754 | 0 | 2 |
| 1 | 0x706758 | 0x70675c | 1 | 2 |
| 2 | 0x706760 | 0x706784 | 1 | 2 |
| 3 | 0x706788 | 0x706788 | 2 | 1 |
| 4 | 0x70678c | 0x7067a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x70672c\n0x706757"]
    BB1["Block 1\n0x706758\n0x70675f"]
    BB2["Block 2\n0x706760\n0x706787"]
    BB3["Block 3\n0x706788\n0x70678b"]
    BB4["Block 4\n0x70678c\n0x7067a3"]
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
| 0 | 0x70672c | 0x706757 | 11 |
| 1 | 0x706758 | 0x70675f | 2 |
| 2 | 0x706760 | 0x706787 | 10 |
| 3 | 0x706788 | 0x70678b | 1 |
| 4 | 0x70678c | 0x7067a3 | 6 |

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
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarDrive["~CTaskComplexCarDrive"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCarDrive -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCarDrive -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexCarDrive -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x706788` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x706790` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x7067a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809f0` | — | — | INDIRECTION | No | Yes |
| `0x8f21f8` | — | — | DATA | No | Yes |
| `0x936690` | — | — | DATA | No | Yes |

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
