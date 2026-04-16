# Function: `ComputeResponseTaskOfType`

> **Qualified Name:** `CEventEditableResponse::ComputeResponseTaskOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542318` |
| **Signature** | `bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed * pPed, int iTaskTypeToSeek)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x542318` .. `0x5423eb` |

## Function Metadata

**Comment:**

Events.cpp:566
DWARF DIE: 7aeaa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed * pPed, int iTaskTypeToSeek)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542318
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed * pPed, int iTaskTypeToSeek)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeEventSourceType @ 0x326fa0 | CEventSource
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: MakeDecision @ 0x31ace0 | CDecisionMakerTypes
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: short[2] | short[2
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:566
   DWARF DIE: 7aeaa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed *
   pPed, int iTaskTypeToSeek) */

bool __thiscall
CEventEditableResponse::ComputeResponseTaskOfType
          (CEventEditableResponse *this,CPed *pPed,int iTaskTypeToSeek)

{
  int iEventType;
  int iEventSourceType;
  CDecisionMakerTypes *this_00;
  undefined8 uVar1;
  int16 aiStack_48 [2];
  short local_44 [2];
  
                    /* Unresolved local var: int iEventType@[???]
                       Unresolved local var: int iTaskTypeToAvoid3@[???]
                       Unresolved local var: int iTaskTypeToAvoid2@[???]
                       Unresolved local var: int iTaskTypeToAvoid1@[???]
                       Unresolved local var: int iEventSourceType@[???]
                       Unresolved local var: int16 iFacialTaskType@[???]
                       Unresolved local var: int16 iTaskType@[???]
                       Unresolved local var: bool bInVehicle@[???] */
  iEventType = (*(this->super_CEvent)._vptr_CEvent[2])();
  iEventSourceType = CEventSource::ComputeEventSourceType(&this->super_CEvent,pPed);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  uVar1 = *(undefined8 *)&pPed->m_nPedFlags;
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    this_00 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(this_00);
    CDecisionMakerTypes::m_pPedDecisionTypes = this_00;
  }
  CDecisionMakerTypes::MakeDecision
            (CDecisionMakerTypes::m_pPedDecisionTypes,pPed,iEventType,iEventSourceType,
             (bool)((byte)((ulong)uVar1 >> 8) & 1),-1,-1,-1,iTaskTypeToSeek,false,local_44,
             aiStack_48);
  return local_44[0] == iTaskTypeToSeek;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 1 | `0x542338` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542338` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x542344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x542344` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x542348` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x542348` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x542348` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x542358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326fa0, 8), (unique, 0x100000bc, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x542358` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x542358` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x542358` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x542364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x542368` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 14 | `0x542368` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x542374` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x542374` | **CBRANCH** | `` | `(ram, 0x54238c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x542374` | **COPY** | `(unique, 0x100000ac, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 18 | `0x54237c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 19 | `0x54237c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x54237c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x542384` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x542384` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x542384` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x542388` | **COPY** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x54238c` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x54238c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x54238c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x542390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x542394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5423c0` | **CALL** | `` | `(ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 31 | `0x5423c0` | **SUBPIECE** | `(unique, 0x1000006f, 1)` | `(unique, 0x100000a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5423c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5423c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5423c0` | **INT_RIGHT** | `(unique, 0x100000a4, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x5423c0` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 36 | `0x5423c0` | **CAST** | `(unique, 0x100000d4, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 37 | `0x5423d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 38 | `0x5423d4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffbc, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5423e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5423e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 41 | `0x5423e8` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x40c0, 8) | ? | — | 60 | 444 | 384 |
| iEventSourceType | (register, 0x4000, 4) | ? | — | 48 | 115 | 67 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 371 | 371 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 371 | 372 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 372 | 376 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 373 | 374 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 374 | 376 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 375 | 376 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 305 | 375 | 70 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 441 | 373 |
| iEventType | (register, 0x4000, 4) | ? | — | 43 | 115 | 72 |
| this | (register, 0x4000, 8) | ? | — | 433 | 442 | 9 |
| iTaskTypeToSeek | (register, 0x4010, 4) | ? | — | 115 | 141 | 26 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 434 | 386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| iTaskTypeToSeek | int | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 2) | 0x54238c | INDIRECT@0x5423c0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542318 | — |
| block_1 | BlockNode | B1 | 0x542378 | — |
| block_2 | BlockNode | B2 | 0x54238c | — |
| stmt_0 | StmtNode | load | 0x542338 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542338 | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542338 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x542344 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x542344 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x542348 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x542348 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x542348 | 7 |
| expr_15 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x542358 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x326fa0, 8), (unique, 0x100000bc, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x542358 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x542358 | 10 |
| expr_21 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x542358 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x542364 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | load | 0x542368 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x542368 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x542374 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x542374 | 16 |
| expr_33 | ExprNode | None (ram, 0x54238c, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x542374 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ac, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_36 | StmtNode | call | 0x54237c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54237c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54237c | 20 |
| expr_41 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | call | 0x542384 | 21 |
| expr_43 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x542384 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x542384 | 23 |
| expr_47 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x542388 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54238c | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x54238c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x54238c | 27 |
| expr_55 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x542390 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x542394 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5423c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x5423c0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x100000a4, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5423c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x73, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5423c0 | 33 |
| expr_67 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5423c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x100000cc, 8), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5423c0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5423c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x10000071, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5423d4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5423d4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_78 | StmtNode | return | 0x5423e8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5423e8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5423e8 | 41 |
| expr_83 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 1 | 0x542338 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x542338 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 3 | 0x542344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x542344 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 5 | 0x542348 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x542348 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x2b, 4) | inferred |
| 7 | 0x542348 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x542358 | (register, 0x4000, 4) = (ram, 0x326fa0, 8)((unique, 0x100000bc, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x326fa0, 8), (unique, 0x100000bc, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x542358 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x30, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x30, 4) | inferred |
| 10 | 0x542358 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x30, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x30, 4) | inferred |
| 11 | 0x542358 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x542364 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x542368 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 14 | 0x542368 | (unique, 0x100000c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c4, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x542374 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 16 | 0x542374 | if ((unique, 0x31400, 1)) goto (ram, 0x54238c, 1) |  | (ram, 0x54238c, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x542374 | (unique, 0x100000ac, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100000ac, 8) | (ram, 0xd8c170, 8) | inferred |
| 18 | 0x54237c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 19 | 0x54237c | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x44, 4) | inferred |
| 20 | 0x54237c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x44, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x44, 4) | inferred |
| 21 | 0x542384 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x542384 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x47, 4) | inferred |
| 23 | 0x542384 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x47, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x47, 4) | inferred |
| 24 | 0x542388 | (unique, 0x100000b4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x54238c | (unique, 0x10000071, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000071, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 26 | 0x54238c | (stack, 0xffffffffffffffbc, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2) | inferred |
| 27 | 0x54238c | (ram, 0xd8c170, 8) = phi((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 28 | 0x542390 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 29 | 0x542394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 30 | 0x5423c0 | (ram, 0x31ace0, 8)((ram, 0xd8c170, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100000d4, 1), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (register, 0x4010, 4), (const, 0x0, 1), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (reg... | inferred |
| 31 | 0x5423c0 | (unique, 0x1000006f, 1) = subpiece((unique, 0x100000a4, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 1) | (unique, 0x100000a4, 8), (const, 0x0, 4) | inferred |
| 32 | 0x5423c0 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x73, 4) | inferred |
| 33 | 0x5423c0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x73, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x73, 4) | inferred |
| 34 | 0x5423c0 | (unique, 0x100000a4, 8) = int_right((unique, 0x100000cc, 8), (const, 0x8, 4)) | (unique, 0x100000a4, 8) | (unique, 0x100000cc, 8), (const, 0x8, 4) | inferred |
| 35 | 0x5423c0 | (unique, 0x100000cc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40c0, 8) | inferred |
| 36 | 0x5423c0 | (unique, 0x100000d4, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x100000d4, 1) | (unique, 0x10000071, 1) | inferred |
| 37 | 0x5423d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 38 | 0x5423d4 | (register, 0x4040, 4) = int_sext((stack, 0xffffffffffffffbc, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffbc, 2) | inferred |
| 39 | 0x5423e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5423e8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 41 | 0x5423e8 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x542318\n0x542374"]
    BB1["Block 1\n0x542378\n0x542388"]
    BB2["Block 2\n0x54238c\n0x5423e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542318 | 0x542374 | 0 | 2 |
| 1 | 0x542378 | 0x542388 | 1 | 1 |
| 2 | 0x54238c | 0x5423e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x542318\n0x542377"]
    BB1["Block 1\n0x542378\n0x54238b"]
    BB2["Block 2\n0x54238c\n0x5423eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542318 | 0x542377 | 24 |
| 1 | 0x542378 | 0x54238b | 5 |
| 2 | 0x54238c | 0x5423eb | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | iTaskTypeToSeek | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326fa0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x31ace0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseTaskOfType["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType_caller["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType_caller --> ComputeResponseTaskOfType
    None_callee[""]
    ComputeResponseTaskOfType --->|"indirect"| None_callee
    ComputeEventSourceType_callee["ComputeEventSourceType"]
    ComputeResponseTaskOfType -->|"call"| ComputeEventSourceType_callee
    operator_new_callee["operator.new"]
    ComputeResponseTaskOfType -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ComputeResponseTaskOfType -->|"call"| CDecisionMakerTypes_callee
    MakeDecision_callee["MakeDecision"]
    ComputeResponseTaskOfType -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x319fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542348` | Yes | No |  |
| `ComputeEventSourceType` | `CEventSource` | `0x326fa0` | `0x542358` | No | Yes | ComputeEventSourceType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x54237c` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x542384` | No | Yes | CDecisionMakerTypes |
| `MakeDecision` | `CDecisionMakerTypes` | `0x31ace0` | `0x5423c0` | No | Yes | MakeDecision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e090` | — | — | DATA | No | Yes |
| `0x319fcc` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874108` | — | — | INDIRECTION | No | Yes |
| `0x8beab8` | — | — | DATA | No | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
