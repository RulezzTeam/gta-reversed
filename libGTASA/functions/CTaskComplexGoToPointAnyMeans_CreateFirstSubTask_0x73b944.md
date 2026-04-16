# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b944` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x73b944` .. `0x73b9b7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5447
DWARF DIE: fc9193
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b944
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CreateSubTask @ 0x73b6cc | CTaskComplexGoToPointAnyMeans
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5447
   DWARF DIE: fc9193
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAnyMeans * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToPointAnyMeans::CreateFirstSubTask(CTaskComplexGoToPointAnyMeans *this,CPed *pPed)

{
  bool bVar1;
  CVehicle *this_00;
  CTask *pCVar2;
  int iTaskType;
  
  this_00 = pPed->m_pMyVehicle;
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    if (((this_00 == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) ||
       (bVar1 = CVehicle::IsDriver(this_00,pPed), !bVar1)) {
      iTaskType = 0x38a;
    }
    else {
      iTaskType = 0x2c6;
    }
  }
  else {
    iTaskType = 0x2bd;
    if ((this_00 != (CVehicle *)0x0) &&
       (iTaskType = 0x2bd, ((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      iTaskType = 0x2c6;
    }
  }
  pCVar2 = CreateSubTask(this,iTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73b958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b95c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x73b95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x73b960` | **CBRANCH** | `` | `(ram, 0x73b980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x73b964` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 7 | `0x73b968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x73b968` | **CBRANCH** | `` | `(ram, 0x73b9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73b96c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x73b96c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73b96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73b970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x73b970` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x73b978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x73b978` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 16 | `0x73b978` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c6, 4)` | Direct copy/assignment of a value |
| 17 | `0x73b980` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x73b980` | **CBRANCH** | `` | `(ram, 0x73b9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73b984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x73b984` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73b984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73b988` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x73b988` | **CBRANCH** | `` | `(ram, 0x73b9a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x73b988` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x73b990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x73b994` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x73b994` | **CBRANCH** | `` | `(ram, 0x73b9a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73b998` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c6, 4)` | Direct copy/assignment of a value |
| 29 | `0x73b99c` | **BRANCH** | `` | `(ram, 0x73b9a4, 1)` | Unconditional jump to target address |
| 30 | `0x73b9a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 31 | `0x73b9a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x73b9b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 33 | `0x73b9b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 61 | 194 | 133 |
| iTaskType | (register, 0x4008, 4) | ? | — | 61 | 165 | 104 |
| iTaskType | (register, 0x4008, 4) | ? | — | 165 | 168 | 3 |
| iTaskType | (register, 0x4008, 4) | ? | — | 165 | 167 | 2 |
| iTaskType | (register, 0x4008, 4) | ? | — | 165 | 166 | 1 |
| iTaskType | (register, 0x4008, 4) | ? | — | 144 | 165 | 21 |
| iTaskType | (register, 0x4040, 4) | ? | — | 155 | 165 | 10 |
| this | (register, 0x4000, 8) | ? | — | 61 | 190 | 129 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 75 | 51 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 78 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToPointAnyMeans * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iTaskType | (register, 0x4008, 4) | 0x73b9a4 | CALL@0x73b9b4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b944 | — |
| block_1 | BlockNode | B1 | 0x73b980 | — |
| block_2 | BlockNode | B2 | 0x73b984 | — |
| block_3 | BlockNode | B3 | 0x73b98c | — |
| block_4 | BlockNode | B4 | 0x73b9a0 | — |
| block_5 | BlockNode | B5 | 0x73b998 | — |
| block_6 | BlockNode | B6 | 0x73b964 | — |
| block_7 | BlockNode | B7 | 0x73b96c | — |
| block_8 | BlockNode | B8 | 0x73b978 | — |
| block_9 | BlockNode | B9 | 0x73b9a4 | — |
| stmt_0 | StmtNode | load | 0x73b958 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b958 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73b95c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b95c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b960 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x73b960 | 5 |
| expr_11 | ExprNode | None (ram, 0x73b980, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b964 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (const, 0x2bd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b968 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x73b968 | 8 |
| expr_17 | ExprNode | None (ram, 0x73b9a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x73b96c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b96c | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b96c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73b970 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b970 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x73b978 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b978 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x2bd, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b978 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x2c6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73b980 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x73b980 | 18 |
| expr_37 | ExprNode | None (ram, 0x73b9a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x73b984 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b984 | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73b984 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000046, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73b988 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x73b988 | 23 |
| expr_47 | ExprNode | None (ram, 0x73b9a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x73b988 | 24 |
| expr_49 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x73b990 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x73b994 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x73b994 | 27 |
| expr_55 | ExprNode | None (ram, 0x73b9a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x73b998 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x2c6, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x73b99c | 29 |
| expr_59 | ExprNode | None (ram, 0x73b9a4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x73b9a0 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73b9a4 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_64 | StmtNode | call | 0x73b9b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | return | 0x73b9b4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73b958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x73b95c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x73b95c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 4 | 0x73b960 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73b960 | if ((unique, 0x31600, 1)) goto (ram, 0x73b980, 1) |  | (ram, 0x73b980, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x73b964 | (register, 0x4008, 4) = copy((const, 0x2bd, 4)) | (register, 0x4008, 4) | (const, 0x2bd, 4) | inferred |
| 7 | 0x73b968 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73b968 | if ((unique, 0x31600, 1)) goto (ram, 0x73b9a4, 1) |  | (ram, 0x73b9a4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x73b96c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x73b96c | (unique, 0x10000036, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x73b96c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x1, 8) | inferred |
| 12 | 0x73b970 | (register, 0x108, 1) = int_notequal((unique, 0x10000022, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 13 | 0x73b970 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x73b978 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x73b978 | (register, 0x4008, 4) = copy((const, 0x2bd, 4)) | (register, 0x4008, 4) | (const, 0x2bd, 4) | inferred |
| 16 | 0x73b978 | (register, 0x4040, 4) = copy((const, 0x2c6, 4)) | (register, 0x4040, 4) | (const, 0x2c6, 4) | inferred |
| 17 | 0x73b980 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73b980 | if ((unique, 0x31600, 1)) goto (ram, 0x73b9a0, 1) |  | (ram, 0x73b9a0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x73b984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x73b984 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 21 | 0x73b984 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000046, 8), (const, 0x1, 8) | inferred |
| 22 | 0x73b988 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 23 | 0x73b988 | if ((unique, 0x30c00, 1)) goto (ram, 0x73b9a0, 1) |  | (ram, 0x73b9a0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x73b988 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x73b990 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x73b994 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x73b994 | if ((unique, 0x30c00, 1)) goto (ram, 0x73b9a0, 1) |  | (ram, 0x73b9a0, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x73b998 | (register, 0x4008, 4) = copy((const, 0x2c6, 4)) | (register, 0x4008, 4) | (const, 0x2c6, 4) | inferred |
| 29 | 0x73b99c | branch((ram, 0x73b9a4, 1)) |  | (ram, 0x73b9a4, 1) | inferred |
| 30 | 0x73b9a0 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 31 | 0x73b9a4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 32 | 0x73b9b4 | (register, 0x4000, 8) = (ram, 0x73b6cc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 33 | 0x73b9b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x73b944\n0x73b960"]
    BB1["Block 1\n0x73b980\n0x73b980"]
    BB2["Block 2\n0x73b984\n0x73b988"]
    BB3["Block 3\n0x73b98c\n0x73b994"]
    BB4["Block 4\n0x73b9a0\n0x73b9a0"]
    BB5["Block 5\n0x73b998\n0x73b99c"]
    BB6["Block 6\n0x73b964\n0x73b968"]
    BB7["Block 7\n0x73b96c\n0x73b978"]
    BB8["Block 8\n0x73b978\n0x73b978"]
    BB9["Block 9\n0x73b9a4\n0x73b9b4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b944 | 0x73b960 | 0 | 2 |
| 1 | 0x73b980 | 0x73b980 | 1 | 2 |
| 2 | 0x73b984 | 0x73b988 | 1 | 2 |
| 3 | 0x73b98c | 0x73b994 | 1 | 2 |
| 4 | 0x73b9a0 | 0x73b9a0 | 3 | 1 |
| 5 | 0x73b998 | 0x73b99c | 1 | 1 |
| 6 | 0x73b964 | 0x73b968 | 1 | 2 |
| 7 | 0x73b96c | 0x73b978 | 1 | 2 |
| 8 | 0x73b978 | 0x73b978 | 1 | 1 |
| 9 | 0x73b9a4 | 0x73b9b4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x73b944\n0x73b963"]
    BB1["Block 1\n0x73b964\n0x73b96b"]
    BB2["Block 2\n0x73b96c\n0x73b97f"]
    BB3["Block 3\n0x73b980\n0x73b983"]
    BB4["Block 4\n0x73b984\n0x73b98b"]
    BB5["Block 5\n0x73b98c\n0x73b997"]
    BB6["Block 6\n0x73b998\n0x73b99f"]
    BB7["Block 7\n0x73b9a0\n0x73b9a3"]
    BB8["Block 8\n0x73b9a4\n0x73b9b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b944 | 0x73b963 | 8 |
| 1 | 0x73b964 | 0x73b96b | 2 |
| 2 | 0x73b96c | 0x73b97f | 5 |
| 3 | 0x73b980 | 0x73b983 | 1 |
| 4 | 0x73b984 | 0x73b98b | 2 |
| 5 | 0x73b98c | 0x73b997 | 3 |
| 6 | 0x73b998 | 0x73b99f | 2 |
| 7 | 0x73b9a0 | 0x73b9a3 | 1 |
| 8 | 0x73b9a4 | 0x73b9b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToPointAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x73b6cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsDriver_callee["IsDriver"]
    CreateFirstSubTask -->|"call"| IsDriver_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x73b990` | No | Yes | IsDriver |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` | `0x73b9b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d00` | — | — | INDIRECTION | No | Yes |
| `0x8fb1e0` | — | — | DATA | No | Yes |
| `0x939610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAnyMeans::CreateFirstSubTask | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
