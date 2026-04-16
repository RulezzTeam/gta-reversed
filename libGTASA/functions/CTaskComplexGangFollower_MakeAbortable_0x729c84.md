# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexGangFollower::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729c84` |
| **Signature** | `bool MakeAbortable(CTaskComplexGangFollower * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x729c84` .. `0x729cdf` |

## Function Metadata

**Comment:**

TaskGangs.cpp:926
DWARF DIE: f97c71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexGangFollower * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729c84
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: bool MakeAbortable(CTaskComplexGangFollower * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:926
   DWARF DIE: f97c71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexGangFollower * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexGangFollower::MakeAbortable
          (CTaskComplexGangFollower *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  CTask *pCVar4;
  
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  if ((pCVar4 == (CTask *)0x0) ||
     (uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,(ulong)(uint)iPriority), (uVar3 & 1) != 0)) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    bVar2 = true;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xfffeffffffbfffff;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729c84` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x729c84` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x729c90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x729c90` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x729c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x729c98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x729c98` | **CBRANCH** | `` | `(ram, 0x729cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x729c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 8 | `0x729c9c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x729ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x729ca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x729ca8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x729cac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x729cac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x729cac` | **CBRANCH** | `` | `(ram, 0x729cd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x729cb0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x729cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x729cb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 18 | `0x729cb4` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x729cc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x729cc4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffeffffffbfffff, 8)` | Bitwise AND |
| 21 | `0x729cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8)` | Store value to memory address |
| 22 | `0x729cc8` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x729ccc` | **BRANCH** | `` | `(ram, 0x729cd4, 1)` | Unconditional jump to target address |
| 24 | `0x729cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x729cd4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x729cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x729cdc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 147 | 147 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 150 | 122 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 155 | 155 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 154 | 157 | 3 |
| uVar3 | (register, 0x4000, 4) | ? | — | 28 | 30 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 100 | 146 | 46 |
| bVar2 | (register, 0x4000, 1) | ? | — | 144 | 146 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 145 | 146 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 17 | 149 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x729cd4 | COPY@0x729cdc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729c84 | — |
| block_1 | BlockNode | B1 | 0x729c9c | — |
| block_2 | BlockNode | B2 | 0x729cd0 | — |
| block_3 | BlockNode | B3 | 0x729cb0 | — |
| block_4 | BlockNode | B4 | 0x729cd4 | — |
| stmt_0 | StmtNode | assignment | 0x729c84 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x729c84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x729c90 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x729c90 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x729c90 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729c98 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x729c98 | 6 |
| expr_13 | ExprNode | None (ram, 0x729cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x729c9c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x729c9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x729ca4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x729ca4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x729ca8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x729cac | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x729cac | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x729cac | 14 |
| expr_29 | ExprNode | None (ram, 0x729cd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x729cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x729cb0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x729cb4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x729cb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x729cc0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x729cc4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffeffffffbfffff, 8) | — | — |
| stmt_42 | StmtNode | store | 0x729cc8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x729cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x729ccc | 23 |
| expr_47 | ExprNode | None (ram, 0x729cd4, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x729cd0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x729cd4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | return | 0x729cdc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x729cdc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729c84 | (register, 0x4010, 8) = int_zext((unique, 0x1000004a, 4)) | (register, 0x4010, 8) | (unique, 0x1000004a, 4) | inferred |
| 1 | 0x729c84 | (unique, 0x1000004a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000004a, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x729c90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x729c90 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x729c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | inferred |
| 5 | 0x729c98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x729c98 | if ((unique, 0x31600, 1)) goto (ram, 0x729cb0, 1) |  | (ram, 0x729cb0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x729c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 8 | 0x729c9c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x729ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x729ca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x729ca8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 12 | 0x729cac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x729cac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x729cac | if ((unique, 0x30c00, 1)) goto (ram, 0x729cd0, 1) |  | (ram, 0x729cd0, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x729cb0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x729cb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 17 | 0x729cb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 18 | 0x729cb4 | (unique, 0x1000004e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004e, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x729cc0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x729cc4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffeffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffeffffffbfffff, 8) | inferred |
| 21 | 0x729cc8 | *((unique, 0x10000056, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8) | exact |
| 22 | 0x729cc8 | (unique, 0x10000056, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000056, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x729ccc | branch((ram, 0x729cd4, 1)) |  | (ram, 0x729cd4, 1) | inferred |
| 24 | 0x729cd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x729cd4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x729cdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x729cdc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729c84\n0x729c98"]
    BB1["Block 1\n0x729c9c\n0x729cac"]
    BB2["Block 2\n0x729cd0\n0x729cd0"]
    BB3["Block 3\n0x729cb0\n0x729ccc"]
    BB4["Block 4\n0x729cd4\n0x729cdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729c84 | 0x729c98 | 0 | 2 |
| 1 | 0x729c9c | 0x729cac | 1 | 2 |
| 2 | 0x729cd0 | 0x729cd0 | 1 | 1 |
| 3 | 0x729cb0 | 0x729ccc | 2 | 1 |
| 4 | 0x729cd4 | 0x729cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729c84\n0x729c9b"]
    BB1["Block 1\n0x729c9c\n0x729caf"]
    BB2["Block 2\n0x729cb0\n0x729ccf"]
    BB3["Block 3\n0x729cd0\n0x729cd3"]
    BB4["Block 4\n0x729cd4\n0x729cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729c84 | 0x729c9b | 6 |
| 1 | 0x729c9c | 0x729caf | 5 |
| 2 | 0x729cb0 | 0x729ccf | 8 |
| 3 | 0x729cd0 | 0x729cd3 | 1 |
| 4 | 0x729cd4 | 0x729cdf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x729ca8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882388` | — | — | INDIRECTION | No | Yes |
| `0x8f8aa0` | — | — | DATA | No | Yes |
| `0x938838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangFollower::MakeAbortable | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
