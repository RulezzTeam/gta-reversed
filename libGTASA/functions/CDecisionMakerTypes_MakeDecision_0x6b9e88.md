# Function: `MakeDecision`

> **Qualified Name:** `CDecisionMakerTypes::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9e88` |
| **Signature** | `void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 * iFacialTaskType)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6b9e88` .. `0x6b9f53` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2786
DWARF DIE: de2f49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 * iFacialTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9e88
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 * iFacialTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeDecision @ 0x6b9850 | CDecision
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: int16 * | int16
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: long | long
 * TYPE: CDecision * | CDecision
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2786
   DWARF DIE: de2f49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int
   iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int
   iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 *
   iFacialTaskType) */

void __thiscall
CDecisionMakerTypes::MakeDecision
          (CDecisionMakerTypes *this,CPed *ped,int iEventType,int iEventSourceType,bool bInVehicle,
          int iTaskToAvoid1,int iTaskToAvoid2,int iTaskToAvoid3,int iTaskToSeek,
          bool bUseInGroupDecisionMaker,int16 *iTaskType,int16 *iFacialTaskType)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  CDecision *this_00;
  long lVar4;
  
                    /* Unresolved local var: int iDecisionMakerType@[???]
                       Unresolved local var: int index@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  piVar1 = &ped->m_pPedIntelligence->m_iDecisionMakerTypeInGroup;
  if (!bUseInGroupDecisionMaker) {
    piVar1 = &ped->m_pPedIntelligence->m_iDecisionMakerType;
  }
  iVar2 = *piVar1;
  iVar3 = this->m_eventIndices[iEventType];
  *iTaskType = 200;
  *iFacialTaskType = -1;
  if (iVar2 == -1) {
    if (ped->CharCreatedBy == '\x02') {
                    /* Begin: lexical_block_5
                       Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask) */
      lVar4 = 0xcb50;
    }
    else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask) */
      lVar4 = 0xc1b4;
    }
  }
  else {
    if (iVar2 != -2) {
                    /* Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask) */
      this_00 = this->m_decisionMakers[iVar2].m_decisions + iVar3;
      goto LAB_006b9f38;
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Begin: inline void MakeDecision(CDecisionMaker * this, int index, int
                       iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int
                       iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 *
                       iTask, int16 * iFacialTask)
                       Unresolved local var: CDecision * decision@[???] */
    lVar4 = 0xd4ec;
  }
  this_00 = (CDecision *)((long)this->m_decisionMakers[0].m_decisions[iVar3].m_tasks + lVar4 + -4);
LAB_006b9f38:
  CDecision::MakeDecision
            (this_00,iEventSourceType,bInVehicle,iTaskToAvoid1,iTaskToAvoid2,iTaskToAvoid3,
             iTaskToSeek,iTaskType,iFacialTaskType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9e8c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b9e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b9e98` | **BOOL_NEGATE** | `(register, 0x108, 1)` | `(stack, 0x8, 1)` | Boolean NOT (logical negation) |
| 3 | `0x6b9e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b9ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b9ea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b9ea4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fe, 8), (unique, 0x10000106, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6b9ea4` | **COPY** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x6b9ea4` | **COPY** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x6b9ea8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6b9eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 11 | `0x6b9ebc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6b9ebc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b9ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b9ebc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6b9ebc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6b9ecc` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (const, 0xc8, 2)` | Store value to memory address |
| 17 | `0x6b9ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 18 | `0x6b9ed8` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x18, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x6b9edc` | **CBRANCH** | `` | `(ram, 0x6b9ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b9ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 21 | `0x6b9ee4` | **CBRANCH** | `` | `(ram, 0x6b9f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b9eec` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xd4ec, 8)` | Direct copy/assignment of a value |
| 23 | `0x6b9ef0` | **BRANCH** | `` | `(ram, 0x6b9f30, 1)` | Unconditional jump to target address |
| 24 | `0x6b9ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6b9ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b9ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x6b9efc` | **CBRANCH** | `` | `(ram, 0x6b9f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b9f04` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xcb50, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b9f08` | **BRANCH** | `` | `(ram, 0x6b9f30, 1)` | Unconditional jump to target address |
| 30 | `0x6b9f0c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6b9f20` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b9f20` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000076, 8), (register, 0x4070, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6b9f20` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b9f20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6b9f24` | **BRANCH** | `` | `(ram, 0x6b9f38, 1)` | Unconditional jump to target address |
| 36 | `0x6b9f2c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xc1b4, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b9f30` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b9f34` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b9f34` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b9f34` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 41 | `0x6b9f34` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000c6, 8), (register, 0x4068, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b9f34` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b9f34` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (unique, 0x100000de, 8)` | Integer addition |
| 44 | `0x6b9f34` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 45 | `0x6b9f34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 46 | `0x6b9f38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b9f50` | **CALL** | `` | `(ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (re...` | Direct function call |
| 48 | `0x6b9f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInVehicle | (register, 0x4020, 1) | ? | — | 119 | 119 | 0 |
| iEventSourceType | (register, 0x4018, 4) | ? | — | 119 | 119 | 0 |
| iTaskToAvoid2 | (register, 0x4030, 4) | ? | — | 119 | 119 | 0 |
| iTaskToAvoid1 | (register, 0x4028, 4) | ? | — | 119 | 119 | 0 |
| iTaskToSeek | (stack, 0x0, 4) | ? | — | 119 | 119 | 0 |
| iTaskToAvoid3 | (register, 0x4038, 4) | ? | — | 119 | 119 | 0 |
| iTaskType | (stack, 0x10, 8) | ? | — | 67 | 119 | 52 |
| bUseInGroupDecisionMaker | (stack, 0x8, 1) | ? | — | 14 | 14 | 0 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 60 | 333 | 273 |
| iFacialTaskType | (stack, 0x18, 8) | ? | — | 83 | 119 | 36 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 121 | 71 |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 50 | 188 | 138 |
| piVar1 | (unique, 0x100000fe, 8) | ? | — | 188 | 334 | 146 |
| piVar1 | (unique, 0x10000106, 8) | ? | — | 188 | 335 | 147 |
| this | (register, 0x4000, 8) | ? | — | 309 | 319 | 10 |
| lVar4 | (register, 0x4078, 8) | ? | — | 275 | 328 | 53 |
| lVar4 | (register, 0x4078, 8) | ? | — | 100 | 275 | 175 |
| lVar4 | (register, 0x4078, 8) | ? | — | 156 | 275 | 119 |
| lVar4 | (register, 0x4078, 8) | ? | — | 161 | 275 | 114 |
| this_00 | (unique, 0x23700, 8) | ? | — | 221 | 327 | 106 |
| this_00 | (unique, 0x24100, 8) | ? | — | 221 | 337 | 116 |
| this_00 | (register, 0x4000, 8) | ? | — | 119 | 221 | 102 |
| iEventType | (register, 0x4010, 4) | ? | — | 38 | 38 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 304 | 311 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInVehicle | bool | 1 |
| iEventSourceType | int | 1 |
| iTaskToAvoid2 | int | 1 |
| iTaskToAvoid1 | int | 1 |
| iTaskToSeek | int | 1 |
| iTaskToAvoid3 | int | 1 |
| iTaskType | int16 * | 1 |
| bUseInGroupDecisionMaker | bool | 1 |
| iFacialTaskType | int16 * | 1 |
| this | CDecisionMakerTypes * | 1 |
| iEventType | int | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x6b9ea4 | LOAD@0x6b9eb0 |
| lVar4 | (register, 0x4078, 8) | 0x6b9f30 | INT_ADD@0x6b9f34 |
| this_00 | (register, 0x4000, 8) | 0x6b9f38 | CALL@0x6b9f50 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 44

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9e88 | — |
| block_1 | BlockNode | B1 | 0x6b9ea4 | — |
| block_2 | BlockNode | B2 | 0x6b9ea4 | — |
| block_3 | BlockNode | B3 | 0x6b9ef4 | — |
| block_4 | BlockNode | B4 | 0x6b9f28 | — |
| block_5 | BlockNode | B5 | 0x6b9f00 | — |
| block_6 | BlockNode | B6 | 0x6b9ee0 | — |
| block_7 | BlockNode | B7 | 0x6b9f0c | — |
| block_8 | BlockNode | B8 | 0x6b9ee8 | — |
| block_9 | BlockNode | B9 | 0x6b9f30 | — |
| block_10 | BlockNode | B10 | 0x6b9f38 | — |
| stmt_0 | StmtNode | load | 0x6b9e8c | 0 |
| expr_1 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9e8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9e98 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (stack, 0x8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9e9c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x160, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b9ea4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9ea4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9ea8 | 9 |
| expr_19 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6b9eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b9ebc | 11 |
| expr_23 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9ebc | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9ebc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x6b9ebc | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (unique, 0x4d100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9ebc | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (unique, 0x4d100, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6b9ecc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (const, 0xc8, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9ed4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6b9ed8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (stack, 0x18, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x6b9edc | 19 |
| expr_39 | ExprNode | None (ram, 0x6b9ef4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9ee0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6b9ee4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b9f0c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9eec | 22 |
| expr_45 | ExprNode | (register, 0x4078, 8) (const, 0xd4ec, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6b9ef0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b9f30, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b9ef4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9ef4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9ef8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6b9efc | 27 |
| expr_55 | ExprNode | None (ram, 0x6b9f28, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9f04 | 28 |
| expr_57 | ExprNode | (register, 0x4078, 8) (const, 0xcb50, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6b9f08 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b9f30, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9f0c | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9f20 | 31 |
| expr_63 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9f20 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000076, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9f20 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9f20 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b6, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_70 | StmtNode | branch | 0x6b9f24 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b9f38, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9f2c | 36 |
| expr_73 | ExprNode | (register, 0x4078, 8) (const, 0xc1b4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9f30 | 37 |
| expr_75 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9f34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9f34 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9f34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000de, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b9f34 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000c6, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9f34 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b9f34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (unique, 0x100000de, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9f34 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9f34 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000116, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9f38 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6b9f50 | 47 |
| expr_95 | ExprNode | None (ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (regis... | — | — |
| stmt_96 | StmtNode | return | 0x6b9f50 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9e8c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b9e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6b9e98 | (register, 0x108, 1) = bool_negate((stack, 0x8, 1)) | (register, 0x108, 1) | (stack, 0x8, 1) | inferred |
| 3 | 0x6b9e9c | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x164, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x164, 8) | inferred |
| 4 | 0x6b9ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x160, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x160, 8) | inferred |
| 5 | 0x6b9ea4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6b9ea4 | (unique, 0x3b500, 8) = phi((unique, 0x100000fe, 8), (unique, 0x10000106, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | inferred |
| 7 | 0x6b9ea4 | (unique, 0x100000fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6b9ea4 | (unique, 0x10000106, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x6b9ea8 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x6b9eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 11 | 0x6b9ebc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6b9ebc | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 13 | 0x6b9ebc | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6b9ebc | (register, 0x4068, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4068, 8) | (unique, 0x4d100, 4) | inferred |
| 15 | 0x6b9ebc | (register, 0x4068, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4068, 8) | (unique, 0x4d100, 4) | inferred |
| 16 | 0x6b9ecc | *((stack, 0x10, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (const, 0xc8, 2) | exact |
| 17 | 0x6b9ed4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x6b9ed8 | *((stack, 0x18, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (stack, 0x18, 8), (const, 0xffff, 2) | exact |
| 19 | 0x6b9edc | if ((register, 0x108, 1)) goto (ram, 0x6b9ef4, 1) |  | (ram, 0x6b9ef4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b9ee0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 21 | 0x6b9ee4 | if ((register, 0x108, 1)) goto (ram, 0x6b9f0c, 1) |  | (ram, 0x6b9f0c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6b9eec | (register, 0x4078, 8) = copy((const, 0xd4ec, 8)) | (register, 0x4078, 8) | (const, 0xd4ec, 8) | inferred |
| 23 | 0x6b9ef0 | branch((ram, 0x6b9f30, 1)) |  | (ram, 0x6b9f30, 1) | inferred |
| 24 | 0x6b9ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6b9ef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 26 | 0x6b9ef8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 27 | 0x6b9efc | if ((register, 0x108, 1)) goto (ram, 0x6b9f28, 1) |  | (ram, 0x6b9f28, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6b9f04 | (register, 0x4078, 8) = copy((const, 0xcb50, 8)) | (register, 0x4078, 8) | (const, 0xcb50, 8) | inferred |
| 29 | 0x6b9f08 | branch((ram, 0x6b9f30, 1)) |  | (ram, 0x6b9f30, 1) | inferred |
| 30 | 0x6b9f0c | (register, 0x4070, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x6b9f20 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6b9f20 | (unique, 0x100000ae, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4070, 8), (const, 0x99c, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000076, 8), (register, 0x4070, 8), (const, 0x99c, 8) | inferred |
| 33 | 0x6b9f20 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b9f20 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x6b9f24 | branch((ram, 0x6b9f38, 1)) |  | (ram, 0x6b9f38, 1) | inferred |
| 36 | 0x6b9f2c | (register, 0x4078, 8) = copy((const, 0xc1b4, 8)) | (register, 0x4078, 8) | (const, 0xc1b4, 8) | inferred |
| 37 | 0x6b9f30 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 38 | 0x6b9f34 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6b9f34 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b9f34 | (unique, 0x100000de, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000de, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 41 | 0x6b9f34 | (unique, 0x100000e6, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4068, 8), (const, 0x3c, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000c6, 8), (register, 0x4068, 8), (const, 0x3c, 8) | inferred |
| 42 | 0x6b9f34 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b9f34 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (unique, 0x100000de, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (unique, 0x100000de, 8) | exact |
| 44 | 0x6b9f34 | (unique, 0x1000010e, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000ee, 8) | inferred |
| 45 | 0x6b9f34 | (unique, 0x24100, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x24100, 8) | (unique, 0x10000116, 8) | inferred |
| 46 | 0x6b9f38 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6b9f50 | (ram, 0x6b9850, 8)((register, 0x4000, 8), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (stack, 0x10, 8), (stack, 0x18, 8)) |  | (ram, 0x6b9850, 8), (register, 0x4000, 8), (register, 0x4018, 4), (... | inferred |
| 48 | 0x6b9f50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | iTaskToSeek | int | parameter | 0 | 0 | 0 |
| 8 | bUseInGroupDecisionMaker | bool | parameter | 0 | 0 | 0 |
| 16 | iTaskType | int16 * | parameter | 0 | 0 | 0 |
| 24 | iFacialTaskType | int16 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9e88\n0x6b9ea4"]
    BB1["Block 1\n0x6b9ea4\n0x6b9ea4"]
    BB2["Block 2\n0x6b9ea4\n0x6b9edc"]
    BB3["Block 3\n0x6b9ef4\n0x6b9efc"]
    BB4["Block 4\n0x6b9f28\n0x6b9f2c"]
    BB5["Block 5\n0x6b9f00\n0x6b9f08"]
    BB6["Block 6\n0x6b9ee0\n0x6b9ee4"]
    BB7["Block 7\n0x6b9f0c\n0x6b9f24"]
    BB8["Block 8\n0x6b9ee8\n0x6b9ef0"]
    BB9["Block 9\n0x6b9f30\n0x6b9f34"]
    BB10["Block 10\n0x6b9f38\n0x6b9f50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9e88 | 0x6b9ea4 | 0 | 2 |
| 1 | 0x6b9ea4 | 0x6b9ea4 | 1 | 1 |
| 2 | 0x6b9ea4 | 0x6b9edc | 2 | 2 |
| 3 | 0x6b9ef4 | 0x6b9efc | 1 | 2 |
| 4 | 0x6b9f28 | 0x6b9f2c | 1 | 1 |
| 5 | 0x6b9f00 | 0x6b9f08 | 1 | 1 |
| 6 | 0x6b9ee0 | 0x6b9ee4 | 1 | 2 |
| 7 | 0x6b9f0c | 0x6b9f24 | 1 | 1 |
| 8 | 0x6b9ee8 | 0x6b9ef0 | 1 | 1 |
| 9 | 0x6b9f30 | 0x6b9f34 | 3 | 1 |
| 10 | 0x6b9f38 | 0x6b9f50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9e88\n0x6b9edf"]
    BB1["Block 1\n0x6b9ee0\n0x6b9ee7"]
    BB2["Block 2\n0x6b9ee8\n0x6b9ef3"]
    BB3["Block 3\n0x6b9ef4\n0x6b9eff"]
    BB4["Block 4\n0x6b9f00\n0x6b9f0b"]
    BB5["Block 5\n0x6b9f0c\n0x6b9f27"]
    BB6["Block 6\n0x6b9f28\n0x6b9f2f"]
    BB7["Block 7\n0x6b9f30\n0x6b9f37"]
    BB8["Block 8\n0x6b9f38\n0x6b9f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9e88 | 0x6b9edf | 22 |
| 1 | 0x6b9ee0 | 0x6b9ee7 | 2 |
| 2 | 0x6b9ee8 | 0x6b9ef3 | 3 |
| 3 | 0x6b9ef4 | 0x6b9eff | 3 |
| 4 | 0x6b9f00 | 0x6b9f0b | 3 |
| 5 | 0x6b9f0c | 0x6b9f27 | 7 |
| 6 | 0x6b9f28 | 0x6b9f2f | 2 |
| 7 | 0x6b9f30 | 0x6b9f37 | 2 |
| 8 | 0x6b9f38 | 0x6b9f53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInVehicle | bool |
| parameter | iEventSourceType | int |
| parameter | iTaskToAvoid2 | int |
| parameter | iTaskToAvoid1 | int |
| parameter | iTaskToSeek | int |
| parameter | iTaskToAvoid3 | int |
| parameter | iTaskType | int16 * |
| parameter | bUseInGroupDecisionMaker | bool |
| parameter | iFacialTaskType | int16 * |
| parameter | this | CDecisionMakerTypes * |
| parameter | iEventType | int |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 8) |
| global_write | addr: (stack, 0x18, 8) |
| call_arg | callee: (ram, 0x6b9850, 8) |
| return | ['(const, 0x0, 8)'] |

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
| `MakeDecision` | `CDecisionMakerTypes` | `0x31ace0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeDecision` | `CDecision` | `0x6b9850` | `0x6b9f50` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e720` | — | — | DATA | No | Yes |
| `0x31acec` | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da40` | — | — | INDIRECTION | No | Yes |
| `0x8e6140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8` | — | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | READ | Yes | Yes |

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

