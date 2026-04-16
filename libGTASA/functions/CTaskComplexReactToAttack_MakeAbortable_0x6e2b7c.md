# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexReactToAttack::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2b7c` |
| **Signature** | `bool MakeAbortable(CTaskComplexReactToAttack * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexReactToAttack` |
| **Class** | `CTaskComplexReactToAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6e2b7c` .. `0x6e2bd7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4936
DWARF DIE: ead2f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexReactToAttack * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2b7c
 * Qualified namespace: CTaskComplexReactToAttack
 * Class / struct (namespace): CTaskComplexReactToAttack
 * Signature: bool MakeAbortable(CTaskComplexReactToAttack * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: byte | byte
 * TYPE: CTaskComplexReactToAttack * | CTaskComplexReactToAttack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4936
   DWARF DIE: ead2f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexReactToAttack * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexReactToAttack::MakeAbortable
          (CTaskComplexReactToAttack *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  byte bVar1;
  int iVar2;
  
  if (this->m_bHasAborted == false) {
    if (iPriority - 1U < 2) {
      iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
      bVar1 = (byte)iVar2;
      this->m_bHasAborted = (bool)(bVar1 & 1);
    }
    else {
      bVar1 = 0;
    }
  }
  else {
    bVar1 = 1;
  }
  return (bool)(bVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e2b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2b90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6e2b90` | **CBRANCH** | `` | `(ram, 0x6e2b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e2b94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6e2b98` | **BRANCH** | `` | `(ram, 0x6e2bc8, 1)` | Unconditional jump to target address |
