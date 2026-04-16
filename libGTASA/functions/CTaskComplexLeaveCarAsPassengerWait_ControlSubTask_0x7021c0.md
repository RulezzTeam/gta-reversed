# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7021c0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7021c0` .. `0x702287` |

## Function Metadata

**Comment:**

TaskCar.cpp:4258
DWARF DIE: f02c5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7021c0
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: CTask * ControlSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x701e9c | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4258
   DWARF DIE: f02c5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAsPassengerWait::ControlSubTask
          (CTaskComplexLeaveCarAsPassengerWait *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  ulong uVar4;
  long lVar5;
  CPed *pCVar6;
  CTask *pCVar7;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
  iVar1 = (*pCVar7->_vptr_CTask[5])(pCVar7);
  if (iVar1 == 0x2c5) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pFirstPassenger@[???]
                       Begin: inline CPed *
                       GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait * this)
                       Unresolved local var: int i@[???] */
    uVar4 = (ulong)this->m_pTargetVehicle->m_nMaxPassengers;
    if (uVar4 == 0) {
      if (pPed != (CPed *)0x0) {
        return pCVar7;
      }
    }
    else {
      lVar5 = 0;
      do {
        pCVar6 = this->m_pTargetVehicle->pPassengers[lVar5];
        if (pCVar6 != (CPed *)0x0) goto LAB_00702220;
        lVar5 = lVar5 + 1;
      } while (lVar5 < (long)uVar4);
      pCVar6 = (CPed *)0x0;
LAB_00702220:
      if (pCVar6 != pPed) {
        return pCVar7;
      }
    }
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0);
    if ((uVar2 & 1) != 0) {
      pCVar7 = CreateSubTask(this,0x2c0,pPed);
      return pCVar7;
    }
  }
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7021d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7021d4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7021d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7021dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 4 | `0x7021dc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7021e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7021e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7021e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7021ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 9 | `0x7021f0` | **CBRANCH** | `` | `(ram, 0x702274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7021f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7021f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7021f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7021f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7021f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7021fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7021fc` | **CBRANCH** | `` | `(ram, 0x70222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x702200` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x702208` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x702208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x702208` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4050, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x702208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x70220c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x70220c` | **CBRANCH** | `` | `(ram, 0x702220, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x702210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x702218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000c1, 8)` | Signed integer less-than (<) |
| 26 | `0x702218` | **CBRANCH** | `` | `(ram, 0x702208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x702218` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x70221c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x702220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x702220` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x702224` | **CBRANCH** | `` | `(ram, 0x702274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x702230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x702234` | **CBRANCH** | `` | `(ram, 0x702274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x702238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x702238` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x702238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x702248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 38 | `0x702248` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70224c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x70224c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x702250` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 42 | `0x702254` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x702254` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x702254` | **CBRANCH** | `` | `(ram, 0x702274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x702270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x701e9c, 8), (register, 0x4000, 8), (const, 0x2c0, 4), (regist...` | Direct function call |
| 46 | `0x702270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x702274` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 48 | `0x702274` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 49 | `0x702274` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 50 | `0x702284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x702284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x702284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4058, 8) | ? | — | 91 | 318 | 227 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 65 | 318 | 253 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 86 | 318 | 232 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 134 | 135 | 1 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 24 | 372 | 348 |
| uVar4 | (register, 0x4040, 8) | ? | — | 50 | 374 | 324 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 71 | 306 | 235 |
| lVar5 | (register, 0x4048, 8) | ? | — | 71 | 367 | 296 |
| lVar5 | (register, 0x4048, 8) | ? | — | 53 | 306 | 253 |
| pPed | (register, 0x4008, 8) | ? | — | 91 | 159 | 68 |
| uVar2 | (register, 0x4000, 4) | ? | — | 110 | 112 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 364 | 264 |
| this | (register, 0x4000, 8) | ? | — | 134 | 362 | 228 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4058, 8) | 0x702220 | INT_NOTEQUAL@0x702220 |
| lVar5 | (register, 0x4048, 8) | 0x702208 | PTRADD@0x702208, INT_ADD@0x702210 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7021c0 | — |
| block_1 | BlockNode | B1 | 0x7021f4 | — |
| block_2 | BlockNode | B2 | 0x70222c | — |
| block_3 | BlockNode | B3 | 0x702274 | — |
| block_4 | BlockNode | B4 | 0x702200 | — |
| block_5 | BlockNode | B5 | 0x702208 | — |
| block_6 | BlockNode | B6 | 0x702210 | — |
| block_7 | BlockNode | B7 | 0x70221c | — |
| block_8 | BlockNode | B8 | 0x702220 | — |
| block_9 | BlockNode | B9 | 0x702274 | — |
| block_10 | BlockNode | B10 | 0x702238 | — |
| block_11 | BlockNode | B11 | 0x702258 | — |
| block_12 | BlockNode | B12 | 0x702274 | — |
| stmt_0 | StmtNode | load | 0x7021d4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7021d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7021d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7021dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7021dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7021e4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7021e4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7021e8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7021ec | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7021f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x702274, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7021f4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7021f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7021f8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7021f8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7021f8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5ec, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7021fc | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7021fc | 16 |
| expr_33 | ExprNode | None (ram, 0x70222c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x702200 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x702208 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702208 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702208 | 20 |
| expr_41 | ExprNode | (unique, 0x10000071, 8) (register, 0x4050, 8), (const, 0x5a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x702208 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x70220c | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x70220c | 23 |
| expr_47 | ExprNode | None (ram, 0x702220, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x702210 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x702218 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x702218 | 26 |
| expr_53 | ExprNode | None (ram, 0x702208, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x702218 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70221c | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x702220 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x702220 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x702224 | 31 |
| expr_63 | ExprNode | None (ram, 0x702274, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x702230 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x702234 | 33 |
| expr_67 | ExprNode | None (ram, 0x702274, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x702238 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x702238 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x702238 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x702248 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x702248 | 38 |
| expr_77 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70224c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70224c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x702250 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x702254 | 42 |
| expr_85 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x702254 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x702254 | 44 |
| expr_89 | ExprNode | None (ram, 0x702274, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | call | 0x702270 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x701e9c, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_92 | StmtNode | return | 0x702270 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x702274 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x702274 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x702274 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x702284 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x702284 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x702284 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7021d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7021d4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7021d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7021dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 4 | 0x7021dc | (unique, 0x10000049, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7021e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7021e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7021e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x7021ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 9 | 0x7021f0 | if ((register, 0x108, 1)) goto (ram, 0x702274, 1) |  | (ram, 0x702274, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7021f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7021f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7021f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7021f8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7021f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5ec, 8) | inferred |
| 15 | 0x7021fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7021fc | if ((unique, 0x31600, 1)) goto (ram, 0x70222c, 1) |  | (ram, 0x70222c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x702200 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x702208 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x702208 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x702208 | (unique, 0x10000071, 8) = ptrsub((register, 0x4050, 8), (const, 0x5a8, 8)) | (unique, 0x10000071, 8) | (register, 0x4050, 8), (const, 0x5a8, 8) | inferred |
| 21 | 0x702208 | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x70220c | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70220c | if ((unique, 0x31400, 1)) goto (ram, 0x702220, 1) |  | (ram, 0x702220, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x702210 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x702218 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000c1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000c1, 8) | inferred |
| 26 | 0x702218 | if ((unique, 0x2400, 1)) goto (ram, 0x702208, 1) |  | (ram, 0x702208, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x702218 | (unique, 0x100000c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c1, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x70221c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x702220 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x702220 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 31 | 0x702224 | if ((register, 0x108, 1)) goto (ram, 0x702274, 1) |  | (ram, 0x702274, 1), (register, 0x108, 1) | inferred |
| 32 | 0x702230 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x702234 | if ((register, 0x108, 1)) goto (ram, 0x702274, 1) |  | (ram, 0x702274, 1), (register, 0x108, 1) | inferred |
| 34 | 0x702238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x702238 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x702238 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 37 | 0x702248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 38 | 0x702248 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70224c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x70224c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x702250 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 42 | 0x702254 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 43 | 0x702254 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x702254 | if ((unique, 0x30c00, 1)) goto (ram, 0x702274, 1) |  | (ram, 0x702274, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x702270 | (register, 0x4000, 8) = (ram, 0x701e9c, 8)((register, 0x4000, 8), (const, 0x2c0, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x701e9c, 8), (register, 0x4000, 8), (const, 0x2c0, 4), (regi... | inferred |
| 46 | 0x702270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x702274 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x702274 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 49 | 0x702274 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 50 | 0x702284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x702284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x702284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7021c0\n0x7021f0"]
    BB1["Block 1\n0x7021f4\n0x7021fc"]
    BB2["Block 2\n0x70222c\n0x702234"]
    BB3["Block 3\n0x702274\n0x702284"]
    BB4["Block 4\n0x702200\n0x702204"]
    BB5["Block 5\n0x702208\n0x70220c"]
    BB6["Block 6\n0x702210\n0x702218"]
    BB7["Block 7\n0x70221c\n0x70221c"]
    BB8["Block 8\n0x702220\n0x702224"]
    BB9["Block 9\n0x702274\n0x702284"]
    BB10["Block 10\n0x702238\n0x702254"]
    BB11["Block 11\n0x702258\n0x702270"]
    BB12["Block 12\n0x702274\n0x702284"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7021c0 | 0x7021f0 | 0 | 2 |
| 1 | 0x7021f4 | 0x7021fc | 1 | 2 |
| 2 | 0x70222c | 0x702234 | 1 | 2 |
| 3 | 0x702274 | 0x702284 | 1 | 0 |
| 4 | 0x702200 | 0x702204 | 1 | 1 |
| 5 | 0x702208 | 0x70220c | 2 | 2 |
| 6 | 0x702210 | 0x702218 | 1 | 2 |
| 7 | 0x70221c | 0x70221c | 1 | 1 |
| 8 | 0x702220 | 0x702224 | 2 | 2 |
| 9 | 0x702274 | 0x702284 | 1 | 0 |
| 10 | 0x702238 | 0x702254 | 2 | 2 |
| 11 | 0x702258 | 0x702270 | 1 | 0 |
| 12 | 0x702274 | 0x702284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7021c0\n0x7021f3"]
    BB1["Block 1\n0x7021f4\n0x7021ff"]
    BB2["Block 2\n0x702200\n0x702207"]
    BB3["Block 3\n0x702208\n0x70220f"]
    BB4["Block 4\n0x702210\n0x70221b"]
    BB5["Block 5\n0x70221c\n0x70221f"]
    BB6["Block 6\n0x702220\n0x702227"]
    BB7["Block 7\n0x702228\n0x70222b"]
    BB8["Block 8\n0x70222c\n0x702237"]
    BB9["Block 9\n0x702238\n0x702257"]
    BB10["Block 10\n0x702258\n0x702273"]
    BB11["Block 11\n0x702274\n0x702287"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7021c0 | 0x7021f3 | 13 |
| 1 | 0x7021f4 | 0x7021ff | 3 |
| 2 | 0x702200 | 0x702207 | 2 |
| 3 | 0x702208 | 0x70220f | 2 |
| 4 | 0x702210 | 0x70221b | 3 |
| 5 | 0x70221c | 0x70221f | 1 |
| 6 | 0x702220 | 0x702227 | 2 |
| 7 | 0x702228 | 0x70222b | 1 |
| 8 | 0x70222c | 0x702237 | 3 |
| 9 | 0x702238 | 0x702257 | 8 |
| 10 | 0x702258 | 0x702273 | 7 |
| 11 | 0x702274 | 0x702287 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 1 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x701e9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7021e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702250` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` | `0x702270` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880770` | — | — | INDIRECTION | No | Yes |
| `0x8f17f0` | — | — | DATA | No | Yes |
| `0x9362c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCarAsPassengerWait::ControlSubTask | CTaskComplexLeaveCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
