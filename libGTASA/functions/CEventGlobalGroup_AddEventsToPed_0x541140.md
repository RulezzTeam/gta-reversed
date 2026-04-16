# Function: `AddEventsToPed`

> **Qualified Name:** `CEventGlobalGroup::AddEventsToPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541140` |
| **Signature** | `void AddEventsToPed(CEventGlobalGroup * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x541140` .. `0x5411cb` |

## Function Metadata

**Comment:**

EventGroup.cpp:434
DWARF DIE: 79d448
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddEventsToPed(CEventGlobalGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541140
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: void AddEventsToPed(CEventGlobalGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x5409a4 | CEventGroup
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:434
   DWARF DIE: 79d448
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddEventsToPed(CEventGlobalGroup * this, CPed * pPed) */

void __thiscall CEventGlobalGroup::AddEventsToPed(CEventGlobalGroup *this,CPed *pPed)

{
  uint uVar1;
  CPedIntelligence *pCVar2;
  long lVar3;
  CEvent *rEvent;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
  if (0 < (this->super_CEventGroup).m_iNoOfEvents) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar2 = pPed->m_pPedIntelligence;
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEvent * pEvent@[???]
                       Unresolved local var: CEvent * pClone@[???] */
      uVar1 = (*(this->super_CEventGroup).m_events[lVar3]->_vptr_CEvent[5])();
      rEvent = (CEvent *)(ulong)uVar1;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar2->m_eventGroup,rEvent,false);
      (*rEvent->_vptr_CEvent[1])(rEvent);
      lVar3 = lVar3 + 1;
    } while (lVar3 < (this->super_CEventGroup).m_iNoOfEvents);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x541158` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x541158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x541160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x541160` | **CBRANCH** | `` | `(ram, 0x5411b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x541164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x541164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x541168` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x541170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x541174` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x541174` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x541174` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x541174` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x541174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x541178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 15 | `0x541178` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54117c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x54117c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x541180` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x541180` | **INT_ZEXT** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x541180` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 21 | `0x541194` | **CALL** | `` | `(ram, 0x5409a4, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 22 | `0x541198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 23 | `0x541198` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5411a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5411a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5411a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x5411a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5411a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5411a8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5411a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5411ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x5411b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 33 | `0x5411b4` | **CBRANCH** | `` | `(ram, 0x541174, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5411c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 94 | 242 | 148 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 94 | 303 | 209 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 46 | 242 | 196 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 45 | 290 | 245 |
| rEvent | (register, 0x4000, 8) | ? | — | 79 | 306 | 227 |
| uVar1 | (register, 0x4000, 4) | ? | — | 72 | 212 | 140 |
| this | (register, 0x4000, 8) | ? | — | 286 | 295 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | 288 | 288 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGlobalGroup * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x541174 | PTRADD@0x541174, INT_ADD@0x5411ac |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541140 | — |
| block_1 | BlockNode | B1 | 0x541164 | — |
| block_2 | BlockNode | B2 | 0x541174 | — |
| block_3 | BlockNode | B3 | 0x5411b8 | — |
| stmt_0 | StmtNode | load | 0x541158 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541158 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x541158 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541160 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x541160 | 4 |
| expr_9 | ExprNode | None (ram, 0x5411b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x541164 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541164 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541168 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541170 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x541174 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x541174 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541174 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541174 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000050, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x541174 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x541178 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541178 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x54117c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54117c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x541180 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x541180 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x541180 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x541194 | 21 |
| expr_43 | ExprNode | None (ram, 0x5409a4, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_44 | StmtNode | load | 0x541198 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541198 | 23 |
| expr_47 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5411a0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5411a0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5411a4 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5411a8 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5411a8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5411a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5411a8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5411ac | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5411b4 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5411b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x541174, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | return | 0x5411c8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x541158 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x541158 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x541160 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x541160 | if ((unique, 0x2400, 1)) goto (ram, 0x5411b8, 1) |  | (ram, 0x5411b8, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x541164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x541164 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x541168 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x541170 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x541174 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x541174 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x541174 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x541174 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000050, 8), (const, 0x18, 8) | inferred |
| 13 | 0x541174 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x541178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 15 | 0x541178 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54117c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x54117c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x541180 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 19 | 0x541180 | (unique, 0x100000c8, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000c8, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x541180 | (register, 0x4000, 8) = cast((unique, 0x100000c8, 8)) | (register, 0x4000, 8) | (unique, 0x100000c8, 8) | inferred |
| 21 | 0x541194 | (ram, 0x5409a4, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x5409a4, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 22 | 0x541198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 23 | 0x541198 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5411a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5411a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5411a4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x5411a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5411a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x5411a8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5411a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x10, 8) | inferred |
| 31 | 0x5411ac | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 32 | 0x5411b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x5411b4 | if ((unique, 0x2400, 1)) goto (ram, 0x541174, 1) |  | (ram, 0x541174, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x5411c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x541140\n0x541160"]
    BB1["Block 1\n0x541164\n0x541170"]
    BB2["Block 2\n0x541174\n0x5411b4"]
    BB3["Block 3\n0x5411b8\n0x5411c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541140 | 0x541160 | 0 | 2 |
| 1 | 0x541164 | 0x541170 | 1 | 1 |
| 2 | 0x541174 | 0x5411b4 | 2 | 2 |
| 3 | 0x5411b8 | 0x5411c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x541140\n0x541163"]
    BB1["Block 1\n0x541164\n0x541173"]
    BB2["Block 2\n0x541174\n0x5411b7"]
    BB3["Block 3\n0x5411b8\n0x5411cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541140 | 0x541163 | 9 |
| 1 | 0x541164 | 0x541173 | 4 |
| 2 | 0x541174 | 0x5411b7 | 17 |
| 3 | 0x5411b8 | 0x5411cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGlobalGroup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5409a4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEventsToPed["AddEventsToPed"]
    AddEventsToPed_caller["AddEventsToPed"]
    AddEventsToPed_caller --> AddEventsToPed
    None_callee[""]
    AddEventsToPed --->|"indirect"| None_callee
    Add_callee["Add"]
    AddEventsToPed -->|"call"| Add_callee
    None_callee[""]
    AddEventsToPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEventsToPed` | `CEventGlobalGroup` | `0x330f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541180` | Yes | No |  |
| `Add` | `CEventGroup` | `0x5409a4` | `0x541194` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5411a4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949830` | — | — | DATA | No | Yes |
| `0x330f0c` | CEventGlobalGroup::AddEventsToPed | CEventGlobalGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fe8` | — | — | INDIRECTION | No | Yes |
| `0x8be5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventGlobalGroup::AddEventsToPed | CEventGlobalGroup | WRITE | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`