| 6 | `0x6e2b9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x6e2ba4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 8 | `0x6e2ba4` | **CBRANCH** | `` | `(ram, 0x6e2bc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6e2ba8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6e2ba8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e2ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e2bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 13 | `0x6e2bac` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e2bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6e2bb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6e2bb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6e2bb8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000013, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x6e2bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004d, 1)` | Store value to memory address |
| 19 | `0x6e2bbc` | **SUBPIECE** | `(unique, 0x10000013, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6e2bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2bbc` | **CAST** | `(unique, 0x1000004d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 22 | `0x6e2bc0` | **BRANCH** | `` | `(ram, 0x6e2bc8, 1)` | Unconditional jump to target address |
| 23 | `0x6e2bc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6e2bc8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x10000013, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6e2bcc` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x6e2bcc` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000004e, 1)` | Type cast without changing bit representation |
| 27 | `0x6e2bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 37 | 37 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iVar2 | (register, 0x4000, 4) | ? | — | 60 | 139 | 79 |
| bVar1 | (unique, 0x10000013, 1) | ? | — | 61 | 149 | 88 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 149 | 119 |
| bVar1 | (register, 0x4000, 1) | ? | — | 147 | 149 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 149 | 1 |
| this | (register, 0x4000, 8) | ? | — | 150 | 154 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexReactToAttack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6e2bc8 | INT_AND@0x6e2bcc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2b7c | — |
| block_1 | BlockNode | B1 | 0x6e2b9c | — |
| block_2 | BlockNode | B2 | 0x6e2bc4 | — |
| block_3 | BlockNode | B3 | 0x6e2ba8 | — |
| block_4 | BlockNode | B4 | 0x6e2b94 | — |
| block_5 | BlockNode | B5 | 0x6e2bc8 | — |
| stmt_0 | StmtNode | load | 0x6e2b8c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2b8c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2b90 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e2b90 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e2b9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e2b94 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6e2b98 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e2bc8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2b9c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2ba4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6e2ba4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6e2bc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6e2ba8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e2ba8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2ba8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e2bac | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e2bac | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6e2bb0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2bb0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6e2bb4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2bb8 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000013, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6e2bbc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004d, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e2bbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000013, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2bbc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2bbc | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6e2bc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e2bc8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e2bc4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2bc8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x10000013, 1), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2bcc | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e2bcc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (unique, 0x1000004e, 1) | — | — |
| stmt_54 | StmtNode | return | 0x6e2bd4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e2b8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x6e2b90 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6e2b90 | if ((unique, 0x31500, 1)) goto (ram, 0x6e2b9c, 1) |  | (ram, 0x6e2b9c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6e2b94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6e2b98 | branch((ram, 0x6e2bc8, 1)) |  | (ram, 0x6e2bc8, 1) | inferred |
| 6 | 0x6e2b9c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 7 | 0x6e2ba4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 8 | 0x6e2ba4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e2bc4, 1) |  | (ram, 0x6e2bc4, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x6e2ba8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6e2ba8 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e2ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6e2bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 13 | 0x6e2bac | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e2bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6e2bb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6e2bb4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 17 | 0x6e2bb8 | (unique, 0x74700, 1) = int_and((unique, 0x10000013, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x10000013, 1), (const, 0x1, 1) | inferred |
| 18 | 0x6e2bbc | *((unique, 0xbc00, 8)) = (unique, 0x1000004d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004d, 1) | exact |
| 19 | 0x6e2bbc | (unique, 0x10000013, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000013, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6e2bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 21 | 0x6e2bbc | (unique, 0x1000004d, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000004d, 1) | (unique, 0x74700, 1) | inferred |
| 22 | 0x6e2bc0 | branch((ram, 0x6e2bc8, 1)) |  | (ram, 0x6e2bc8, 1) | inferred |
| 23 | 0x6e2bc4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6e2bc8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x10000013, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x10000013, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x6e2bcc | (unique, 0x1000004e, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 26 | 0x6e2bcc | (register, 0x4000, 1) = cast((unique, 0x1000004e, 1)) | (register, 0x4000, 1) | (unique, 0x1000004e, 1) | inferred |
| 27 | 0x6e2bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2b7c\n0x6e2b90"]
    BB1["Block 1\n0x6e2b9c\n0x6e2ba4"]
    BB2["Block 2\n0x6e2bc4\n0x6e2bc4"]
    BB3["Block 3\n0x6e2ba8\n0x6e2bc0"]
    BB4["Block 4\n0x6e2b94\n0x6e2b98"]
    BB5["Block 5\n0x6e2bc8\n0x6e2bd4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2b7c | 0x6e2b90 | 0 | 2 |
| 1 | 0x6e2b9c | 0x6e2ba4 | 1 | 2 |
| 2 | 0x6e2bc4 | 0x6e2bc4 | 1 | 1 |
| 3 | 0x6e2ba8 | 0x6e2bc0 | 1 | 1 |
| 4 | 0x6e2b94 | 0x6e2b98 | 1 | 1 |
| 5 | 0x6e2bc8 | 0x6e2bd4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2b7c\n0x6e2b93"]
    BB1["Block 1\n0x6e2b94\n0x6e2b9b"]
    BB2["Block 2\n0x6e2b9c\n0x6e2ba7"]
    BB3["Block 3\n0x6e2ba8\n0x6e2bc3"]
    BB4["Block 4\n0x6e2bc4\n0x6e2bc7"]
    BB5["Block 5\n0x6e2bc8\n0x6e2bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2b7c | 0x6e2b93 | 6 |
| 1 | 0x6e2b94 | 0x6e2b9b | 2 |
| 2 | 0x6e2b9c | 0x6e2ba7 | 3 |
| 3 | 0x6e2ba8 | 0x6e2bc3 | 7 |
| 4 | 0x6e2bc4 | 0x6e2bc7 | 1 |
| 5 | 0x6e2bc8 | 0x6e2bd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexReactToAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e2bb4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef38` | — | — | INDIRECTION | No | Yes |
| `0x8eb740` | — | — | DATA | No | Yes |
| `0x933c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexReactToAttack::MakeAbortable | CTaskComplexReactToAttack | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToAttack`

```mermaid
classDiagram
    class CTaskComplexReactToAttack {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        bool m_bHasAborted
        eWeaponType m_eWeaponUsed
        CEntity * m_pInflictor
        CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c08`
