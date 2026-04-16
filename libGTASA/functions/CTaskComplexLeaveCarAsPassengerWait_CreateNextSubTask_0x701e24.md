# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701e24` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x701e24` .. `0x701e9b` |

## Function Metadata

**Comment:**

TaskCar.cpp:4212
DWARF DIE: f0272e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701e24
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: CTask * CreateNextSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x701e9c | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4212
   DWARF DIE: f0272e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAsPassengerWait * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAsPassengerWait::CreateNextSubTask
          (CTaskComplexLeaveCarAsPassengerWait *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  int iTaskType;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iTaskType = 0x516;
  if ((iVar1 != 900) && (iVar1 != 0x2c5)) {
    if (iVar1 != 0x2c0) {
      return (CTask *)0x0;
    }
    iTaskType = 0x516;
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
      iTaskType = 900;
    }
  }
  pCVar2 = CreateSubTask(this,iTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x701e34` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x701e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 4 | `0x701e3c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x701e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x701e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x701e44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x701e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 9 | `0x701e4c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 10 | `0x701e50` | **CBRANCH** | `` | `(ram, 0x701e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x701e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 12 | `0x701e58` | **CBRANCH** | `` | `(ram, 0x701e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x701e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x701e60` | **CBRANCH** | `` | `(ram, 0x701e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x701e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x701e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x701e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x701e74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x701e74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 20 | `0x701e74` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 21 | `0x701e78` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x701e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x701e9c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 23 | `0x701e88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x701e90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x701e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4008, 4) | ? | — | 98 | 189 | 91 |
| iTaskType | (register, 0x4008, 4) | ? | — | 189 | 190 | 1 |
| iTaskType | (register, 0x4040, 4) | ? | — | 174 | 189 | 15 |
| iTaskType | (register, 0x4048, 4) | ? | — | 178 | 189 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 58 | 29 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| this | (register, 0x4000, 8) | ? | — | 98 | 205 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iTaskType | (register, 0x4008, 4) | 0x701e78 | CALL@0x701e88 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701e24 | — |
| block_1 | BlockNode | B1 | 0x701e54 | — |
| block_2 | BlockNode | B2 | 0x701e5c | — |
| block_3 | BlockNode | B3 | 0x701e8c | — |
| block_4 | BlockNode | B4 | 0x701e64 | — |
| block_5 | BlockNode | B5 | 0x701e74 | — |
| block_6 | BlockNode | B6 | 0x701e78 | — |
| stmt_0 | StmtNode | load | 0x701e34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701e34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701e34 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x701e3c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x701e3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x701e40 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701e40 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x701e44 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701e48 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x701e4c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x701e50 | 10 |
| expr_21 | ExprNode | None (ram, 0x701e78, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x701e54 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x701e58 | 12 |
| expr_25 | ExprNode | None (ram, 0x701e78, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x701e5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x701e60 | 14 |
| expr_29 | ExprNode | None (ram, 0x701e8c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x701e64 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x701e64 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x701e6c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x701e74 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x701e74 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x701e74 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x384, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x701e78 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_44 | StmtNode | call | 0x701e88 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x701e9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | return | 0x701e88 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x701e90 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x701e98 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x701e34 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x701e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 3 | 0x701e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 4 | 0x701e3c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x701e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x701e40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x701e44 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x701e48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 9 | 0x701e4c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 10 | 0x701e50 | if ((register, 0x108, 1)) goto (ram, 0x701e78, 1) |  | (ram, 0x701e78, 1), (register, 0x108, 1) | inferred |
| 11 | 0x701e54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 12 | 0x701e58 | if ((register, 0x108, 1)) goto (ram, 0x701e78, 1) |  | (ram, 0x701e78, 1), (register, 0x108, 1) | inferred |
| 13 | 0x701e5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 14 | 0x701e60 | if ((register, 0x108, 1)) goto (ram, 0x701e8c, 1) |  | (ram, 0x701e8c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x701e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x701e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x701e6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x701e74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x701e74 | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 20 | 0x701e74 | (register, 0x4048, 4) = copy((const, 0x384, 4)) | (register, 0x4048, 4) | (const, 0x384, 4) | inferred |
| 21 | 0x701e78 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 22 | 0x701e88 | (register, 0x4000, 8) = (ram, 0x701e9c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x701e9c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 23 | 0x701e88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x701e90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x701e98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x701e24\n0x701e50"]
    BB1["Block 1\n0x701e54\n0x701e58"]
    BB2["Block 2\n0x701e5c\n0x701e60"]
    BB3["Block 3\n0x701e8c\n0x701e98"]
    BB4["Block 4\n0x701e64\n0x701e74"]
    BB5["Block 5\n0x701e74\n0x701e74"]
    BB6["Block 6\n0x701e78\n0x701e88"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701e24 | 0x701e50 | 0 | 2 |
| 1 | 0x701e54 | 0x701e58 | 1 | 2 |
| 2 | 0x701e5c | 0x701e60 | 1 | 2 |
| 3 | 0x701e8c | 0x701e98 | 1 | 0 |
| 4 | 0x701e64 | 0x701e74 | 1 | 2 |
| 5 | 0x701e74 | 0x701e74 | 1 | 1 |
| 6 | 0x701e78 | 0x701e88 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x701e24\n0x701e53"]
    BB1["Block 1\n0x701e54\n0x701e5b"]
    BB2["Block 2\n0x701e5c\n0x701e63"]
    BB3["Block 3\n0x701e64\n0x701e77"]
    BB4["Block 4\n0x701e78\n0x701e8b"]
    BB5["Block 5\n0x701e8c\n0x701e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701e24 | 0x701e53 | 12 |
| 1 | 0x701e54 | 0x701e5b | 2 |
| 2 | 0x701e5c | 0x701e63 | 2 |
| 3 | 0x701e64 | 0x701e77 | 5 |
| 4 | 0x701e78 | 0x701e8b | 5 |
| 5 | 0x701e8c | 0x701e9b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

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
| call_arg | callee: (ram, 0x701e9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x701e44` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` | `0x701e88` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880750` | — | — | INDIRECTION | No | Yes |
| `0x8f1768` | — | — | DATA | No | Yes |
| `0x9362b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCarAsPassengerWait::CreateNextSubTask | CTaskComplexLeaveCarAsPassengerWait | WRITE | Yes | Yes |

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
