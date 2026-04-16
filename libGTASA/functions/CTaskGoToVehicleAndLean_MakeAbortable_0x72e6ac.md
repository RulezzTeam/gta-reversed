# Function: `MakeAbortable`

> **Qualified Name:** `CTaskGoToVehicleAndLean::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e6ac` |
| **Signature** | `bool MakeAbortable(CTaskGoToVehicleAndLean * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x72e6ac` .. `0x72e733` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3669
DWARF DIE: f9dd86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskGoToVehicleAndLean * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e6ac
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: bool MakeAbortable(CTaskGoToVehicleAndLean * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3669
   DWARF DIE: f9dd86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskGoToVehicleAndLean * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskGoToVehicleAndLean::MakeAbortable
          (CTaskGoToVehicleAndLean *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  CTask *pCVar3;
  CVehicle *pCVar4;
  
  uVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
  if ((iPriority == 2) || ((uVar2 & 1) != 0)) {
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
    pCVar4 = this->m_pVehicle;
    if (pCVar4 != (CVehicle *)0x0) {
      pCVar4->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar4->m_nVehicleFlags & 0xfffeffffffffffff)
      ;
    }
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    if (pCVar3 != (CTask *)0x0) {
      (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,2,0);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e6c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72e6c0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72e6cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 4 | `0x72e6cc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72e6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72e6d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x72e6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x72e6dc` | **CBRANCH** | `` | `(ram, 0x72e6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72e6e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x72e6e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x72e6e0` | **CBRANCH** | `` | `(ram, 0x72e720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72e6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x72e6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72e6e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x72e6e8` | **CBRANCH** | `` | `(ram, 0x72e6f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72e6ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x72e6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72e6f0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000081, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 20 | `0x72e6f0` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x72e6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 22 | `0x72e6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72e6f4` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 24 | `0x72e6f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x72e6f8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72e6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e6fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x72e6fc` | **CBRANCH** | `` | `(ram, 0x72e718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x72e700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 30 | `0x72e700` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72e710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x72e710` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x72e714` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 34 | `0x72e718` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x72e71c` | **BRANCH** | `` | `(ram, 0x72e724, 1)` | Unconditional jump to target address |
| 36 | `0x72e720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x72e724` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x72e730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x72e730` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 39 | 39 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 51 | 229 | 178 |
| pPed | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| this | (register, 0x4000, 8) | ? | — | 224 | 230 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 33 | 46 | 13 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 60 | 232 | 172 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 223 | 71 |
| bVar1 | (register, 0x4000, 1) | ? | — | 221 | 223 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 222 | 223 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskGoToVehicleAndLean * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x72e724 | COPY@0x72e730 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e6ac | — |
| block_1 | BlockNode | B1 | 0x72e6e0 | — |
| block_2 | BlockNode | B2 | 0x72e720 | — |
| block_3 | BlockNode | B3 | 0x72e6e4 | — |
| block_4 | BlockNode | B4 | 0x72e6ec | — |
| block_5 | BlockNode | B5 | 0x72e6f8 | — |
| block_6 | BlockNode | B6 | 0x72e700 | — |
| block_7 | BlockNode | B7 | 0x72e718 | — |
| block_8 | BlockNode | B8 | 0x72e724 | — |
| stmt_0 | StmtNode | load | 0x72e6c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e6c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e6c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72e6cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e6cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72e6d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e6d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72e6d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e6d8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72e6dc | 9 |
| expr_19 | ExprNode | None (ram, 0x72e6e4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e6e0 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e6e0 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x72e6e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x72e720, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x72e6e4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e6e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e6e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x72e6e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x72e6f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x72e6ec | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e6ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e6f0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x10000081, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e6f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | store | 0x72e6f4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000089, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72e6f4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e6f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72e6f8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72e6f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e6f8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e6fc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x72e6fc | 28 |
| expr_57 | ExprNode | None (ram, 0x72e718, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x72e700 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72e700 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x72e710 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72e710 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x72e714 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x72e718 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x72e71c | 35 |
| expr_71 | ExprNode | None (ram, 0x72e724, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x72e720 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72e724 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | return | 0x72e730 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e730 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e6c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72e6c0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72e6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72e6cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 4 | 0x72e6cc | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72e6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72e6d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72e6d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x72e6d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 9 | 0x72e6dc | if ((register, 0x108, 1)) goto (ram, 0x72e6e4, 1) |  | (ram, 0x72e6e4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72e6e0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x72e6e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x72e6e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x72e720, 1) |  | (ram, 0x72e720, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x72e6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x72e6e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x72e6e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72e6e8 | if ((unique, 0x31600, 1)) goto (ram, 0x72e6f8, 1) |  | (ram, 0x72e6f8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x72e6ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x72e6ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 19 | 0x72e6f0 | (register, 0x4048, 8) = int_and((unique, 0x10000081, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000081, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 20 | 0x72e6f0 | (unique, 0x10000081, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000081, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x72e6f4 | *((unique, 0xc200, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000089, 8) | exact |
| 22 | 0x72e6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 23 | 0x72e6f4 | (unique, 0x10000089, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000089, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x72e6f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x72e6f8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72e6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 27 | 0x72e6fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72e6fc | if ((unique, 0x31600, 1)) goto (ram, 0x72e718, 1) |  | (ram, 0x72e718, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x72e700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 30 | 0x72e700 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72e710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x72e710 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 33 | 0x72e714 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 34 | 0x72e718 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x72e71c | branch((ram, 0x72e724, 1)) |  | (ram, 0x72e724, 1) | inferred |
| 36 | 0x72e720 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x72e724 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x72e730 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x72e730 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72e6ac\n0x72e6dc"]
    BB1["Block 1\n0x72e6e0\n0x72e6e0"]
    BB2["Block 2\n0x72e720\n0x72e720"]
    BB3["Block 3\n0x72e6e4\n0x72e6e8"]
    BB4["Block 4\n0x72e6ec\n0x72e6f4"]
    BB5["Block 5\n0x72e6f8\n0x72e6fc"]
    BB6["Block 6\n0x72e700\n0x72e714"]
    BB7["Block 7\n0x72e718\n0x72e71c"]
    BB8["Block 8\n0x72e724\n0x72e730"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e6ac | 0x72e6dc | 0 | 2 |
| 1 | 0x72e6e0 | 0x72e6e0 | 1 | 2 |
| 2 | 0x72e720 | 0x72e720 | 1 | 1 |
| 3 | 0x72e6e4 | 0x72e6e8 | 2 | 2 |
| 4 | 0x72e6ec | 0x72e6f4 | 1 | 1 |
| 5 | 0x72e6f8 | 0x72e6fc | 2 | 2 |
| 6 | 0x72e700 | 0x72e714 | 1 | 1 |
| 7 | 0x72e718 | 0x72e71c | 2 | 1 |
| 8 | 0x72e724 | 0x72e730 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72e6ac\n0x72e6df"]
    BB1["Block 1\n0x72e6e0\n0x72e6e3"]
    BB2["Block 2\n0x72e6e4\n0x72e6eb"]
    BB3["Block 3\n0x72e6ec\n0x72e6f7"]
    BB4["Block 4\n0x72e6f8\n0x72e6ff"]
    BB5["Block 5\n0x72e700\n0x72e717"]
    BB6["Block 6\n0x72e718\n0x72e71f"]
    BB7["Block 7\n0x72e720\n0x72e723"]
    BB8["Block 8\n0x72e724\n0x72e733"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e6ac | 0x72e6df | 13 |
| 1 | 0x72e6e0 | 0x72e6e3 | 1 |
| 2 | 0x72e6e4 | 0x72e6eb | 2 |
| 3 | 0x72e6ec | 0x72e6f7 | 3 |
| 4 | 0x72e6f8 | 0x72e6ff | 2 |
| 5 | 0x72e700 | 0x72e717 | 6 |
| 6 | 0x72e718 | 0x72e71f | 2 |
| 7 | 0x72e720 | 0x72e723 | 1 |
| 8 | 0x72e724 | 0x72e733 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskGoToVehicleAndLean * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e6d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e714` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882598` | — | — | INDIRECTION | No | Yes |
| `0x8f9368` | — | — | DATA | No | Yes |
| `0x938bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGoToVehicleAndLean::MakeAbortable | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
