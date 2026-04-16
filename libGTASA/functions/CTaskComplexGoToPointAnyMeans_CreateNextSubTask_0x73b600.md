# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b600` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x73b600` .. `0x73b6cb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5400
DWARF DIE: fc8e1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b600
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x73b6cc | CTaskComplexGoToPointAnyMeans
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5400
   DWARF DIE: fc8e1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToPointAnyMeans * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToPointAnyMeans::CreateNextSubTask(CTaskComplexGoToPointAnyMeans *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 < 0x340) {
    if (iVar1 == 0x2bd) {
      if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
        iVar1 = 0x38a;
      }
      else {
        iVar1 = 0x2c6;
      }
    }
    else if (iVar1 == 0x2c0) {
      iVar1 = 0x387;
    }
    else {
      if (iVar1 != 0x2c6) {
        return (CTask *)0x0;
      }
      iVar1 = 0x2c0;
    }
  }
  else if (iVar1 == 0x340) {
    iVar1 = 0x38a;
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      iVar1 = 0x2c6;
    }
  }
  else {
    if ((iVar1 != 0x387) && (iVar1 != 0x38a)) {
      return (CTask *)0x0;
    }
    iVar1 = 0x516;
  }
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73b610` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73b618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 4 | `0x73b618` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73b61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73b61c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73b620` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73b628` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x340, 4)` | Signed integer less-than (<) |
| 9 | `0x73b628` | **CBRANCH** | `` | `(ram, 0x73b64c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73b62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 11 | `0x73b630` | **CBRANCH** | `` | `(ram, 0x73b66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73b634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 13 | `0x73b638` | **CBRANCH** | `` | `(ram, 0x73b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73b63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c6, 4)` | Integer inequality comparison (!=) |
| 15 | `0x73b640` | **CBRANCH** | `` | `(ram, 0x73b6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73b644` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 17 | `0x73b648` | **BRANCH** | `` | `(ram, 0x73b6b8, 1)` | Unconditional jump to target address |
| 18 | `0x73b64c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x340, 4)` | Integer equality comparison (==) |
| 19 | `0x73b650` | **CBRANCH** | `` | `(ram, 0x73b68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x73b654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 21 | `0x73b658` | **CBRANCH** | `` | `(ram, 0x73b664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x73b65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 23 | `0x73b660` | **CBRANCH** | `` | `(ram, 0x73b6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x73b664` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 25 | `0x73b668` | **BRANCH** | `` | `(ram, 0x73b6b8, 1)` | Unconditional jump to target address |
| 26 | `0x73b66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x73b66c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73b66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73b670` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x73b670` | **CBRANCH** | `` | `(ram, 0x73b6b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73b670` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x73b674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x73b674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73b678` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x73b678` | **CBRANCH** | `` | `(ram, 0x73b6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73b67c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c6, 4)` | Direct copy/assignment of a value |
| 37 | `0x73b680` | **BRANCH** | `` | `(ram, 0x73b6b8, 1)` | Unconditional jump to target address |
| 38 | `0x73b684` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 39 | `0x73b688` | **BRANCH** | `` | `(ram, 0x73b6b8, 1)` | Unconditional jump to target address |
| 40 | `0x73b68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x73b68c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73b68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73b694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x73b694` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x73b69c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x73b69c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 47 | `0x73b69c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c6, 4)` | Direct copy/assignment of a value |
| 48 | `0x73b6a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x73b6a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x73b6b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x73b6b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x73b6b4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 53 | `0x73b6b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x73b6c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 55 | `0x73b6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 157 | 128 |
| iVar1 | (register, 0x4008, 4) | ? | — | 95 | 306 | 211 |
| iVar1 | (register, 0x4008, 4) | ? | — | 306 | 311 | 5 |
| iVar1 | (register, 0x4008, 4) | ? | — | 306 | 310 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 306 | 309 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 306 | 308 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 306 | 307 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 285 | 306 | 21 |
| iVar1 | (register, 0x4048, 4) | ? | — | 290 | 306 | 16 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 95 | 96 | 1 |
| this | (register, 0x4000, 8) | ? | — | 95 | 324 | 229 |
| pPed | (register, 0x4008, 8) | ? | — | 95 | 330 | 235 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAnyMeans * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x73b6b8 | CALL@0x73b6c8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b600 | — |
| block_1 | BlockNode | B1 | 0x73b64c | — |
| block_2 | BlockNode | B2 | 0x73b68c | — |
| block_3 | BlockNode | B3 | 0x73b69c | — |
| block_4 | BlockNode | B4 | 0x73b654 | — |
| block_5 | BlockNode | B5 | 0x73b65c | — |
| block_6 | BlockNode | B6 | 0x73b6a4 | — |
| block_7 | BlockNode | B7 | 0x73b664 | — |
| block_8 | BlockNode | B8 | 0x73b62c | — |
| block_9 | BlockNode | B9 | 0x73b66c | — |
| block_10 | BlockNode | B10 | 0x73b674 | — |
| block_11 | BlockNode | B11 | 0x73b6b4 | — |
| block_12 | BlockNode | B12 | 0x73b67c | — |
| block_13 | BlockNode | B13 | 0x73b634 | — |
| block_14 | BlockNode | B14 | 0x73b684 | — |
| block_15 | BlockNode | B15 | 0x73b63c | — |
| block_16 | BlockNode | B16 | 0x73b6a4 | — |
| block_17 | BlockNode | B17 | 0x73b644 | — |
| block_18 | BlockNode | B18 | 0x73b6b8 | — |
| stmt_0 | StmtNode | load | 0x73b610 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b610 | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73b610 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73b618 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b618 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73b61c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b61c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73b620 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73b628 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x340, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73b628 | 9 |
| expr_19 | ExprNode | None (ram, 0x73b64c, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b62c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x73b630 | 11 |
| expr_23 | ExprNode | None (ram, 0x73b66c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73b634 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x73b638 | 13 |
| expr_27 | ExprNode | None (ram, 0x73b684, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73b63c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x73b640 | 15 |
| expr_31 | ExprNode | None (ram, 0x73b6a4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b644 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x2c0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x73b648 | 17 |
| expr_35 | ExprNode | None (ram, 0x73b6b8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b64c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x340, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x73b650 | 19 |
| expr_39 | ExprNode | None (ram, 0x73b68c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b654 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x73b658 | 21 |
| expr_43 | ExprNode | None (ram, 0x73b664, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73b65c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x73b660 | 23 |
| expr_47 | ExprNode | None (ram, 0x73b6a4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x73b664 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x73b668 | 25 |
| expr_51 | ExprNode | None (ram, 0x73b6b8, 1) | — | — |
| stmt_52 | StmtNode | load | 0x73b66c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73b66c | 27 |
| expr_55 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73b66c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73b670 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x73b670 | 30 |
| expr_61 | ExprNode | None (ram, 0x73b6b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73b670 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x73b674 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73b674 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73b678 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x73b678 | 35 |
| expr_71 | ExprNode | None (ram, 0x73b6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x73b67c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x2c6, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x73b680 | 37 |
| expr_75 | ExprNode | None (ram, 0x73b6b8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73b684 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x73b688 | 39 |
| expr_79 | ExprNode | None (ram, 0x73b6b8, 1) | — | — |
| stmt_80 | StmtNode | load | 0x73b68c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73b68c | 41 |
| expr_83 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73b68c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73b694 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x1000003f, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x73b694 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x73b69c | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x73b69c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x38a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x73b69c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (const, 0x2c6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x73b6a8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73b6a8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x73b6b0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x73b6b0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73b6b4 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73b6b8 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_108 | StmtNode | call | 0x73b6c8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_110 | StmtNode | return | 0x73b6c8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73b610 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73b610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73b618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 4 | 0x73b618 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73b61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73b61c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73b620 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73b628 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x340, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x340, 4) | inferred |
| 9 | 0x73b628 | if ((unique, 0x2800, 1)) goto (ram, 0x73b64c, 1) |  | (ram, 0x73b64c, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x73b62c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 11 | 0x73b630 | if ((register, 0x108, 1)) goto (ram, 0x73b66c, 1) |  | (ram, 0x73b66c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x73b634 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x73b638 | if ((register, 0x108, 1)) goto (ram, 0x73b684, 1) |  | (ram, 0x73b684, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73b63c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c6, 4) | inferred |
| 15 | 0x73b640 | if ((register, 0x108, 1)) goto (ram, 0x73b6a4, 1) |  | (ram, 0x73b6a4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x73b644 | (register, 0x4008, 4) = copy((const, 0x2c0, 4)) | (register, 0x4008, 4) | (const, 0x2c0, 4) | inferred |
| 17 | 0x73b648 | branch((ram, 0x73b6b8, 1)) |  | (ram, 0x73b6b8, 1) | inferred |
| 18 | 0x73b64c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x340, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x340, 4) | inferred |
| 19 | 0x73b650 | if ((register, 0x108, 1)) goto (ram, 0x73b68c, 1) |  | (ram, 0x73b68c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x73b654 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 21 | 0x73b658 | if ((register, 0x108, 1)) goto (ram, 0x73b664, 1) |  | (ram, 0x73b664, 1), (register, 0x108, 1) | inferred |
| 22 | 0x73b65c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 23 | 0x73b660 | if ((register, 0x108, 1)) goto (ram, 0x73b6a4, 1) |  | (ram, 0x73b6a4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x73b664 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 25 | 0x73b668 | branch((ram, 0x73b6b8, 1)) |  | (ram, 0x73b6b8, 1) | inferred |
| 26 | 0x73b66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x73b66c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 28 | 0x73b66c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8) | inferred |
| 29 | 0x73b670 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 1), (const, 0x0, 1) | inferred |
| 30 | 0x73b670 | if ((unique, 0x30c00, 1)) goto (ram, 0x73b6b4, 1) |  | (ram, 0x73b6b4, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x73b670 | (unique, 0x1000003e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x73b674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x73b674 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 34 | 0x73b678 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73b678 | if ((unique, 0x31600, 1)) goto (ram, 0x73b6b4, 1) |  | (ram, 0x73b6b4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x73b67c | (register, 0x4008, 4) = copy((const, 0x2c6, 4)) | (register, 0x4008, 4) | (const, 0x2c6, 4) | inferred |
| 37 | 0x73b680 | branch((ram, 0x73b6b8, 1)) |  | (ram, 0x73b6b8, 1) | inferred |
| 38 | 0x73b684 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 39 | 0x73b688 | branch((ram, 0x73b6b8, 1)) |  | (ram, 0x73b6b8, 1) | inferred |
| 40 | 0x73b68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x73b68c | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 42 | 0x73b68c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8), (const, 0x1, 8) | inferred |
| 43 | 0x73b694 | (register, 0x108, 1) = int_notequal((unique, 0x1000003f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000003f, 1), (const, 0x0, 1) | inferred |
| 44 | 0x73b694 | (unique, 0x1000003f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x73b69c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x73b69c | (register, 0x4040, 4) = copy((const, 0x38a, 4)) | (register, 0x4040, 4) | (const, 0x38a, 4) | inferred |
| 47 | 0x73b69c | (register, 0x4048, 4) = copy((const, 0x2c6, 4)) | (register, 0x4048, 4) | (const, 0x2c6, 4) | inferred |
| 48 | 0x73b6a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x73b6a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x73b6b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x73b6b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x73b6b4 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 53 | 0x73b6b8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 54 | 0x73b6c8 | (register, 0x4000, 8) = (ram, 0x73b6cc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x73b6cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 55 | 0x73b6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x73b600\n0x73b628"]
    BB1["Block 1\n0x73b64c\n0x73b650"]
    BB2["Block 2\n0x73b68c\n0x73b69c"]
    BB3["Block 3\n0x73b69c\n0x73b69c"]
    BB4["Block 4\n0x73b654\n0x73b658"]
    BB5["Block 5\n0x73b65c\n0x73b660"]
    BB6["Block 6\n0x73b6a4\n0x73b6b0"]
    BB7["Block 7\n0x73b664\n0x73b668"]
    BB8["Block 8\n0x73b62c\n0x73b630"]
    BB9["Block 9\n0x73b66c\n0x73b670"]
    BB10["Block 10\n0x73b674\n0x73b678"]
    BB11["Block 11\n0x73b6b4\n0x73b6b4"]
    BB12["Block 12\n0x73b67c\n0x73b680"]
    BB13["Block 13\n0x73b634\n0x73b638"]
    BB14["Block 14\n0x73b684\n0x73b688"]
    BB15["Block 15\n0x73b63c\n0x73b640"]
    BB16["Block 16\n0x73b6a4\n0x73b6b0"]
    BB17["Block 17\n0x73b644\n0x73b648"]
    BB18["Block 18\n0x73b6b8\n0x73b6c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b600 | 0x73b628 | 0 | 2 |
| 1 | 0x73b64c | 0x73b650 | 1 | 2 |
| 2 | 0x73b68c | 0x73b69c | 1 | 2 |
| 3 | 0x73b69c | 0x73b69c | 1 | 1 |
| 4 | 0x73b654 | 0x73b658 | 1 | 2 |
| 5 | 0x73b65c | 0x73b660 | 1 | 2 |
| 6 | 0x73b6a4 | 0x73b6b0 | 1 | 0 |
| 7 | 0x73b664 | 0x73b668 | 2 | 1 |
| 8 | 0x73b62c | 0x73b630 | 1 | 2 |
| 9 | 0x73b66c | 0x73b670 | 1 | 2 |
| 10 | 0x73b674 | 0x73b678 | 1 | 2 |
| 11 | 0x73b6b4 | 0x73b6b4 | 2 | 1 |
| 12 | 0x73b67c | 0x73b680 | 1 | 1 |
| 13 | 0x73b634 | 0x73b638 | 1 | 2 |
| 14 | 0x73b684 | 0x73b688 | 1 | 1 |
| 15 | 0x73b63c | 0x73b640 | 1 | 2 |
| 16 | 0x73b6a4 | 0x73b6b0 | 1 | 0 |
| 17 | 0x73b644 | 0x73b648 | 1 | 1 |
| 18 | 0x73b6b8 | 0x73b6c8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73b600\n0x73b62b"]
    BB1["Block 1\n0x73b62c\n0x73b633"]
    BB2["Block 2\n0x73b634\n0x73b63b"]
    BB3["Block 3\n0x73b63c\n0x73b643"]
    BB4["Block 4\n0x73b644\n0x73b64b"]
    BB5["Block 5\n0x73b64c\n0x73b653"]
    BB6["Block 6\n0x73b654\n0x73b65b"]
    BB7["Block 7\n0x73b65c\n0x73b663"]
    BB8["Block 8\n0x73b664\n0x73b66b"]
    BB9["Block 9\n0x73b66c\n0x73b673"]
    BB10["Block 10\n0x73b674\n0x73b67b"]
    BB11["Block 11\n0x73b67c\n0x73b683"]
    BB12["Block 12\n0x73b684\n0x73b68b"]
    BB13["Block 13\n0x73b68c\n0x73b6a3"]
    BB14["Block 14\n0x73b6a4\n0x73b6b3"]
    BB15["Block 15\n0x73b6b4\n0x73b6b7"]
    BB16["Block 16\n0x73b6b8\n0x73b6cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b600 | 0x73b62b | 11 |
| 1 | 0x73b62c | 0x73b633 | 2 |
| 2 | 0x73b634 | 0x73b63b | 2 |
| 3 | 0x73b63c | 0x73b643 | 2 |
| 4 | 0x73b644 | 0x73b64b | 2 |
| 5 | 0x73b64c | 0x73b653 | 2 |
| 6 | 0x73b654 | 0x73b65b | 2 |
| 7 | 0x73b65c | 0x73b663 | 2 |
| 8 | 0x73b664 | 0x73b66b | 2 |
| 9 | 0x73b66c | 0x73b673 | 2 |
| 10 | 0x73b674 | 0x73b67b | 2 |
| 11 | 0x73b67c | 0x73b683 | 2 |
| 12 | 0x73b684 | 0x73b68b | 2 |
| 13 | 0x73b68c | 0x73b6a3 | 6 |
| 14 | 0x73b6a4 | 0x73b6b3 | 4 |
| 15 | 0x73b6b4 | 0x73b6b7 | 1 |
| 16 | 0x73b6b8 | 0x73b6cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 15 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x73b6cc, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73b620` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` | `0x73b6c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882cf0` | — | — | INDIRECTION | No | Yes |
| `0x8fb198` | — | — | DATA | No | Yes |
| `0x939608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAnyMeans::CreateNextSubTask | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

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
