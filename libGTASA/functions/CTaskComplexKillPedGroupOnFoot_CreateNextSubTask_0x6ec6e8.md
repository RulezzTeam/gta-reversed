# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec6e8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6ec6e8` .. `0x6ec797` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10016
DWARF DIE: eba5b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec6e8
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeNearestLivingGroupPed @ 0x6ec8f4 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateSubTask @ 0x6ec798 | CTaskComplexKillPedGroupOnFoot
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10016
   DWARF DIE: eba5b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedGroupOnFoot::CreateNextSubTask(CTaskComplexKillPedGroupOnFoot *this,CPed *pPed)

{
  int iVar1;
  CPed *this_00;
  CTask *pCVar2;
  int iSubTaskType;
  CPed *in_x2;
  CPed **ppAddress;
  
  ppAddress = &this->m_pCurrentPed;
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    *ppAddress = (CPed *)0x0;
  }
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iSubTaskType = 0x516;
  if ((iVar1 != 200) && (iVar1 != 0x1a6)) {
    if (iVar1 != 1000) {
      return (CTask *)0x0;
    }
    in_x2 = (CPed *)0x0;
    this_00 = ComputeNearestLivingGroupPed(this,pPed,false);
    this->m_pCurrentPed = this_00;
    if (this_00 == (CPed *)0x0) {
      iSubTaskType = 0x1a6;
    }
    else {
      CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
      iSubTaskType = 1000;
    }
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,in_x2);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x6ec700` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ec708` | **CBRANCH** | `` | `(ram, 0x6ec718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ec710` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 5 | `0x6ec710` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6ec710` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6ec710` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 8 | `0x6ec714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6ec718` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ec718` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6ec718` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ec718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ec71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 14 | `0x6ec71c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ec720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6ec720` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ec724` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x6ec724` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ec728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 20 | `0x6ec72c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 21 | `0x6ec730` | **CBRANCH** | `` | `(ram, 0x6ec784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ec734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a6, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6ec738` | **CBRANCH** | `` | `(ram, 0x6ec784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ec73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6ec740` | **CBRANCH** | `` | `(ram, 0x6ec76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ec74c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6ec750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 28 | `0x6ec750` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ec754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x6ec754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ec758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x6ec758` | **CBRANCH** | `` | `(ram, 0x6ec780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ec760` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 34 | `0x6ec760` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ec760` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x6ec760` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 37 | `0x6ec764` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 38 | `0x6ec768` | **BRANCH** | `` | `(ram, 0x6ec784, 1)` | Unconditional jump to target address |
| 39 | `0x6ec774` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x6ec77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x6ec780` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a6, 4)` | Direct copy/assignment of a value |
| 42 | `0x6ec784` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6ec784` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6ec794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 45 | `0x6ec794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 84 | 311 | 227 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 72 | 29 |
| this | (register, 0x4000, 8) | ? | — | 84 | 306 | 222 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 25 | 312 | 287 |
| in_x2 | (register, 0x4010, 8) | ? | — | 110 | 244 | 134 |
| in_x2 | (register, 0x4010, 8) | ? | — | 240 | 244 | 4 |
| in_x2 | (register, 0x4010, 8) | ? | — | 240 | 245 | 5 |
| in_x2 | (register, 0x4010, 8) | ? | — | 242 | 244 | 2 |
| in_x2 | (register, 0x4010, 8) | ? | — | 241 | 244 | 3 |
| in_x2 | (register, 0x4010, 8) | ? | — | 82 | 241 | 159 |
| in_x2 | (register, 0x4010, 8) | ? | — | 239 | 245 | 6 |
| in_x2 | (register, 0x4010, 8) | ? | — | 239 | 245 | 6 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 110 | 263 | 153 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 260 | 263 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 261 | 263 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 262 | 263 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedGroupOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_x2 | (register, 0x4010, 8) | 0x6ec784 | CALL@0x6ec794 |
| in_x2 | (register, 0x4010, 8) | 0x6ec718 | INDIRECT@0x6ec724 |
| iSubTaskType | (register, 0x4008, 4) | 0x6ec784 | CALL@0x6ec794 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 48

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec6e8 | — |
| block_1 | BlockNode | B1 | 0x6ec70c | — |
| block_2 | BlockNode | B2 | 0x6ec718 | — |
| block_3 | BlockNode | B3 | 0x6ec734 | — |
| block_4 | BlockNode | B4 | 0x6ec73c | — |
| block_5 | BlockNode | B5 | 0x6ec76c | — |
| block_6 | BlockNode | B6 | 0x6ec744 | — |
| block_7 | BlockNode | B7 | 0x6ec780 | — |
| block_8 | BlockNode | B8 | 0x6ec75c | — |
| block_9 | BlockNode | B9 | 0x6ec784 | — |
| stmt_0 | StmtNode | load | 0x6ec700 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec700 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec708 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ec708 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ec718, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6ec710 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec710 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ec710 | 6 |
| expr_13 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec710 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6ec714 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ec718 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ec718 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec718 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec718 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ec71c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ec71c | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6ec720 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec720 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6ec724 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec724 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ec728 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec72c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6ec730 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ec784, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec734 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a6, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6ec738 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ec784, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec73c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6ec740 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ec76c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec74c | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6ec750 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x6ec750 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6ec754 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ec754 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ec758 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6ec758 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ec780, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6ec760 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec760 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec760 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec760 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ec764 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x3e8, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6ec768 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ec784, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ec774 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6ec77c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ec780 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x1a6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec784 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x6ec784 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_88 | StmtNode | call | 0x6ec794 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | return | 0x6ec794 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x6ec700 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6ec708 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ec708 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec718, 1) |  | (ram, 0x6ec718, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ec710 | (ram, 0x32e120, 8)((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 5 | 0x6ec710 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1f, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x6ec710 | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6ec710 | (unique, 0x1000007c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x6ec714 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 9 | 0x6ec718 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ec718 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 11 | 0x6ec718 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ec718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6ec71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 14 | 0x6ec71c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ec720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6ec720 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ec724 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x6ec724 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x2b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x2b, 4) | inferred |
| 19 | 0x6ec728 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 20 | 0x6ec72c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 21 | 0x6ec730 | if ((register, 0x108, 1)) goto (ram, 0x6ec784, 1) |  | (ram, 0x6ec784, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6ec734 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1a6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a6, 4) | inferred |
| 23 | 0x6ec738 | if ((register, 0x108, 1)) goto (ram, 0x6ec784, 1) |  | (ram, 0x6ec784, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ec73c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 25 | 0x6ec740 | if ((register, 0x108, 1)) goto (ram, 0x6ec76c, 1) |  | (ram, 0x6ec76c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6ec74c | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6ec750 | (register, 0x4000, 8) = (ram, 0x6ec8f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x6ec750 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x54, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x54, 4) | inferred |
| 29 | 0x6ec754 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x6ec754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6ec758 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ec758 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec780, 1) |  | (ram, 0x6ec780, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6ec760 | (ram, 0x325aa0, 8)((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 34 | 0x6ec760 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x5b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x5b, 4) | inferred |
| 35 | 0x6ec760 | (unique, 0x10000084, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6ec760 | (unique, 0x1000008c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8) | inferred |
| 37 | 0x6ec764 | (register, 0x4008, 4) = copy((const, 0x3e8, 4)) | (register, 0x4008, 4) | (const, 0x3e8, 4) | inferred |
| 38 | 0x6ec768 | branch((ram, 0x6ec784, 1)) |  | (ram, 0x6ec784, 1) | inferred |
| 39 | 0x6ec774 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x6ec77c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x6ec780 | (register, 0x4008, 4) = copy((const, 0x1a6, 4)) | (register, 0x4008, 4) | (const, 0x1a6, 4) | inferred |
| 42 | 0x6ec784 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 43 | 0x6ec784 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 44 | 0x6ec794 | (register, 0x4000, 8) = (ram, 0x6ec798, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 45 | 0x6ec794 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec6e8\n0x6ec708"]
    BB1["Block 1\n0x6ec70c\n0x6ec714"]
    BB2["Block 2\n0x6ec718\n0x6ec730"]
    BB3["Block 3\n0x6ec734\n0x6ec738"]
    BB4["Block 4\n0x6ec73c\n0x6ec740"]
    BB5["Block 5\n0x6ec76c\n0x6ec77c"]
    BB6["Block 6\n0x6ec744\n0x6ec758"]
    BB7["Block 7\n0x6ec780\n0x6ec780"]
    BB8["Block 8\n0x6ec75c\n0x6ec768"]
    BB9["Block 9\n0x6ec784\n0x6ec794"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec6e8 | 0x6ec708 | 0 | 2 |
| 1 | 0x6ec70c | 0x6ec714 | 1 | 1 |
| 2 | 0x6ec718 | 0x6ec730 | 2 | 2 |
| 3 | 0x6ec734 | 0x6ec738 | 1 | 2 |
| 4 | 0x6ec73c | 0x6ec740 | 1 | 2 |
| 5 | 0x6ec76c | 0x6ec77c | 1 | 0 |
| 6 | 0x6ec744 | 0x6ec758 | 1 | 2 |
| 7 | 0x6ec780 | 0x6ec780 | 1 | 1 |
| 8 | 0x6ec75c | 0x6ec768 | 1 | 1 |
| 9 | 0x6ec784 | 0x6ec794 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec6e8\n0x6ec70b"]
    BB1["Block 1\n0x6ec70c\n0x6ec717"]
    BB2["Block 2\n0x6ec718\n0x6ec733"]
    BB3["Block 3\n0x6ec734\n0x6ec73b"]
    BB4["Block 4\n0x6ec73c\n0x6ec743"]
    BB5["Block 5\n0x6ec744\n0x6ec75b"]
    BB6["Block 6\n0x6ec75c\n0x6ec76b"]
    BB7["Block 7\n0x6ec76c\n0x6ec77f"]
    BB8["Block 8\n0x6ec780\n0x6ec783"]
    BB9["Block 9\n0x6ec784\n0x6ec797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec6e8 | 0x6ec70b | 9 |
| 1 | 0x6ec70c | 0x6ec717 | 3 |
| 2 | 0x6ec718 | 0x6ec733 | 7 |
| 3 | 0x6ec734 | 0x6ec73b | 2 |
| 4 | 0x6ec73c | 0x6ec743 | 2 |
| 5 | 0x6ec744 | 0x6ec75b | 6 |
| 6 | 0x6ec75c | 0x6ec76b | 4 |
| 7 | 0x6ec76c | 0x6ec77f | 5 |
| 8 | 0x6ec780 | 0x6ec783 | 1 |
| 9 | 0x6ec784 | 0x6ec797 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6ec8f4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6ec798, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ComputeNearestLivingGroupPed_callee["ComputeNearestLivingGroupPed"]
    CreateNextSubTask -->|"call"| ComputeNearestLivingGroupPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ec710` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ec724` | Yes | No |  |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` | `0x6ec750` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec760` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` | `0x6ec794` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f228` | — | — | INDIRECTION | No | Yes |
| `0x8ec458` | — | — | DATA | No | Yes |
| `0x934180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedGroupOnFoot::CreateNextSubTask | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
