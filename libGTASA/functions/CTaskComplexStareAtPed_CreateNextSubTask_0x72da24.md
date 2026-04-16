# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexStareAtPed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72da24` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexStareAtPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x72da24` .. `0x72dad7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3218
DWARF DIE: f9ce47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStareAtPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72da24
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: CTask * CreateNextSubTask(CTaskComplexStareAtPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3218
   DWARF DIE: f9ce47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStareAtPed * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexStareAtPed::CreateNextSubTask(CTaskComplexStareAtPed *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x398) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_00,
               (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 500,false,false,8.0);
  }
  else {
    this_00 = CTask::operator_new(0x38);
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              (this_00,(CEntity *)this->m_pPed,0.5,0.2);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72da34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72da34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72da34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72da38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 4 | `0x72da38` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72da3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72da3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72da40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x72da44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 9 | `0x72da48` | **CBRANCH** | `` | `(ram, 0x72da9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72da4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x72da60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x72da64` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 13 | `0x72da68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 14 | `0x72da6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 15 | `0x72da70` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x72da78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer addition |
| 17 | `0x72da7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 18 | `0x72da94` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000072, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 19 | `0x72da94` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x72da98` | **BRANCH** | `` | `(ram, 0x72dac8, 1)` | Unconditional jump to target address |
| 21 | `0x72daa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 22 | `0x72daac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x72daac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72dac4` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (...` | Direct function call |
| 25 | `0x72dac4` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x72dac8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x72dacc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x72dad4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000007a, 8)` | Return from current function |
| 29 | `0x72dad4` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 439 | 442 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 446 | 361 |
| this_00 | (register, 0x4000, 8) | ? | — | 120 | 291 | 171 |
| this_00 | (register, 0x4098, 8) | ? | — | 106 | 291 | 185 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 34 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 42 | 57 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStareAtPed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x72dac8 | COPY@0x72dacc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72da24 | — |
| block_1 | BlockNode | B1 | 0x72da9c | — |
| block_2 | BlockNode | B2 | 0x72da4c | — |
| block_3 | BlockNode | B3 | 0x72dac8 | — |
| stmt_0 | StmtNode | load | 0x72da34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72da34 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72da34 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72da38 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72da38 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72da3c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72da3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72da40 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72da44 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72da48 | 9 |
| expr_19 | ExprNode | None (ram, 0x72da9c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72da4c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72da60 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72da64 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72da68 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72da6c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72da70 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72da78 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1f4, 4) | — | — |
| stmt_34 | StmtNode | call | 0x72da7c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | call | 0x72da94 | 18 |
| expr_37 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000072, 8), (unique, 0x22f00, 4), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x72da94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x72da98 | 20 |
| expr_41 | ExprNode | None (ram, 0x72dac8, 1) | — | — |
| stmt_42 | StmtNode | call | 0x72daa0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | load | 0x72daac | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72daac | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x72dac4 | 24 |
| expr_49 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (con... | — | — |
| stmt_50 | StmtNode | assignment | 0x72dac4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72dac8 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72dacc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | return | 0x72dad4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72dad4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72da34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72da34 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72da34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72da38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 4 | 0x72da38 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72da3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72da3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72da40 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x72da44 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 9 | 0x72da48 | if ((register, 0x108, 1)) goto (ram, 0x72da9c, 1) |  | (ram, 0x72da9c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72da4c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x72da60 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x72da64 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 13 | 0x72da68 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 14 | 0x72da6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 15 | 0x72da70 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x72da78 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1f4, 4) | exact |
| 17 | 0x72da7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 18 | 0x72da94 | (ram, 0x322130, 8)((unique, 0x10000072, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000072, 8), (unique, 0x22f00, 4), ... | inferred |
| 19 | 0x72da94 | (unique, 0x10000072, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x72da98 | branch((ram, 0x72dac8, 1)) |  | (ram, 0x72dac8, 1) | inferred |
| 21 | 0x72daa0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 22 | 0x72daac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x72daac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x72dac4 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8),... | inferred |
| 25 | 0x72dac4 | (unique, 0x1000006a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x72dac8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x72dacc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x72dad4 | return (unique, 0x1000007a, 8) |  | (const, 0x0, 8), (unique, 0x1000007a, 8) | inferred |
| 29 | 0x72dad4 | (unique, 0x1000007a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72da24\n0x72da48"]
    BB1["Block 1\n0x72da9c\n0x72dac4"]
    BB2["Block 2\n0x72da4c\n0x72da98"]
    BB3["Block 3\n0x72dac8\n0x72dad4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72da24 | 0x72da48 | 0 | 2 |
| 1 | 0x72da9c | 0x72dac4 | 1 | 1 |
| 2 | 0x72da4c | 0x72da98 | 1 | 1 |
| 3 | 0x72dac8 | 0x72dad4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72da24\n0x72da4b"]
    BB1["Block 1\n0x72da4c\n0x72da9b"]
    BB2["Block 2\n0x72da9c\n0x72dac7"]
    BB3["Block 3\n0x72dac8\n0x72dad7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72da24 | 0x72da4b | 10 |
| 1 | 0x72da4c | 0x72da9b | 20 |
| 2 | 0x72da9c | 0x72dac7 | 11 |
| 3 | 0x72dac8 | 0x72dad7 | 4 |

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
| parameter | this | CTaskComplexStareAtPed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000007a |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateNextSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72da40` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72da4c` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72da7c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72da94` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x72daa0` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72dac4` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882508` | — | — | INDIRECTION | No | Yes |
| `0x8f9130` | — | — | DATA | No | Yes |
| `0x938a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStareAtPed::CreateNextSubTask | CTaskComplexStareAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
