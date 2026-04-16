# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702130` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x702130` .. `0x702183` |

## Function Metadata

**Comment:**

TaskCar.cpp:4240
DWARF DIE: f02bb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702130
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x701e9c | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4240
   DWARF DIE: f02bb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAsPassengerWait * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAsPassengerWait::CreateFirstSubTask
          (CTaskComplexLeaveCarAsPassengerWait *this,CPed *pPed)

{
  CTask *pCVar1;
  int iTaskType;
  long lVar2;
  CVehicle *pCVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: CPed * pFirstPassenger@[???] */
  pCVar3 = this->m_pTargetVehicle;
  if (pCVar3 == (CVehicle *)0x0) {
    return (CTask *)0x0;
  }
                    /* Begin: inline CPed *
                       GetNextPassengerToLeave(CTaskComplexLeaveCarAsPassengerWait * this)
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pFirstPassenger@[???] */
  if ((ulong)pCVar3->m_nMaxPassengers != 0) {
    lVar2 = 0;
    do {
      pCVar4 = pCVar3->pPassengers[lVar2];
      if (pCVar4 != (CPed *)0x0) goto LAB_00702164;
      lVar2 = lVar2 + 1;
    } while (lVar2 < (long)(ulong)pCVar3->m_nMaxPassengers);
  }
  pCVar4 = (CPed *)0x0;
LAB_00702164:
  iTaskType = 0x2c0;
  if (pCVar4 != pPed) {
    iTaskType = 0x2c5;
  }
  pCVar1 = CreateSubTask(this,iTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702130` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x702138` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x702138` | **CBRANCH** | `` | `(ram, 0x70217c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70213c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x70213c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x70213c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x702140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x702140` | **CBRANCH** | `` | `(ram, 0x702160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x702144` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x70214c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x70214c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x70214c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4058, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70214c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x702150` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x702150` | **CBRANCH** | `` | `(ram, 0x702164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x702154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x70215c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000053, 8)` | Signed integer less-than (<) |
| 18 | `0x70215c` | **CBRANCH** | `` | `(ram, 0x70214c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x70215c` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 20 | `0x702160` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x702164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 22 | `0x702164` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x702170` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x702170` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x702170` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 26 | `0x702170` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 27 | `0x702178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x701e9c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 28 | `0x702178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x70217c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x702180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 28 | 134 | 106 |
| lVar2 | (register, 0x4050, 8) | ? | — | 28 | 154 | 126 |
| lVar2 | (register, 0x4050, 8) | ? | — | 10 | 134 | 124 |
| iTaskType | (unique, 0x3b200, 4) | ? | — | 60 | 91 | 31 |
| iTaskType | (register, 0x4048, 4) | ? | — | 91 | 129 | 38 |
| iTaskType | (register, 0x4050, 4) | ? | — | 91 | 131 | 40 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 60 | 12 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| this | (register, 0x4000, 8) | ? | — | 60 | 148 | 88 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 48 | 140 | 92 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 22 | 140 | 118 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 43 | 140 | 97 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 1 | 152 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x70214c | PTRADD@0x70214c, INT_ADD@0x702154 |
| iTaskType | (unique, 0x3b200, 4) | 0x702170 | CALL@0x702178 |
| pCVar4 | (register, 0x4060, 8) | 0x702164 | INT_NOTEQUAL@0x702164 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702130 | — |
| block_1 | BlockNode | B1 | 0x70217c | — |
| block_2 | BlockNode | B2 | 0x70213c | — |
| block_3 | BlockNode | B3 | 0x702144 | — |
| block_4 | BlockNode | B4 | 0x70214c | — |
| block_5 | BlockNode | B5 | 0x702154 | — |
| block_6 | BlockNode | B6 | 0x702160 | — |
| block_7 | BlockNode | B7 | 0x702164 | — |
| block_8 | BlockNode | B8 | 0x702170 | — |
| block_9 | BlockNode | B9 | 0x702170 | — |
| stmt_0 | StmtNode | load | 0x702130 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702130 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x702138 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x702138 | 3 |
| expr_7 | ExprNode | None (ram, 0x70217c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x70213c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70213c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70213c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x5ec, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x702140 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x702140 | 8 |
| expr_17 | ExprNode | None (ram, 0x702160, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x702144 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x70214c | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70214c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70214c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4058, 8), (const, 0x5a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70214c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x702150 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x702150 | 15 |
| expr_31 | ExprNode | None (ram, 0x702164, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x702154 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70215c | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000053, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x70215c | 18 |
| expr_37 | ExprNode | None (ram, 0x70214c, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x70215c | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702160 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x702164 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x702164 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x702170 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x702170 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x702170 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (const, 0x2c5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x702170 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (const, 0x2c0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x702178 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x701e9c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_56 | StmtNode | return | 0x702178 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70217c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x702180 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702130 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702130 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x702138 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 3 | 0x702138 | if ((unique, 0x31600, 1)) goto (ram, 0x70217c, 1) |  | (ram, 0x70217c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x70213c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x70213c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x70213c | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x5ec, 8) | inferred |
| 7 | 0x702140 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x702140 | if ((unique, 0x31600, 1)) goto (ram, 0x702160, 1) |  | (ram, 0x702160, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x702144 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x70214c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x70214c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x70214c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4058, 8), (const, 0x5a8, 8)) | (unique, 0x1000003b, 8) | (register, 0x4058, 8), (const, 0x5a8, 8) | inferred |
| 13 | 0x70214c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 14 | 0x702150 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x702150 | if ((unique, 0x31400, 1)) goto (ram, 0x702164, 1) |  | (ram, 0x702164, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x702154 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 17 | 0x70215c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000053, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000053, 8) | inferred |
| 18 | 0x70215c | if ((unique, 0x2400, 1)) goto (ram, 0x70214c, 1) |  | (ram, 0x70214c, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x70215c | (unique, 0x10000053, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000053, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x702160 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x702164 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x702164 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 23 | 0x702170 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x702170 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x702170 | (register, 0x4048, 4) = copy((const, 0x2c5, 4)) | (register, 0x4048, 4) | (const, 0x2c5, 4) | inferred |
| 26 | 0x702170 | (register, 0x4050, 4) = copy((const, 0x2c0, 4)) | (register, 0x4050, 4) | (const, 0x2c0, 4) | inferred |
| 27 | 0x702178 | (register, 0x4000, 8) = (ram, 0x701e9c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x701e9c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 28 | 0x702178 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x70217c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x702180 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x702130\n0x702138"]
    BB1["Block 1\n0x70217c\n0x702180"]
    BB2["Block 2\n0x70213c\n0x702140"]
    BB3["Block 3\n0x702144\n0x702148"]
    BB4["Block 4\n0x70214c\n0x702150"]
    BB5["Block 5\n0x702154\n0x70215c"]
    BB6["Block 6\n0x702160\n0x702160"]
    BB7["Block 7\n0x702164\n0x702170"]
    BB8["Block 8\n0x702170\n0x702170"]
    BB9["Block 9\n0x702170\n0x702178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702130 | 0x702138 | 0 | 2 |
| 1 | 0x70217c | 0x702180 | 1 | 0 |
| 2 | 0x70213c | 0x702140 | 1 | 2 |
| 3 | 0x702144 | 0x702148 | 1 | 1 |
| 4 | 0x70214c | 0x702150 | 2 | 2 |
| 5 | 0x702154 | 0x70215c | 1 | 2 |
| 6 | 0x702160 | 0x702160 | 2 | 1 |
| 7 | 0x702164 | 0x702170 | 2 | 2 |
| 8 | 0x702170 | 0x702170 | 1 | 1 |
| 9 | 0x702170 | 0x702178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x702130\n0x70213b"]
    BB1["Block 1\n0x70213c\n0x702143"]
    BB2["Block 2\n0x702144\n0x70214b"]
    BB3["Block 3\n0x70214c\n0x702153"]
    BB4["Block 4\n0x702154\n0x70215f"]
    BB5["Block 5\n0x702160\n0x702163"]
    BB6["Block 6\n0x702164\n0x70217b"]
    BB7["Block 7\n0x70217c\n0x702183"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702130 | 0x70213b | 3 |
| 1 | 0x70213c | 0x702143 | 2 |
| 2 | 0x702144 | 0x70214b | 2 |
| 3 | 0x70214c | 0x702153 | 2 |
| 4 | 0x702154 | 0x70215f | 3 |
| 5 | 0x702160 | 0x702163 | 1 |
| 6 | 0x702164 | 0x70217b | 6 |
| 7 | 0x70217c | 0x702183 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x701e9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` | `0x702178` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880760` | — | — | INDIRECTION | No | Yes |
| `0x8f17c0` | — | — | DATA | No | Yes |
| `0x9362b8` | — | — | DATA | No | Yes |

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
