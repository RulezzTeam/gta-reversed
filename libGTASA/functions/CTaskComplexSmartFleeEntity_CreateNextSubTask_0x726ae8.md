# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726ae8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x726ae8` .. `0x726b57` |

## Function Metadata

**Comment:**

TaskFlee.cpp:814
DWARF DIE: f7e784
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726ae8
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * CreateNextSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x7269a0 | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:814
   DWARF DIE: f7e784
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSmartFleeEntity * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSmartFleeEntity::CreateNextSubTask(CTaskComplexSmartFleeEntity *this,CPed *pPed)

{
  CEntity *pCVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  pCVar1 = this->m_pFleeEntity;
                    /* Begin: lexical_block_0
                       Unresolved local var: int iSubTaskType@[???] */
  (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (pCVar1 == (CEntity *)0x0) {
    return (CTask *)0x0;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iSubTaskType@[???] */
  if (iVar2 == 0x38e) {
    iVar2 = 0x516;
  }
  else {
    if (iVar2 != 0xcb) {
      return (CTask *)0x0;
    }
    iVar2 = 0x38e;
  }
  pCVar3 = CreateSubTask(this,iVar2);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726af8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x726af8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x726af8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726af8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x726af8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000024, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x726afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 6 | `0x726afc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x726b00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x726b04` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x726b08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x726b08` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x726b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x726b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 14 | `0x726b0c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x726b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x726b10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x726b14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x726b18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x726b18` | **CBRANCH** | `` | `(ram, 0x726b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x726b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 21 | `0x726b20` | **CBRANCH** | `` | `(ram, 0x726b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x726b24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 23 | `0x726b28` | **CBRANCH** | `` | `(ram, 0x726b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x726b2c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38e, 4)` | Direct copy/assignment of a value |
| 25 | `0x726b30` | **BRANCH** | `` | `(ram, 0x726b48, 1)` | Unconditional jump to target address |
| 26 | `0x726b38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x726b38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x726b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x726b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x726b44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 31 | `0x726b48` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x726b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7269a0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 33 | `0x726b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 83 | 207 | 124 |
| iVar2 | (register, 0x4000, 4) | ? | — | 41 | 60 | 19 |
| iVar2 | (register, 0x4008, 4) | ? | — | 83 | 187 | 104 |
| iVar2 | (register, 0x4008, 4) | ? | — | 185 | 187 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 186 | 187 | 1 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 23 | 42 | 19 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSmartFleeEntity * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x726b48 | CALL@0x726b54 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726ae8 | — |
| block_1 | BlockNode | B1 | 0x726b1c | — |
| block_2 | BlockNode | B2 | 0x726b44 | — |
| block_3 | BlockNode | B3 | 0x726b24 | — |
| block_4 | BlockNode | B4 | 0x726b34 | — |
| block_5 | BlockNode | B5 | 0x726b2c | — |
| block_6 | BlockNode | B6 | 0x726b48 | — |
| block_7 | BlockNode | B7 | 0x726b34 | — |
| stmt_0 | StmtNode | load | 0x726af8 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x726af8 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726af8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726af8 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x726af8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000024, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x726afc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726afc | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x726b00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726b00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x726b04 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x726b08 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x726b08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x726b08 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x726b0c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x726b0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x726b10 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x726b10 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x726b14 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x726b18 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x726b18 | 19 |
| expr_39 | ExprNode | None (ram, 0x726b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x726b1c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38e, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x726b20 | 21 |
| expr_43 | ExprNode | None (ram, 0x726b44, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x726b24 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x726b28 | 23 |
| expr_47 | ExprNode | None (ram, 0x726b34, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x726b2c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x38e, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x726b30 | 25 |
| expr_51 | ExprNode | None (ram, 0x726b48, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x726b38 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x726b38 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x726b40 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x726b40 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x726b44 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x726b48 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | call | 0x726b54 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x7269a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | return | 0x726b54 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726af8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x726af8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x726af8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x726af8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x726af8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000024, 8), (const, 0x10, 8) | inferred |
| 5 | 0x726afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 6 | 0x726afc | (unique, 0x1000003c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 7 | 0x726b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x726b00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x726b04 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x726b08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x726b08 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x726b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 13 | 0x726b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 14 | 0x726b0c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x726b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x726b10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x726b14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x726b18 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 19 | 0x726b18 | if ((unique, 0x31600, 1)) goto (ram, 0x726b34, 1) |  | (ram, 0x726b34, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x726b1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38e, 4) | inferred |
| 21 | 0x726b20 | if ((register, 0x108, 1)) goto (ram, 0x726b44, 1) |  | (ram, 0x726b44, 1), (register, 0x108, 1) | inferred |
| 22 | 0x726b24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 23 | 0x726b28 | if ((register, 0x108, 1)) goto (ram, 0x726b34, 1) |  | (ram, 0x726b34, 1), (register, 0x108, 1) | inferred |
| 24 | 0x726b2c | (register, 0x4008, 4) = copy((const, 0x38e, 4)) | (register, 0x4008, 4) | (const, 0x38e, 4) | inferred |
| 25 | 0x726b30 | branch((ram, 0x726b48, 1)) |  | (ram, 0x726b48, 1) | inferred |
| 26 | 0x726b38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x726b38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x726b40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x726b40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x726b44 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 31 | 0x726b48 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 32 | 0x726b54 | (register, 0x4000, 8) = (ram, 0x7269a0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x7269a0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 33 | 0x726b54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x726ae8\n0x726b18"]
    BB1["Block 1\n0x726b1c\n0x726b20"]
    BB2["Block 2\n0x726b44\n0x726b44"]
    BB3["Block 3\n0x726b24\n0x726b28"]
    BB4["Block 4\n0x726b34\n0x726b40"]
    BB5["Block 5\n0x726b2c\n0x726b30"]
    BB6["Block 6\n0x726b48\n0x726b54"]
    BB7["Block 7\n0x726b34\n0x726b40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726ae8 | 0x726b18 | 0 | 2 |
| 1 | 0x726b1c | 0x726b20 | 1 | 2 |
| 2 | 0x726b44 | 0x726b44 | 1 | 1 |
| 3 | 0x726b24 | 0x726b28 | 1 | 2 |
| 4 | 0x726b34 | 0x726b40 | 1 | 0 |
| 5 | 0x726b2c | 0x726b30 | 1 | 1 |
| 6 | 0x726b48 | 0x726b54 | 2 | 0 |
| 7 | 0x726b34 | 0x726b40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x726ae8\n0x726b1b"]
    BB1["Block 1\n0x726b1c\n0x726b23"]
    BB2["Block 2\n0x726b24\n0x726b2b"]
    BB3["Block 3\n0x726b2c\n0x726b33"]
    BB4["Block 4\n0x726b34\n0x726b43"]
    BB5["Block 5\n0x726b44\n0x726b47"]
    BB6["Block 6\n0x726b48\n0x726b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726ae8 | 0x726b1b | 13 |
| 1 | 0x726b1c | 0x726b23 | 2 |
| 2 | 0x726b24 | 0x726b2b | 2 |
| 3 | 0x726b2c | 0x726b33 | 2 |
| 4 | 0x726b34 | 0x726b43 | 4 |
| 5 | 0x726b44 | 0x726b47 | 1 |
| 6 | 0x726b48 | 0x726b57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSmartFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7269a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726b04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726b14` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexSmartFleeEntity` | `0x7269a0` | `0x726b54` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821e8` | — | — | INDIRECTION | No | Yes |
| `0x8f8340` | — | — | DATA | No | Yes |
| `0x938668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSmartFleeEntity::CreateNextSubTask | CTaskComplexSmartFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
