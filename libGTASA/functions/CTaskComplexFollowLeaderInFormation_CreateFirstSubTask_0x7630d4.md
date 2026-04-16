# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7630d4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7630d4` .. `0x763127` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:273
DWARF DIE: 1078265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7630d4
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x762d90 | CTaskComplexFollowLeaderInFormation
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:273
   DWARF DIE: 1078265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderInFormation * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderInFormation::CreateFirstSubTask
          (CTaskComplexFollowLeaderInFormation *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    pCVar1 = CreateSubTask(this,0x38b,pPed);
    return pCVar1;
  }
  if (pPed->m_pMyVehicle == (CVehicle *)0x0) {
    pCVar1 = CreateSubTask(this,0x38b,pPed);
    return pCVar1;
  }
  iSubTaskType = 0x2c0;
  if ((((this->m_pLeader->m_nPedFlags).field_0x1 & 1) != 0) &&
     (iSubTaskType = 0x2c5, this->m_pLeader->m_pMyVehicle != pPed->m_pMyVehicle)) {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7630d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7630d8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7630d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7630dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7630dc` | **CBRANCH** | `` | `(ram, 0x7630ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7630dc` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7630e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regist...` | Direct function call |
| 7 | `0x7630e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x7630ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7630ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7630f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7630f0` | **CBRANCH** | `` | `(ram, 0x76311c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7630f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7630f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7630f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7630fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7630fc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4050, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7630fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x763100` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x763100` | **CBRANCH** | `` | `(ram, 0x763114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x763100` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x763104` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x763104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x763108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 24 | `0x763110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x763110` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 26 | `0x763110` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 27 | `0x763114` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x763118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x762d90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 29 | `0x763118` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x763124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regist...` | Direct function call |
| 31 | `0x763124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 135 | 124 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 42 | 125 | 83 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 45 | 125 | 80 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 125 | 126 | 1 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 108 | 125 | 17 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 136 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowLeaderInFormation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowLeaderInFormation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x763114 | CALL@0x763118 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7630d4 | — |
| block_1 | BlockNode | B1 | 0x7630e0 | — |
| block_2 | BlockNode | B2 | 0x7630ec | — |
| block_3 | BlockNode | B3 | 0x7630f4 | — |
| block_4 | BlockNode | B4 | 0x763104 | — |
| block_5 | BlockNode | B5 | 0x763110 | — |
| block_6 | BlockNode | B6 | 0x763114 | — |
| block_7 | BlockNode | B7 | 0x76311c | — |
| stmt_0 | StmtNode | load | 0x7630d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7630d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7630d8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7630dc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7630dc | 4 |
| expr_9 | ExprNode | None (ram, 0x7630ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7630dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7630e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_14 | StmtNode | return | 0x7630e8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7630ec | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7630ec | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7630f0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7630f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x76311c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7630f4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7630f4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7630f8 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x2c0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7630fc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7630fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 8) (register, 0x4050, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7630fc | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x763100 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x763100 | 19 |
| expr_39 | ExprNode | None (ram, 0x763114, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x763100 | 20 |
| expr_41 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x763104 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763104 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x763108 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x763110 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x763110 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x2c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x763110 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x2c5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x763114 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_56 | StmtNode | call | 0x763118 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x762d90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | return | 0x763118 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x763124 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_62 | StmtNode | return | 0x763124 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7630d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7630d8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x7630d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 3 | 0x7630dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7630dc | if ((unique, 0x30c00, 1)) goto (ram, 0x7630ec, 1) |  | (ram, 0x7630ec, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7630dc | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7630e8 | (register, 0x4000, 8) = (ram, 0x762d90, 8)((register, 0x4000, 8), (const, 0x38b, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regi... | inferred |
| 7 | 0x7630e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7630ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7630ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 10 | 0x7630f0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7630f0 | if ((unique, 0x31600, 1)) goto (ram, 0x76311c, 1) |  | (ram, 0x76311c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7630f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7630f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7630f8 | (register, 0x4008, 4) = copy((const, 0x2c0, 4)) | (register, 0x4008, 4) | (const, 0x2c0, 4) | inferred |
| 15 | 0x7630fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7630fc | (unique, 0x10000059, 8) = ptrsub((register, 0x4050, 8), (const, 0x584, 8)) | (unique, 0x10000059, 8) | (register, 0x4050, 8), (const, 0x584, 8) | inferred |
| 17 | 0x7630fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 18 | 0x763100 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 19 | 0x763100 | if ((unique, 0x30c00, 1)) goto (ram, 0x763114, 1) |  | (ram, 0x763114, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x763100 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x763104 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x763104 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x708, 8) | inferred |
| 23 | 0x763108 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 24 | 0x763110 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x763110 | (unique, 0x3b200, 4) = copy((const, 0x2c0, 4)) | (unique, 0x3b200, 4) | (const, 0x2c0, 4) | inferred |
| 26 | 0x763110 | (register, 0x4048, 4) = copy((const, 0x2c5, 4)) | (register, 0x4048, 4) | (const, 0x2c5, 4) | inferred |
| 27 | 0x763114 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x763118 | (register, 0x4000, 8) = (ram, 0x762d90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x762d90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 29 | 0x763118 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x763124 | (register, 0x4000, 8) = (ram, 0x762d90, 8)((register, 0x4000, 8), (const, 0x38b, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x762d90, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regi... | inferred |
| 31 | 0x763124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7630d4\n0x7630dc"]
    BB1["Block 1\n0x7630e0\n0x7630e8"]
    BB2["Block 2\n0x7630ec\n0x7630f0"]
    BB3["Block 3\n0x7630f4\n0x763100"]
    BB4["Block 4\n0x763104\n0x763110"]
    BB5["Block 5\n0x763110\n0x763110"]
    BB6["Block 6\n0x763114\n0x763118"]
    BB7["Block 7\n0x76311c\n0x763124"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7630d4 | 0x7630dc | 0 | 2 |
| 1 | 0x7630e0 | 0x7630e8 | 1 | 0 |
| 2 | 0x7630ec | 0x7630f0 | 1 | 2 |
| 3 | 0x7630f4 | 0x763100 | 1 | 2 |
| 4 | 0x763104 | 0x763110 | 1 | 2 |
| 5 | 0x763110 | 0x763110 | 1 | 1 |
| 6 | 0x763114 | 0x763118 | 3 | 0 |
| 7 | 0x76311c | 0x763124 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7630d4\n0x7630df"]
    BB1["Block 1\n0x7630e0\n0x7630eb"]
    BB2["Block 2\n0x7630ec\n0x7630f3"]
    BB3["Block 3\n0x7630f4\n0x763103"]
    BB4["Block 4\n0x763104\n0x763113"]
    BB5["Block 5\n0x763114\n0x76311b"]
    BB6["Block 6\n0x76311c\n0x763127"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7630d4 | 0x7630df | 3 |
| 1 | 0x7630e0 | 0x7630eb | 3 |
| 2 | 0x7630ec | 0x7630f3 | 2 |
| 3 | 0x7630f4 | 0x763103 | 4 |
| 4 | 0x763104 | 0x763113 | 4 |
| 5 | 0x763114 | 0x76311b | 2 |
| 6 | 0x76311c | 0x763127 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x762d90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x762d90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x762d90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` | `0x7630e8` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` | `0x763118` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` | `0x763124` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884210` | — | — | INDIRECTION | No | Yes |
| `0x900ac8` | — | — | DATA | No | Yes |
| `0x93b450` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
