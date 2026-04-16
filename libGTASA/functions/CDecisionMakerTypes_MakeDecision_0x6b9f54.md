# Function: `MakeDecision`

> **Qualified Name:** `CDecisionMakerTypes::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9f54` |
| **Signature** | `int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6b9f54` .. `0x6ba00b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2835
DWARF DIE: de31da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9f54
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeDecision @ 0x6b9850 | CDecision
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CDecision * | CDecision
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: int16[2] | int16[2
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2835
   DWARF DIE: de31da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int
   iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int
   iTaskToAvoid3, int iTaskToSeek) */

int __thiscall
CDecisionMakerTypes::MakeDecision
          (CDecisionMakerTypes *this,CPedGroup *pedGroup,int iEventType,int iEventSourceType,
          bool bInVehicle,int iTaskToAvoid1,int iTaskToAvoid2,int iTaskToAvoid3,int iTaskToSeek)

{
  int iVar1;
  CDecision *this_00;
  long lVar2;
  int16 local_18 [2];
  int16 local_14 [2];
  
                    /* Unresolved local var: int16 iTask@[???]
                       Unresolved local var: int16 iFacialTask@[???]
                       Unresolved local var: int iDecisionMakerType@[???]
                       Unresolved local var: int index@[???] */
  iVar1 = (pedGroup->m_intelligence).m_iDecisionMaker;
  local_14[0] = 200;
  local_18[0] = -1;
  if (iVar1 == -1) {
    if (pedGroup->m_iGroupCreatedBy == '\x01') {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask) */
      lVar2 = 0xe824;
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask) */
      lVar2 = 0xde88;
    }
    this_00 = (CDecision *)
              ((long)this->m_decisionMakers[0].m_decisions[this->m_eventIndices[iEventType]].m_tasks
              + lVar2 + -4);
  }
  else {
                    /* Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask)
                       Unresolved local var: CDecision * decision@[???] */
    this_00 = this->m_decisionMakers[iVar1].m_decisions + this->m_eventIndices[iEventType];
  }
  CDecision::MakeDecision
            (this_00,iEventSourceType,bInVehicle,iTaskToAvoid1,iTaskToAvoid2,iTaskToAvoid3,
             iTaskToSeek,local_14,local_18);
  return (int)local_14[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9f60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6b9f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6b9f60` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b9f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b9f64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6b9f70` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6b9f70` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b9f70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b9f70` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6b9f70` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6b9f7c` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0xc8, 2)` | Direct copy/assignment of a value |
