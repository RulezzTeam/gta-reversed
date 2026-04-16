# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskInteriorUseInfo::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741f1c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskInteriorUseInfo * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x741f1c` .. `0x741f8b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:908
DWARF DIE: fe3282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorUseInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741f1c
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: CTask * CreateFirstSubTask(CTaskInteriorUseInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:908
   DWARF DIE: fe3282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorUseInfo * this, CPed * pPed) */

CTask * __thiscall CTaskInteriorUseInfo::CreateFirstSubTask(CTaskInteriorUseInfo *this,CPed *pPed)

{
  InteriorInfo_t *pIVar1;
  Interior_c *pIVar2;
  bool8 bVar3;
  CTaskComplex *this_00;
  
  if (this->m_pInteriorInfo == (InteriorInfo_t *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
    this->m_pInteriorInfo->beingUsed = '\x01';
    this_00 = CTask::operator_new(0x30);
    pIVar1 = this->m_pInteriorInfo;
    pIVar2 = this->m_pInterior;
    bVar3 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly) */
    CTaskComplex::CTaskComplex(this_00);
    this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar1;
    this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
    *(bool8 *)&this_00[1].m_pSubTask = bVar3;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorGoToInfo_00939eb8;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x741f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x741f34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x741f34` | **CBRANCH** | `` | `(ram, 0x741f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x741f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x741f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x741f48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x741f48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x741f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741f48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x741f4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x741f4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741f54` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x741f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 15 | `0x741f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 16 | `0x741f60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x741f60` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741f60` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x741f60` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x741f60` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x741f60` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x741f60` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x741f60` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 24 | `0x741f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x741f64` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x741f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x741f64` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x741f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 29 | `0x741f6c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939eb8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x741f6c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x741f6c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x741f6c` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 33 | `0x741f70` | **BRANCH** | `` | `(ram, 0x741f78, 1)` | Unconditional jump to target address |
| 34 | `0x741f74` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x741f78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 36 | `0x741f78` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x741f88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ba, 8)` | Return from current function |
| 38 | `0x741f88` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 176 | 180 | 4 |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 40 | 192 | 152 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 188 | 150 |
| this_00 | (register, 0x4098, 8) | ? | — | 73 | 145 | 72 |
| this_00 | (register, 0x4098, 8) | ? | — | 95 | 145 | 50 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 42 | 193 | 151 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 46 | 62 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorUseInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x741f78 | COPY@0x741f78 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741f1c | — |
| block_1 | BlockNode | B1 | 0x741f74 | — |
| block_2 | BlockNode | B2 | 0x741f38 | — |
| block_3 | BlockNode | B3 | 0x741f78 | — |
| stmt_0 | StmtNode | load | 0x741f30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741f30 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x741f34 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x741f34 | 3 |
| expr_7 | ExprNode | None (ram, 0x741f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x741f40 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x741f40 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | call | 0x741f44 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x741f48 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x741f48 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x741f48 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741f48 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x741f4c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741f4c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x741f54 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x741f60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_30 | StmtNode | store | 0x741f60 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x741f60 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741f60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x741f60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x741f60 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x741f60 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741f60 | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x741f60 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741f60 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x48700, 8) | — | — |
| stmt_48 | StmtNode | store | 0x741f64 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x741f64 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741f64 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741f64 | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | store | 0x741f6c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x741f6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939eb8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x741f6c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x741f6c | 31 |
| expr_63 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741f6c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x741f70 | 33 |
| expr_67 | ExprNode | None (ram, 0x741f78, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x741f74 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741f78 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x741f78 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | return | 0x741f88 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x741f88 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x741f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x741f34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x741f34 | if ((unique, 0x31600, 1)) goto (ram, 0x741f74, 1) |  | (ram, 0x741f74, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x741f40 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x741f40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x741f44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x741f48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x741f48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x741f48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x741f48 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x741f4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x741f4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x741f54 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x741f60 | *((unique, 0x10000082, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | exact |
| 15 | 0x741f60 | *((unique, 0x74100, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8) | exact |
| 16 | 0x741f60 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x741f60 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x741f60 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x741f60 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 20 | 0x741f60 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x741f60 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x741f60 | (unique, 0x1000009a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000009a, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x741f60 | (unique, 0x100000a2, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000a2, 8) | (unique, 0x48700, 8) | inferred |
| 24 | 0x741f64 | *((unique, 0x100000aa, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x741f64 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x741f64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 27 | 0x741f64 | (unique, 0x100000aa, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000aa, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x741f6c | *((unique, 0x10000092, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000b2, 8) | exact |
| 29 | 0x741f6c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939eb8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939eb8, 8) | inferred |
| 30 | 0x741f6c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x741f6c | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x741f6c | (unique, 0x100000b2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000012, 8) | inferred |
| 33 | 0x741f70 | branch((ram, 0x741f78, 1)) |  | (ram, 0x741f78, 1) | inferred |
| 34 | 0x741f74 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x741f78 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 36 | 0x741f78 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 37 | 0x741f88 | return (unique, 0x100000ba, 8) |  | (const, 0x0, 8), (unique, 0x100000ba, 8) | inferred |
| 38 | 0x741f88 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x741f1c\n0x741f34"]
    BB1["Block 1\n0x741f74\n0x741f74"]
    BB2["Block 2\n0x741f38\n0x741f70"]
    BB3["Block 3\n0x741f78\n0x741f88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741f1c | 0x741f34 | 0 | 2 |
| 1 | 0x741f74 | 0x741f74 | 1 | 1 |
| 2 | 0x741f38 | 0x741f70 | 1 | 1 |
| 3 | 0x741f78 | 0x741f88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x741f1c\n0x741f37"]
    BB1["Block 1\n0x741f38\n0x741f73"]
    BB2["Block 2\n0x741f74\n0x741f77"]
    BB3["Block 3\n0x741f78\n0x741f8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741f1c | 0x741f37 | 7 |
| 1 | 0x741f38 | 0x741f73 | 15 |
| 2 | 0x741f74 | 0x741f77 | 1 |
| 3 | 0x741f78 | 0x741f8b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorUseInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ba |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x741f44` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741f54` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883230` | — | — | INDIRECTION | No | Yes |
| `0x8fc780` | — | — | DATA | No | Yes |
| `0x939f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorUseInfo::CreateFirstSubTask | CTaskInteriorUseInfo | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
