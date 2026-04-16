# Function: `PlayerGaveCommand_Attack`

> **Qualified Name:** `CPedGroup::PlayerGaveCommand_Attack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1ed4` |
| **Signature** | `void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed, CPed * pAttackedPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x6b1ed4` .. `0x6b1f9b` |

## Function Metadata

**Comment:**

PedGroup.cpp:3543
DWARF DIE: db7087
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed, CPed * pAttackedPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1ed4
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed, CPed * pAttackedPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventPlayerCommandToGroup @ 0x331060 | CEventPlayerCommandToGroup
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x6ace10 | CPedGroupIntelligence
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* PedGroup.cpp:3543
   DWARF DIE: db7087
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed,
   CPed * pAttackedPed) */

void __thiscall
CPedGroup::PlayerGaveCommand_Attack(CPedGroup *this,CPed *pOriginatorPed,CPed *pAttackedPed)

{
  bool bVar1;
  CEventPlayerCommandToGroup *this_00;
  UInt16 Phrase;
  CEventGroupEvent CStack_50;
  
                    /* Unresolved local var: CEventPlayerCommandToGroup * pEventCommand@[???]
                       Unresolved local var: CEventGroupEvent groupEvent@[???]
                       Unresolved local var: bool b@[???] */
  this_00 = CEvent::operator_new(0x20);
                    /* Begin: inline void
                       CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack * this,
                       CPed * pPed) */
  CEventPlayerCommandToGroup::CEventPlayerCommandToGroup(this_00,0,pAttackedPed);
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPlayerCommandToGroup_00932698;
  CEventGroupEvent::CEventGroupEvent(&CStack_50,pOriginatorPed,(CEvent *)this_00);
  bVar1 = CPedGroupIntelligence::AddEvent(&this->m_intelligence,&CStack_50.super_CEvent);
  if (((pAttackedPed != (CPed *)0x0) && (bVar1)) && (pAttackedPed->m_nPedType != 8)) {
    if (pAttackedPed->m_nPedType - 7U < 10) {
      Phrase = 0x93;
    }
    else {
      Phrase = 0x94;
    }
    CPed::Say(pOriginatorPed,Phrase,0,1.0,'\0','\0','\0');
  }
  CEventGroupEvent::~CEventGroupEvent(&CStack_50);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1ed4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1ed4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b1ed4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b1ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 4 | `0x6b1f08` | **CALL** | `` | `(ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 5 | `0x6b1f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | Store value to memory address |
| 6 | `0x6b1f24` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x932698, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b1f24` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b1f24` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b1f24` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b1f24` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 11 | `0x6b1f28` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 12 | `0x6b1f28` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6b1f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b1f34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ace10, 8), (unique, 0x23700, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 15 | `0x6b1f34` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b1f38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6b1f38` | **CBRANCH** | `` | `(ram, 0x6b1f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b1f3c` | **CBRANCH** | `` | `(ram, 0x6b1f80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b1f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6b1f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b1f44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6b1f48` | **CBRANCH** | `` | `(ram, 0x6b1f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b1f4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 24 | `0x6b1f58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 25 | `0x6b1f58` | **CBRANCH** | `` | `(ram, 0x6b1f64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b1f5c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x93, 2)` | Direct copy/assignment of a value |
| 27 | `0x6b1f60` | **BRANCH** | `` | `(ram, 0x6b1f68, 1)` | Unconditional jump to target address |
| 28 | `0x6b1f64` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x94, 2)` | Direct copy/assignment of a value |
| 29 | `0x6b1f68` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6b1f7c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 31 | `0x6b1f84` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 32 | `0x6b1f98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 64 | 71 | 7 |
| pOriginatorPed | (register, 0x4008, 8) | ? | — | 54 | 118 | 64 |
| pAttackedPed | (register, 0x4010, 8) | ? | — | 37 | 412 | 375 |
| Phrase | (register, 0x4008, 2) | ? | — | 118 | 357 | 239 |
| Phrase | (register, 0x4008, 2) | ? | — | 355 | 357 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 356 | 357 | 1 |
| this | (register, 0x4000, 8) | ? | — | 411 | 411 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 416 | 385 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginatorPed | CPed * | 1 |
| pAttackedPed | CPed * | 1 |
| this | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x6b1f68 | CALL@0x6b1f7c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1ed4 | — |
| block_1 | BlockNode | B1 | 0x6b1f3c | — |
| block_2 | BlockNode | B2 | 0x6b1f40 | — |
| block_3 | BlockNode | B3 | 0x6b1f4c | — |
| block_4 | BlockNode | B4 | 0x6b1f64 | — |
| block_5 | BlockNode | B5 | 0x6b1f5c | — |
| block_6 | BlockNode | B6 | 0x6b1f68 | — |
| block_7 | BlockNode | B7 | 0x6b1f80 | — |
| stmt_0 | StmtNode | assignment | 0x6b1ed4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b1ed4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1ed4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6b1ef8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6b1f08 | 4 |
| expr_9 | ExprNode | None (ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_10 | StmtNode | store | 0x6b1f24 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1f24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x932698, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1f24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1f24 | 8 |
| expr_17 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1f24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1f24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6b1f28 | 11 |
| expr_23 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1f28 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1f2c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6b1f34 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x6ace10, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1f34 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a5, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1f38 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b1f38 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b1f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6b1f3c | 18 |
| expr_37 | ExprNode | None (ram, 0x6b1f80, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b1f40 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1f40 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1f44 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6b1f48 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b1f80, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1f4c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1f58 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6b1f58 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b1f64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b1f5c | 26 |
| expr_53 | ExprNode | (register, 0x4008, 2) (const, 0x93, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x6b1f60 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b1f68, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1f64 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 2) (const, 0x94, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1f68 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_60 | StmtNode | call | 0x6b1f7c | 30 |
| expr_61 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_62 | StmtNode | call | 0x6b1f84 | 31 |
| expr_63 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6b1f98 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1ed4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6b1ed4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6b1ed4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x6b1ef8 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6b1f08 | (ram, 0x331060, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 5 | 0x6b1f24 | *((unique, 0x1000008d, 8)) = (unique, 0x10000095, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | exact |
| 6 | 0x6b1f24 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x932698, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x932698, 8) | inferred |
| 7 | 0x6b1f24 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b1f24 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b1f24 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b1f24 | (unique, 0x10000095, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8) | inferred |
| 11 | 0x6b1f28 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x1000009d, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 12 | 0x6b1f28 | (unique, 0x1000009d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6b1f2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 14 | 0x6b1f34 | (register, 0x4000, 1) = (ram, 0x6ace10, 8)((unique, 0x23700, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 1) | (ram, 0x6ace10, 8), (unique, 0x23700, 8), (unique, 0x100000a5, 8) | inferred |
| 15 | 0x6b1f34 | (unique, 0x100000a5, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x6b1f38 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b1f38 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1f80, 1) |  | (ram, 0x6b1f80, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6b1f3c | if ((register, 0x4000, 1)) goto (ram, 0x6b1f80, 1) |  | (ram, 0x6b1f80, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x6b1f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6b1f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x720, 8) | inferred |
| 21 | 0x6b1f44 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x6b1f48 | if ((register, 0x108, 1)) goto (ram, 0x6b1f80, 1) |  | (ram, 0x6b1f80, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6b1f4c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 24 | 0x6b1f58 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 25 | 0x6b1f58 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b1f64, 1) |  | (ram, 0x6b1f64, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x6b1f5c | (register, 0x4008, 2) = copy((const, 0x93, 2)) | (register, 0x4008, 2) | (const, 0x93, 2) | inferred |
| 27 | 0x6b1f60 | branch((ram, 0x6b1f68, 1)) |  | (ram, 0x6b1f68, 1) | inferred |
| 28 | 0x6b1f64 | (register, 0x4008, 2) = copy((const, 0x94, 2)) | (register, 0x4008, 2) | (const, 0x94, 2) | inferred |
| 29 | 0x6b1f68 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 30 | 0x6b1f7c | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 31 | 0x6b1f84 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 32 | 0x6b1f98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1ed4\n0x6b1f38"]
    BB1["Block 1\n0x6b1f3c\n0x6b1f3c"]
    BB2["Block 2\n0x6b1f40\n0x6b1f48"]
    BB3["Block 3\n0x6b1f4c\n0x6b1f58"]
    BB4["Block 4\n0x6b1f64\n0x6b1f64"]
    BB5["Block 5\n0x6b1f5c\n0x6b1f60"]
    BB6["Block 6\n0x6b1f68\n0x6b1f7c"]
    BB7["Block 7\n0x6b1f80\n0x6b1f98"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1ed4 | 0x6b1f38 | 0 | 2 |
| 1 | 0x6b1f3c | 0x6b1f3c | 1 | 2 |
| 2 | 0x6b1f40 | 0x6b1f48 | 1 | 2 |
| 3 | 0x6b1f4c | 0x6b1f58 | 1 | 2 |
| 4 | 0x6b1f64 | 0x6b1f64 | 1 | 1 |
| 5 | 0x6b1f5c | 0x6b1f60 | 1 | 1 |
| 6 | 0x6b1f68 | 0x6b1f7c | 2 | 1 |
| 7 | 0x6b1f80 | 0x6b1f98 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1ed4\n0x6b1f3b"]
    BB1["Block 1\n0x6b1f3c\n0x6b1f3f"]
    BB2["Block 2\n0x6b1f40\n0x6b1f4b"]
    BB3["Block 3\n0x6b1f4c\n0x6b1f5b"]
    BB4["Block 4\n0x6b1f5c\n0x6b1f63"]
    BB5["Block 5\n0x6b1f64\n0x6b1f67"]
    BB6["Block 6\n0x6b1f68\n0x6b1f7f"]
    BB7["Block 7\n0x6b1f80\n0x6b1f9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1ed4 | 0x6b1f3b | 26 |
| 1 | 0x6b1f3c | 0x6b1f3f | 1 |
| 2 | 0x6b1f40 | 0x6b1f4b | 3 |
| 3 | 0x6b1f4c | 0x6b1f5b | 4 |
| 4 | 0x6b1f5c | 0x6b1f63 | 2 |
| 5 | 0x6b1f64 | 0x6b1f67 | 1 |
| 6 | 0x6b1f68 | 0x6b1f7f | 6 |
| 7 | 0x6b1f80 | 0x6b1f9b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginatorPed | CPed * |
| parameter | pAttackedPed | CPed * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x331060, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x6ace10, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerGaveCommand_Attack["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> PlayerGaveCommand_Attack
    operator_new_callee["operator_new"]
    PlayerGaveCommand_Attack -->|"call"| operator_new_callee
    CEventPlayerCommandToGroup_callee["CEventPlayerCommandToGroup"]
    PlayerGaveCommand_Attack -->|"call"| CEventPlayerCommandToGroup_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    PlayerGaveCommand_Attack -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    PlayerGaveCommand_Attack -->|"call"| AddEvent_callee
    Say_callee["Say"]
    PlayerGaveCommand_Attack -->|"call"| Say_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    PlayerGaveCommand_Attack -->|"call"| _CEventGroupEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x322980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6b1ef8` | No | Yes | operator_new |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x331060` | `0x6b1f08` | No | Yes | CEventPlayerCommandToGroup |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6b1f28` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x6ace10` | `0x6b1f34` | No | No |  |
| `Say` | `CPed` | `0x325d10` | `0x6b1f7c` | No | Yes | Say |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6b1f84` | No | Yes | ~CEventGroupEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942570` | — | — | DATA | No | Yes |
| `0x32298c` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d6f8` | — | — | INDIRECTION | No | Yes |
| `0x8e52a0` | — | — | DATA | No | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