| 11 | `0x6b9f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x6b9f88` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 13 | `0x6b9f8c` | **CBRANCH** | `` | `(ram, 0x6b9fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b9fa0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b9fa0` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6b9fa0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b9fa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b9fa4` | **BRANCH** | `` | `(ram, 0x6b9fd4, 1)` | Unconditional jump to target address |
| 19 | `0x6b9fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6b9fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b9fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 22 | `0x6b9fb0` | **CBRANCH** | `` | `(ram, 0x6b9fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b9fbc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xe824, 8)` | Direct copy/assignment of a value |
| 24 | `0x6b9fc0` | **BRANCH** | `` | `(ram, 0x6b9fd0, 1)` | Unconditional jump to target address |
| 25 | `0x6b9fcc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xde88, 8)` | Direct copy/assignment of a value |
| 26 | `0x6b9fd0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b9fd0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b9fd0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b9fd0` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 30 | `0x6b9fd0` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b9fd0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b9fd0` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (unique, 0x100000f4, 8)` | Integer addition |
| 33 | `0x6b9fd0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 34 | `0x6b9fd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 35 | `0x6b9fd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6b9fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b9fdc` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b9ff8` | **CALL** | `` | `(ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (re...` | Direct function call |
| 39 | `0x6b9ff8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b9ff8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6ba008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x6ba008` | **INT_SEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffec, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4058, 8) | ? | — | 231 | 290 | 59 |
| lVar2 | (register, 0x4058, 8) | ? | — | 132 | 231 | 99 |
| lVar2 | (register, 0x4058, 8) | ? | — | 146 | 231 | 85 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 15 | 50 | 35 |
| this_00 | (unique, 0x23700, 8) | ? | — | 191 | 289 | 98 |
| this_00 | (unique, 0x24100, 8) | ? | — | 191 | 297 | 106 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 191 | 98 |
| pedGroup | (register, 0x4008, 8) | ? | — | 264 | 275 | 11 |
| iEventSourceType | (register, 0x4018, 4) | ? | — | 93 | 93 | 0 |
| iEventType | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |
| iTaskToAvoid1 | (register, 0x4028, 4) | ? | — | 93 | 93 | 0 |
| bInVehicle | (register, 0x4020, 1) | ? | — | 93 | 93 | 0 |
| iTaskToAvoid3 | (register, 0x4038, 4) | ? | — | 93 | 93 | 0 |
| iTaskToAvoid2 | (register, 0x4030, 4) | ? | — | 93 | 93 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 57 | 260 | 203 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 260 | 260 | 0 |
| iTaskToSeek | (stack, 0x0, 4) | ? | — | 93 | 93 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 41 | 261 | 220 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 189 | 261 | 72 |
| this | (register, 0x4000, 8) | ? | — | 268 | 278 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedGroup | CPedGroup * | 1 |
| iEventSourceType | int | 1 |
| iEventType | int | 1 |
| iTaskToAvoid1 | int | 1 |
| bInVehicle | bool | 1 |
| iTaskToAvoid3 | int | 1 |
| iTaskToAvoid2 | int | 1 |
| iTaskToSeek | int | 1 |
| this | CDecisionMakerTypes * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4058, 8) | 0x6b9fd0 | INT_ADD@0x6b9fd0 |
| this_00 | (register, 0x4000, 8) | 0x6b9fd4 | CALL@0x6b9ff8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 34

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9f54 | — |
| block_1 | BlockNode | B1 | 0x6b9fa8 | — |
| block_2 | BlockNode | B2 | 0x6b9fc4 | — |
| block_3 | BlockNode | B3 | 0x6b9fb4 | — |
| block_4 | BlockNode | B4 | 0x6b9fd0 | — |
| block_5 | BlockNode | B5 | 0x6b9f90 | — |
| block_6 | BlockNode | B6 | 0x6b9fd4 | — |
| stmt_0 | StmtNode | load | 0x6b9f60 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9f60 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9f60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9f60 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8), (const, 0x430, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9f64 | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6b9f70 | 5 |
| expr_11 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9f70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9f70 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9f70 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9f70 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b9f7c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 2) (const, 0xc8, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9f84 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9f88 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 2) (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6b9f8c | 13 |
| expr_27 | ExprNode | None (ram, 0x6b9fa8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b9fa0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9fa0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000006c, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9fa0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9fa0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cc, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_36 | StmtNode | branch | 0x6b9fa4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b9fd4, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b9fa8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9fa8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x498, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9fac | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6b9fb0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b9fc4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b9fbc | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0xe824, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b9fc0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b9fd0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9fcc | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0xde88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9fd0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b9fd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9fd0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9fd0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9fd0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000dc, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9fd0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9fd0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9fd0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000104, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9fd0 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9fd4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9fd4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9fdc | 37 |
| expr_75 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6b9ff8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (regis... | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9ff8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 2), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9ff8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | return | 0x6ba008 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ba008 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffec, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9f60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6b9f60 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6b9f60 | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 3 | 0x6b9f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x430, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8), (const, 0x430, 8) | inferred |
| 4 | 0x6b9f64 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x6b9f70 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6b9f70 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 7 | 0x6b9f70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6b9f70 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 9 | 0x6b9f70 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x6b9f7c | (stack, 0xffffffffffffffec, 2) = copy((const, 0xc8, 2)) | (stack, 0xffffffffffffffec, 2) | (const, 0xc8, 2) | inferred |
| 11 | 0x6b9f84 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x6b9f88 | (stack, 0xffffffffffffffe8, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffe8, 2) | (const, 0xffff, 2) | inferred |
| 13 | 0x6b9f8c | if ((register, 0x108, 1)) goto (ram, 0x6b9fa8, 1) |  | (ram, 0x6b9fa8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b9fa0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6b9fa0 | (unique, 0x100000c4, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x99c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x99c, 8) | inferred |
| 16 | 0x6b9fa0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b9fa0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x3c, 8) | inferred |
| 18 | 0x6b9fa4 | branch((ram, 0x6b9fd4, 1)) |  | (ram, 0x6b9fd4, 1) | inferred |
| 19 | 0x6b9fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6b9fa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x498, 8) | inferred |
| 21 | 0x6b9fac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x6b9fb0 | if ((register, 0x108, 1)) goto (ram, 0x6b9fc4, 1) |  | (ram, 0x6b9fc4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6b9fbc | (register, 0x4058, 8) = copy((const, 0xe824, 8)) | (register, 0x4058, 8) | (const, 0xe824, 8) | inferred |
| 24 | 0x6b9fc0 | branch((ram, 0x6b9fd0, 1)) |  | (ram, 0x6b9fd0, 1) | inferred |
| 25 | 0x6b9fcc | (register, 0x4058, 8) = copy((const, 0xde88, 8)) | (register, 0x4058, 8) | (const, 0xde88, 8) | inferred |
| 26 | 0x6b9fd0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 27 | 0x6b9fd0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6b9fd0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b9fd0 | (unique, 0x100000f4, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000f4, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 30 | 0x6b9fd0 | (unique, 0x100000fc, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x3c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x6b9fd0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b9fd0 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (unique, 0x100000f4, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (unique, 0x100000f4, 8) | exact |
| 33 | 0x6b9fd0 | (unique, 0x10000114, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000104, 8) | inferred |
| 34 | 0x6b9fd0 | (unique, 0x24100, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011c, 8) | inferred |
| 35 | 0x6b9fd4 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x6b9fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 37 | 0x6b9fdc | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 38 | 0x6b9ff8 | (ram, 0x6b9850, 8)((register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (register, 0x4038, 8), (unique, 0x23700, 8)) |  | (ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 39 | 0x6b9ff8 | (stack, 0xffffffffffffffe8, 2) = indirect((stack, 0xffffffffffffffe8, 2), (const, 0x5d, 4)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 2), (const, 0x5d, 4) | inferred |
| 40 | 0x6b9ff8 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x5d, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x5d, 4) | inferred |
| 41 | 0x6ba008 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x6ba008 | (register, 0x4000, 4) = int_sext((stack, 0xffffffffffffffec, 2)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffec, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined2 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | iTaskToSeek | int | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9f54\n0x6b9f8c"]
    BB1["Block 1\n0x6b9fa8\n0x6b9fb0"]
    BB2["Block 2\n0x6b9fc4\n0x6b9fcc"]
    BB3["Block 3\n0x6b9fb4\n0x6b9fc0"]
    BB4["Block 4\n0x6b9fd0\n0x6b9fd0"]
    BB5["Block 5\n0x6b9f90\n0x6b9fa4"]
    BB6["Block 6\n0x6b9fd4\n0x6ba008"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9f54 | 0x6b9f8c | 0 | 2 |
| 1 | 0x6b9fa8 | 0x6b9fb0 | 1 | 2 |
| 2 | 0x6b9fc4 | 0x6b9fcc | 1 | 1 |
| 3 | 0x6b9fb4 | 0x6b9fc0 | 1 | 1 |
| 4 | 0x6b9fd0 | 0x6b9fd0 | 2 | 1 |
| 5 | 0x6b9f90 | 0x6b9fa4 | 1 | 1 |
| 6 | 0x6b9fd4 | 0x6ba008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9f54\n0x6b9f8f"]
    BB1["Block 1\n0x6b9f90\n0x6b9fa7"]
    BB2["Block 2\n0x6b9fa8\n0x6b9fb3"]
    BB3["Block 3\n0x6b9fb4\n0x6b9fc3"]
    BB4["Block 4\n0x6b9fc4\n0x6b9fcf"]
    BB5["Block 5\n0x6b9fd0\n0x6b9fd3"]
    BB6["Block 6\n0x6b9fd4\n0x6ba00b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9f54 | 0x6b9f8f | 15 |
| 1 | 0x6b9f90 | 0x6b9fa7 | 6 |
| 2 | 0x6b9fa8 | 0x6b9fb3 | 3 |
| 3 | 0x6b9fb4 | 0x6b9fc3 | 4 |
| 4 | 0x6b9fc4 | 0x6b9fcf | 3 |
| 5 | 0x6b9fd0 | 0x6b9fd3 | 1 |
| 6 | 0x6b9fd4 | 0x6ba00b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedGroup | CPedGroup * |
| parameter | iEventSourceType | int |
| parameter | iEventType | int |
| parameter | iTaskToAvoid1 | int |
| parameter | bInVehicle | bool |
| parameter | iTaskToAvoid3 | int |
| parameter | iTaskToAvoid2 | int |
| parameter | iTaskToSeek | int |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeDecision["MakeDecision"]
    MakeDecision_caller["MakeDecision"]
    MakeDecision_caller --> MakeDecision
    MakeDecision_callee["MakeDecision"]
    MakeDecision -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeDecision` | `CDecisionMakerTypes` | `0x322c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeDecision` | `CDecision` | `0x6b9850` | `0x6b9ff8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426b0` | — | — | DATA | No | Yes |
| `0x322c0c` | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da48` | — | — | INDIRECTION | No | Yes |
| `0x8e6158` | — | — | DATA | No | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

