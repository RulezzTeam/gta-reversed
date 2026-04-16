# Function: `ComputeResponseTaskType`

> **Qualified Name:** `CEventEditableResponse::ComputeResponseTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542230` |
| **Signature** | `void ComputeResponseTaskType(CEventEditableResponse * this, CPed * pPed, bool bUseInGroupDecisionMaker)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x542230` .. `0x542317` |

## Function Metadata

**Comment:**

Events.cpp:551
DWARF DIE: 7ae9d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeResponseTaskType(CEventEditableResponse * this, CPed * pPed, bool bUseInGroupDecisionMaker)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542230
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: void ComputeResponseTaskType(CEventEditableResponse * this, CPed * pPed, bool bUseInGroupDecisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeEventSourceType @ 0x326fa0 | CEventSource
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: MakeDecision @ 0x31ace0 | CDecisionMakerTypes
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:551
   DWARF DIE: 7ae9d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeResponseTaskType(CEventEditableResponse * this, CPed *
   pPed, bool bUseInGroupDecisionMaker) */

void __thiscall
CEventEditableResponse::ComputeResponseTaskType
          (CEventEditableResponse *this,CPed *pPed,bool bUseInGroupDecisionMaker)

{
  int iEventType;
  int iEventSourceType;
  CDecisionMakerTypes *this_00;
  undefined1 *iTaskType;
  undefined8 uVar1;
  
  iTaskType = &(this->super_CEvent).field_0xe;
  if (*(short *)iTaskType == 200) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: int iTaskTypeToSeek@[???]
                       Unresolved local var: int iTaskTypeToAvoid3@[???]
                       Unresolved local var: int iTaskTypeToAvoid2@[???]
                       Unresolved local var: int iTaskTypeToAvoid1@[???]
                       Unresolved local var: int iEventSourceType@[???]
                       Unresolved local var: bool bInVehicle@[???] */
    iEventType = (*(this->super_CEvent)._vptr_CEvent[2])(this);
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
               (bool)((byte)((ulong)uVar1 >> 8) & 1),0x6a4,0x4b0,300,-1,bUseInGroupDecisionMaker,
               (int16 *)iTaskType,&this->m_iFacialTaskType);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542258` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 1 | `0x542258` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542258` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000077, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x542258` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 4 | `0x542264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 5 | `0x542268` | **CBRANCH** | `` | `(ram, 0x5422f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54226c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 7 | `0x54226c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54226c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x542274` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x542278` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x542278` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x542288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326fa0, 8), (unique, 0x100000d7, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x542288` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x542288` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x542294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x542298` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 18 | `0x542298` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x5422a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5422a4` | **CBRANCH** | `` | `(ram, 0x5422bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5422a4` | **COPY** | `(unique, 0x100000bf, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 22 | `0x5422ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 23 | `0x5422ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5422b4` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x5422b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5422b8` | **COPY** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x5422bc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100000bf, 8), (unique, 0x100000c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5422bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5422c0` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x5422f4` | **CALL** | `` | `(ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 31 | `0x5422f4` | **SUBPIECE** | `(unique, 0x1000006f, 1)` | `(unique, 0x100000b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5422f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5422f4` | **INT_RIGHT** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x5422f4` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 35 | `0x5422f4` | **CAST** | `(unique, 0x100000ef, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 36 | `0x5422f4` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 37 | `0x5422f8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x542314` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x542314` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 66 | 523 | 457 |
| iEventSourceType | (register, 0x4000, 4) | ? | — | 71 | 133 | 62 |
| iEventType | (register, 0x4000, 4) | ? | — | 66 | 133 | 67 |
| bUseInGroupDecisionMaker | (register, 0x4010, 1) | ? | — | 133 | 133 | 0 |
| iTaskType | (register, 0x40c8, 8) | ? | — | 516 | 527 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 71 | 514 | 443 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 521 | 430 |
| uVar1 | (register, 0x40d0, 8) | ? | — | 83 | 525 | 442 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| bUseInGroupDecisionMaker | bool | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542230 | — |
| block_1 | BlockNode | B1 | 0x54226c | — |
| block_2 | BlockNode | B2 | 0x5422a8 | — |
| block_3 | BlockNode | B3 | 0x5422bc | — |
| block_4 | BlockNode | B4 | 0x5422f8 | — |
| stmt_0 | StmtNode | load | 0x542258 | 0 |
| expr_1 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542258 | 1 |
| expr_3 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542258 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000077, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x542258 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x542264 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0xc8, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x542268 | 5 |
| expr_11 | ExprNode | None (ram, 0x5422f8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x54226c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54226c | 7 |
| expr_15 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54226c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x542274 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x542274 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x542278 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x542278 | 12 |
| expr_25 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | call | 0x542288 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x326fa0, 8), (unique, 0x100000d7, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x542288 | 14 |
| expr_29 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x542288 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x542294 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | load | 0x542298 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x542298 | 18 |
| expr_37 | ExprNode | (unique, 0x100000df, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5422a4 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5422a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5422bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5422a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bf, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5422ac | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5422ac | 23 |
| expr_47 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | call | 0x5422b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5422b4 | 25 |
| expr_51 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5422b8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5422bc | 27 |
| expr_55 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5422bc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5422c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000073, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5422f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x5422f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x100000b7, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5422f4 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x85, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5422f4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000e7, 8), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5422f4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5422f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x10000073, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5422f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5422f8 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_76 | StmtNode | return | 0x542314 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x542314 | 39 |
| expr_79 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542258 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 1 | 0x542258 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x542258 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000077, 8), (const, 0xe, 8)) | (register, 0x40c8, 8) | (unique, 0x10000077, 8), (const, 0xe, 8) | inferred |
| 3 | 0x542258 | (unique, 0x100000cf, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000cf, 8) | (register, 0x40c8, 8) | inferred |
| 4 | 0x542264 | (register, 0x108, 1) = int_equal((unique, 0x4a700, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0xc8, 2) | inferred |
| 5 | 0x542268 | if ((register, 0x108, 1)) goto (ram, 0x5422f8, 1) |  | (ram, 0x5422f8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x54226c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 7 | 0x54226c | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54226c | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 9 | 0x542274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x542274 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x542278 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x542278 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x42, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x42, 4) | inferred |
| 13 | 0x542288 | (register, 0x4000, 4) = (ram, 0x326fa0, 8)((unique, 0x100000d7, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x326fa0, 8), (unique, 0x100000d7, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x542288 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x47, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x47, 4) | inferred |
| 15 | 0x542288 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x542294 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x542298 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 18 | 0x542298 | (unique, 0x100000df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000df, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x5422a4 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5422a4 | if ((unique, 0x31400, 1)) goto (ram, 0x5422bc, 1) |  | (ram, 0x5422bc, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x5422a4 | (unique, 0x100000bf, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100000bf, 8) | (ram, 0xd8c170, 8) | inferred |
| 22 | 0x5422ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 23 | 0x5422ac | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x5422b4 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5422b4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5e, 4) | inferred |
| 26 | 0x5422b8 | (unique, 0x100000c7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x5422bc | (ram, 0xd8c170, 8) = phi((unique, 0x100000bf, 8), (unique, 0x100000c7, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | inferred |
| 28 | 0x5422bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5422c0 | (unique, 0x10000073, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 30 | 0x5422f4 | (ram, 0x31ace0, 8)((ram, 0xd8c170, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100000ef, 1), (const, 0x6a4, 4), (const, 0x4b0, 4), (const, 0x12c, 4), (const, 0xffffffff, 4), (register, 0x4010, 1), (unique, 0x100000f0, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ace0, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (reg... | inferred |
| 31 | 0x5422f4 | (unique, 0x1000006f, 1) = subpiece((unique, 0x100000b7, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 1) | (unique, 0x100000b7, 8), (const, 0x0, 4) | inferred |
| 32 | 0x5422f4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x85, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x85, 4) | inferred |
| 33 | 0x5422f4 | (unique, 0x100000b7, 8) = int_right((unique, 0x100000e7, 8), (const, 0x8, 4)) | (unique, 0x100000b7, 8) | (unique, 0x100000e7, 8), (const, 0x8, 4) | inferred |
| 34 | 0x5422f4 | (unique, 0x100000e7, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100000e7, 8) | (register, 0x40d0, 8) | inferred |
| 35 | 0x5422f4 | (unique, 0x100000ef, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x100000ef, 1) | (unique, 0x10000073, 1) | inferred |
| 36 | 0x5422f4 | (unique, 0x100000f0, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000f0, 8) | (register, 0x40c8, 8) | inferred |
| 37 | 0x5422f8 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 38 | 0x542314 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x542314 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x542230\n0x542268"]
    BB1["Block 1\n0x54226c\n0x5422a4"]
    BB2["Block 2\n0x5422a8\n0x5422b8"]
    BB3["Block 3\n0x5422bc\n0x5422f4"]
    BB4["Block 4\n0x5422f8\n0x542314"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542230 | 0x542268 | 0 | 2 |
| 1 | 0x54226c | 0x5422a4 | 1 | 2 |
| 2 | 0x5422a8 | 0x5422b8 | 1 | 1 |
| 3 | 0x5422bc | 0x5422f4 | 2 | 1 |
| 4 | 0x5422f8 | 0x542314 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x542230\n0x54226b"]
    BB1["Block 1\n0x54226c\n0x5422a7"]
    BB2["Block 2\n0x5422a8\n0x5422bb"]
    BB3["Block 3\n0x5422bc\n0x5422f7"]
    BB4["Block 4\n0x5422f8\n0x542317"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542230 | 0x54226b | 15 |
| 1 | 0x54226c | 0x5422a7 | 15 |
| 2 | 0x5422a8 | 0x5422bb | 5 |
| 3 | 0x5422bc | 0x5422f7 | 15 |
| 4 | 0x5422f8 | 0x542317 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | bUseInGroupDecisionMaker | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326fa0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x31ace0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseTaskType["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> ComputeResponseTaskType
    None_callee[""]
    ComputeResponseTaskType --->|"indirect"| None_callee
    ComputeEventSourceType_callee["ComputeEventSourceType"]
    ComputeResponseTaskType -->|"call"| ComputeEventSourceType_callee
    operator_new_callee["operator.new"]
    ComputeResponseTaskType -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ComputeResponseTaskType -->|"call"| CDecisionMakerTypes_callee
    MakeDecision_callee["MakeDecision"]
    ComputeResponseTaskType -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x31bdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542278` | Yes | No |  |
| `ComputeEventSourceType` | `CEventSource` | `0x326fa0` | `0x542288` | No | Yes | ComputeEventSourceType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5422ac` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x5422b4` | No | Yes | CDecisionMakerTypes |
| `MakeDecision` | `CDecisionMakerTypes` | `0x31ace0` | `0x5422f4` | No | Yes | MakeDecision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef90` | — | — | DATA | No | Yes |
| `0x31bdcc` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874100` | — | — | INDIRECTION | No | Yes |
| `0x8bea88` | — | — | DATA | No | Yes |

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
