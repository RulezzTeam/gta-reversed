# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bdb8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x71bdb8` .. `0x71be5b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:464
DWARF DIE: f50ed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bdb8
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CreateSubTask @ 0x71be5c | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:464
   DWARF DIE: f50ed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexEvasiveDiveAndGetUp::CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 < 0x1f7) {
    if (iVar1 == 0xca) {
      fVar3 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading);
      iVar1 = 0xcd;
      pPed->m_fCurrentHeading = fVar3 + -1.5707964;
      pPed->m_fDesiredHeading = fVar3 + -1.5707964;
    }
    else {
      if (iVar1 != 0xcd) {
        return (CTask *)0x0;
      }
      iVar1 = 0x516;
    }
  }
  else if (iVar1 == 0x1f7) {
    iVar1 = 0xca;
  }
  else {
    if (iVar1 != 0x386) {
      return (CTask *)0x0;
    }
    iVar1 = 0x1f7;
  }
  pCVar2 = CreateSubTask(this,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bdc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71bdc8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bdc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71bdd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 4 | `0x71bdd0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71bdd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71bdd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71bdd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71bde0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x1f7, 4)` | Signed integer less-than (<) |
| 9 | `0x71bde0` | **CBRANCH** | `` | `(ram, 0x71bdfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71bde4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 11 | `0x71bde8` | **CBRANCH** | `` | `(ram, 0x71be24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71bdec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 13 | `0x71bdf0` | **CBRANCH** | `` | `(ram, 0x71be14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71bdf4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x71bdf8` | **BRANCH** | `` | `(ram, 0x71be4c, 1)` | Unconditional jump to target address |
| 16 | `0x71bdfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f7, 4)` | Integer equality comparison (==) |
| 17 | `0x71be00` | **CBRANCH** | `` | `(ram, 0x71be48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71be04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 19 | `0x71be08` | **CBRANCH** | `` | `(ram, 0x71be14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71be0c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f7, 4)` | Direct copy/assignment of a value |
| 21 | `0x71be10` | **BRANCH** | `` | `(ram, 0x71be4c, 1)` | Unconditional jump to target address |
| 22 | `0x71be18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x71be18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x71be20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x71be20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x71be24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x71be24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71be28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 29 | `0x71be34` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| 30 | `0x71be38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 31 | `0x71be3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x71be3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71be40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x71be40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71be44` | **BRANCH** | `` | `(ram, 0x71be4c, 1)` | Unconditional jump to target address |
| 36 | `0x71be48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 37 | `0x71be4c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x71be58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71be5c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 39 | `0x71be58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| RETURN | Return from current function |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 311 | 228 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 143 | 114 |
| iVar1 | (register, 0x4008, 4) | ? | — | 83 | 292 | 209 |
| iVar1 | (register, 0x4008, 4) | ? | — | 288 | 292 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 289 | 292 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 290 | 292 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 291 | 292 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 108 | 117 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | 314 | 316 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEvasiveDiveAndGetUp * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x71be4c | CALL@0x71be58 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bdb8 | — |
| block_1 | BlockNode | B1 | 0x71bdfc | — |
| block_2 | BlockNode | B2 | 0x71be48 | — |
| block_3 | BlockNode | B3 | 0x71be04 | — |
| block_4 | BlockNode | B4 | 0x71be14 | — |
| block_5 | BlockNode | B5 | 0x71be0c | — |
| block_6 | BlockNode | B6 | 0x71bde4 | — |
| block_7 | BlockNode | B7 | 0x71be24 | — |
| block_8 | BlockNode | B8 | 0x71bdec | — |
| block_9 | BlockNode | B9 | 0x71be14 | — |
| block_10 | BlockNode | B10 | 0x71bdf4 | — |
| block_11 | BlockNode | B11 | 0x71be4c | — |
| stmt_0 | StmtNode | load | 0x71bdc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bdc8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71bdc8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71bdd0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bdd0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71bdd4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71bdd4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71bdd8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71bde0 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x1f7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71bde0 | 9 |
| expr_19 | ExprNode | None (ram, 0x71bdfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71bde4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71bde8 | 11 |
| expr_23 | ExprNode | None (ram, 0x71be24, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71bdec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x71bdf0 | 13 |
| expr_27 | ExprNode | None (ram, 0x71be14, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71bdf4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x71bdf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x71be4c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x71bdfc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f7, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x71be00 | 17 |
| expr_35 | ExprNode | None (ram, 0x71be48, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71be04 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x71be08 | 19 |
| expr_39 | ExprNode | None (ram, 0x71be14, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71be0c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x1f7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x71be10 | 21 |
| expr_43 | ExprNode | None (ram, 0x71be4c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x71be18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71be18 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x71be20 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x71be20 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x71be24 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71be24 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x71be28 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71be34 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (const, 0xcd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71be38 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_62 | StmtNode | store | 0x71be3c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71be3c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x71be40 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71be40 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x71be44 | 35 |
| expr_71 | ExprNode | None (ram, 0x71be4c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x71be48 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71be4c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_76 | StmtNode | call | 0x71be58 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x71be5c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_78 | StmtNode | return | 0x71be58 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bdc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71bdc8 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71bdc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71bdd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 4 | 0x71bdd0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71bdd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71bdd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71bdd8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71bde0 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x1f7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x1f7, 4) | inferred |
| 9 | 0x71bde0 | if ((unique, 0x2800, 1)) goto (ram, 0x71bdfc, 1) |  | (ram, 0x71bdfc, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x71bde4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 11 | 0x71bde8 | if ((register, 0x108, 1)) goto (ram, 0x71be24, 1) |  | (ram, 0x71be24, 1), (register, 0x108, 1) | inferred |
| 12 | 0x71bdec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 13 | 0x71bdf0 | if ((register, 0x108, 1)) goto (ram, 0x71be14, 1) |  | (ram, 0x71be14, 1), (register, 0x108, 1) | inferred |
| 14 | 0x71bdf4 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x71bdf8 | branch((ram, 0x71be4c, 1)) |  | (ram, 0x71be4c, 1) | inferred |
| 16 | 0x71bdfc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f7, 4) | inferred |
| 17 | 0x71be00 | if ((register, 0x108, 1)) goto (ram, 0x71be48, 1) |  | (ram, 0x71be48, 1), (register, 0x108, 1) | inferred |
| 18 | 0x71be04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 19 | 0x71be08 | if ((register, 0x108, 1)) goto (ram, 0x71be14, 1) |  | (ram, 0x71be14, 1), (register, 0x108, 1) | inferred |
| 20 | 0x71be0c | (register, 0x4008, 4) = copy((const, 0x1f7, 4)) | (register, 0x4008, 4) | (const, 0x1f7, 4) | inferred |
| 21 | 0x71be10 | branch((ram, 0x71be4c, 1)) |  | (ram, 0x71be4c, 1) | inferred |
| 22 | 0x71be18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x71be18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x71be20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x71be20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x71be24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x71be24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 28 | 0x71be28 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 29 | 0x71be34 | (register, 0x4008, 4) = copy((const, 0xcd, 4)) | (register, 0x4008, 4) | (const, 0xcd, 4) | inferred |
| 30 | 0x71be38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 31 | 0x71be3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x71be3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 33 | 0x71be40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x71be40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 35 | 0x71be44 | branch((ram, 0x71be4c, 1)) |  | (ram, 0x71be4c, 1) | inferred |
| 36 | 0x71be48 | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 37 | 0x71be4c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 38 | 0x71be58 | (register, 0x4000, 8) = (ram, 0x71be5c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x71be5c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 39 | 0x71be58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x71bdb8\n0x71bde0"]
    BB1["Block 1\n0x71bdfc\n0x71be00"]
    BB2["Block 2\n0x71be48\n0x71be48"]
    BB3["Block 3\n0x71be04\n0x71be08"]
    BB4["Block 4\n0x71be14\n0x71be20"]
    BB5["Block 5\n0x71be0c\n0x71be10"]
    BB6["Block 6\n0x71bde4\n0x71bde8"]
    BB7["Block 7\n0x71be24\n0x71be44"]
    BB8["Block 8\n0x71bdec\n0x71bdf0"]
    BB9["Block 9\n0x71be14\n0x71be20"]
    BB10["Block 10\n0x71bdf4\n0x71bdf8"]
    BB11["Block 11\n0x71be4c\n0x71be58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bdb8 | 0x71bde0 | 0 | 2 |
| 1 | 0x71bdfc | 0x71be00 | 1 | 2 |
| 2 | 0x71be48 | 0x71be48 | 1 | 1 |
| 3 | 0x71be04 | 0x71be08 | 1 | 2 |
| 4 | 0x71be14 | 0x71be20 | 1 | 0 |
| 5 | 0x71be0c | 0x71be10 | 1 | 1 |
| 6 | 0x71bde4 | 0x71bde8 | 1 | 2 |
| 7 | 0x71be24 | 0x71be44 | 1 | 1 |
| 8 | 0x71bdec | 0x71bdf0 | 1 | 2 |
| 9 | 0x71be14 | 0x71be20 | 1 | 0 |
| 10 | 0x71bdf4 | 0x71bdf8 | 1 | 1 |
| 11 | 0x71be4c | 0x71be58 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x71bdb8\n0x71bde3"]
    BB1["Block 1\n0x71bde4\n0x71bdeb"]
    BB2["Block 2\n0x71bdec\n0x71bdf3"]
    BB3["Block 3\n0x71bdf4\n0x71bdfb"]
    BB4["Block 4\n0x71bdfc\n0x71be03"]
    BB5["Block 5\n0x71be04\n0x71be0b"]
    BB6["Block 6\n0x71be0c\n0x71be13"]
    BB7["Block 7\n0x71be14\n0x71be23"]
    BB8["Block 8\n0x71be24\n0x71be47"]
    BB9["Block 9\n0x71be48\n0x71be4b"]
    BB10["Block 10\n0x71be4c\n0x71be5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bdb8 | 0x71bde3 | 11 |
| 1 | 0x71bde4 | 0x71bdeb | 2 |
| 2 | 0x71bdec | 0x71bdf3 | 2 |
| 3 | 0x71bdf4 | 0x71bdfb | 2 |
| 4 | 0x71bdfc | 0x71be03 | 2 |
| 5 | 0x71be04 | 0x71be0b | 2 |
| 6 | 0x71be0c | 0x71be13 | 2 |
| 7 | 0x71be14 | 0x71be23 | 4 |
| 8 | 0x71be24 | 0x71be47 | 9 |
| 9 | 0x71be48 | 0x71be4b | 1 |
| 10 | 0x71be4c | 0x71be5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x71be5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71bdd8` | Yes | No |  |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71be28` | No | Yes | LimitRadianAngle |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` | `0x71be58` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8819c8` | — | — | INDIRECTION | No | Yes |
| `0x8f6238` | — | — | DATA | No | Yes |
| `0x937b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveDiveAndGetUp::CreateNextSubTask | CTaskComplexEvasiveDiveAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
