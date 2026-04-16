# Function: `CEventDamage`

> **Qualified Name:** `CEventDamage::CEventDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544778` |
| **Signature** | `void CEventDamage(CEventDamage * this, CEventDamage * src)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x544778` .. `0x5447a3` |

## Function Metadata

**Comment:**

Events.cpp:2196
DWARF DIE: 7b295b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventDamage(CEventDamage * this, CEventDamage * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544778
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void CEventDamage(CEventDamage * this, CEventDamage * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: From @ 0x5447a4 | CEventDamage
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2196
   DWARF DIE: 7b295b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventDamage(CEventDamage * this, CEventDamage * src) */

void __thiscall CEventDamage::CEventDamage(CEventDamage *this,CEventDamage *src)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
                    /* Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
  (this->m_pedDamageResponse).m_bKilled = false;
  (this->m_pedDamageResponse).m_bInstantKill = false;
  (this->m_pedDamageResponse).m_bDamageCalculated = false;
  (this->m_pedDamageResponse).m_bAffectsPed = false;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDamage_0092d080;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  (this->m_pedDamageResponse).m_fHealthLost = 0.0;
  (this->m_pedDamageResponse).m_fArmourLost = 0.0;
  From(this,src);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54478c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54478c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x544794` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x544794` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x544794` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x544794` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x544794` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x544794` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x544794` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x544794` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x544794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x544794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x544794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x544798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 16 | `0x544798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x544798` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92d080, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x544798` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x544798` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x544798` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x544798` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x544798` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x544798` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x544798` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x544798` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x544798` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x544798` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x544798` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x544798` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x544798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x544798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xc801, 3)` | Store value to memory address |
| 32 | `0x544798` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 33 | `0x544798` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 34 | `0x54479c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x54479c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54479c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54479c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54479c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54479c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5447a0` | **CALL** | `` | `(ram, 0x5447a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x5447a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | 31 | 87 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CEventDamage * | 1 |
| this | CEventDamage * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544778 | — |
| stmt_0 | StmtNode | store | 0x54478c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54478c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54478c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x544794 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x544794 | 4 |
| expr_9 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x544794 | 5 |
| expr_11 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x544794 | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x544794 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x544794 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x544794 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x544794 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x544794 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0xb, 8) | — | — |
| stmt_24 | StmtNode | store | 0x544794 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x544794 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x544794 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x544798 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000131, 8) | — | — |
| stmt_32 | StmtNode | store | 0x544798 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x544798 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92d080, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x544798 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x544798 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x544798 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x544798 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x544798 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x544798 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x544798 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x544798 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x544798 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x544798 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x544798 | 28 |
| expr_57 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x544798 | 29 |
| expr_59 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0xd, 8) | — | — |
| stmt_60 | StmtNode | store | 0x544798 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x544798 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xc801, 3) | — | — |
| stmt_64 | StmtNode | assignment | 0x544798 | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000009, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x544798 | 33 |
| expr_67 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000109, 8) | — | — |
| stmt_68 | StmtNode | store | 0x54479c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x54479c | 35 |
| expr_71 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54479c | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54479c | 37 |
| expr_75 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54479c | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x54479c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x5447a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5447a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5447a0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54478c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54478c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54478c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 3 | 0x544794 | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 4 | 0x544794 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x544794 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 6 | 0x544794 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x544794 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x9, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x9, 8) | inferred |
| 8 | 0x544794 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x544794 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0xa, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0xa, 8) | inferred |
| 10 | 0x544794 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x544794 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0xb, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0xb, 8) | inferred |
| 12 | 0x544794 | *((unique, 0x100000a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | exact |
| 13 | 0x544794 | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 14 | 0x544794 | *((unique, 0x100000c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | exact |
| 15 | 0x544798 | *((unique, 0x10000079, 8)) = (unique, 0x10000131, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000131, 8) | exact |
| 16 | 0x544798 | *((unique, 0x100000d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | exact |
| 17 | 0x544798 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92d080, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92d080, 8) | inferred |
| 18 | 0x544798 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x544798 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x544798 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 21 | 0x544798 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x544798 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 23 | 0x544798 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x544798 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x544798 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x544798 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0xc, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0xc, 8) | inferred |
| 27 | 0x544798 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x544798 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x544798 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xd, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0xd, 8) | inferred |
| 30 | 0x544798 | *((unique, 0x100000f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | exact |
| 31 | 0x544798 | *((unique, 0x10000139, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xc801, 3) | exact |
| 32 | 0x544798 | (unique, 0x10000131, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000009, 8) | inferred |
| 33 | 0x544798 | (unique, 0x10000139, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000109, 8) | inferred |
| 34 | 0x54479c | *((unique, 0x10000119, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | exact |
| 35 | 0x54479c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x54479c | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54479c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 38 | 0x54479c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 39 | 0x54479c | *((unique, 0x10000129, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | exact |
| 40 | 0x5447a0 | (ram, 0x5447a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5447a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x5447a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x544778\n0x5447a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544778 | 0x5447a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x544778\n0x5447a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544778 | 0x5447a3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | CEventDamage * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| call_arg | callee: (ram, 0x5447a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDamage["CEventDamage"]
    From_callee["From"]
    CEventDamage -->|"call"| From_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `From` | `CEventDamage` | `0x5447a4` | `0x5447a0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742a8` | — | — | INDIRECTION | No | Yes |
| `0x8bf128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CEventDamage::CEventDamage | CEventDamage | DATA | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
