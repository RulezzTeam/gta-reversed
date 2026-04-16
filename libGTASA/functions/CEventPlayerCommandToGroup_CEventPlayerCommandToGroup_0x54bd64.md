# Function: `CEventPlayerCommandToGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::CEventPlayerCommandToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bd64` |
| **Signature** | `void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int iType, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x54bd64` .. `0x54bda3` |

## Function Metadata

**Comment:**

Events.cpp:7325
DWARF DIE: 7c0814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int iType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bd64
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int iType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.cpp:7325
   DWARF DIE: 7c0814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int
   iType, CPed * pPed) */

void __thiscall
CEventPlayerCommandToGroup::CEventPlayerCommandToGroup
          (CEventPlayerCommandToGroup *this,int iType,CPed *pPed)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  *(int *)&(this->super_CEventEditableResponse).field_0x14 = iType;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPlayerCommandToGroup_0092e850;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pPed = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54bd7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54bd7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54bd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x54bd84` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54bd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54bd84` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x54bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000da, 8)` | Store value to memory address |
| 8 | `0x54bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x54bd88` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92e850, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54bd88` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54bd88` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54bd88` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54bd88` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54bd88` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54bd88` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54bd88` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x54bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 24 | `0x54bd88` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 25 | `0x54bd88` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 26 | `0x54bd8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8)` | Store value to memory address |
| 27 | `0x54bd8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54bd90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x54bd90` | **CBRANCH** | `` | `(ram, 0x54bda0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54bd9c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ea, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 31 | `0x54bd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x54bd9c` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x54bd9c` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x54bda0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 30 | 91 | 61 |
| this | (register, 0x4000, 8) | ? | — | 62 | 83 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| pPed | CPed * | 1 |
| this | CEventPlayerCommandToGroup * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bd64 | — |
| block_1 | BlockNode | B1 | 0x54bda0 | — |
| block_2 | BlockNode | B2 | 0x54bd94 | — |
| stmt_0 | StmtNode | store | 0x54bd7c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54bd7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bd7c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54bd84 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x54bd84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54bd84 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54bd84 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x54bd88 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000da, 8) | — | — |
| stmt_16 | StmtNode | store | 0x54bd88 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x54bd88 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92e850, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54bd88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54bd88 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54bd88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bd88 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54bd88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bd88 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bd88 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54bd88 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54bd88 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54bd88 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54bd88 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54bd88 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0xd, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54bd88 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x54bd88 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xc801, 3) | — | — |
| stmt_48 | StmtNode | assignment | 0x54bd88 | 24 |
| expr_49 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54bd88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_52 | StmtNode | store | 0x54bd8c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54bd8c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54bd90 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x54bd90 | 29 |
| expr_59 | ExprNode | None (ram, 0x54bda0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x54bd9c | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_62 | StmtNode | return | 0x54bd9c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54bd9c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54bd9c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | return | 0x54bda0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bd7c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54bd7c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54bd7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54bd84 | *((unique, 0x100000d2, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x4008, 4) | exact |
| 4 | 0x54bd84 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54bd84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54bd84 | (unique, 0x100000d2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x54bd88 | *((unique, 0x1000007a, 8)) = (unique, 0x100000da, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000da, 8) | exact |
| 8 | 0x54bd88 | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 9 | 0x54bd88 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92e850, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92e850, 8) | inferred |
| 10 | 0x54bd88 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54bd88 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54bd88 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54bd88 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54bd88 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54bd88 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 16 | 0x54bd88 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54bd88 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54bd88 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xc, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0xc, 8) | inferred |
| 19 | 0x54bd88 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54bd88 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54bd88 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0xd, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0xd, 8) | inferred |
| 22 | 0x54bd88 | *((unique, 0x100000b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | exact |
| 23 | 0x54bd88 | *((unique, 0x100000e2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0xc801, 3) | exact |
| 24 | 0x54bd88 | (unique, 0x100000da, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000000a, 8) | inferred |
| 25 | 0x54bd88 | (unique, 0x100000e2, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ca, 8) | inferred |
| 26 | 0x54bd8c | *((register, 0x4040, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 27 | 0x54bd8c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x54bd90 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54bd90 | if ((unique, 0x31600, 1)) goto (ram, 0x54bda0, 1) |  | (ram, 0x54bda0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x54bd9c | (ram, 0x325aa0, 8)((unique, 0x100000ea, 8), (unique, 0x100000f2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | inferred |
| 31 | 0x54bd9c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x54bd9c | (unique, 0x100000ea, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ea, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x54bd9c | (unique, 0x100000f2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x54bda0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54bd64\n0x54bd90"]
    BB1["Block 1\n0x54bda0\n0x54bda0"]
    BB2["Block 2\n0x54bd94\n0x54bd9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bd64 | 0x54bd90 | 0 | 2 |
| 1 | 0x54bda0 | 0x54bda0 | 1 | 0 |
| 2 | 0x54bd94 | 0x54bd9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54bd64\n0x54bd93"]
    BB1["Block 1\n0x54bd94\n0x54bd9f"]
    BB2["Block 2\n0x54bda0\n0x54bda3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bd64 | 0x54bd93 | 12 |
| 1 | 0x54bd94 | 0x54bd9f | 3 |
| 2 | 0x54bda0 | 0x54bda3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | pPed | CPed * |
| parameter | this | CEventPlayerCommandToGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPlayerCommandToGroup["CEventPlayerCommandToGroup"]
    CEventPlayerCommandToGroup_caller["CEventPlayerCommandToGroup"]
    CEventPlayerCommandToGroup_caller --> CEventPlayerCommandToGroup
    RegisterReference_callee["RegisterReference"]
    CEventPlayerCommandToGroup -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x331060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54bd9c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498e0` | — | — | DATA | No | Yes |
| `0x33106c` | CEventPlayerCommandToGroup::CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | COMPUTED_CALL | Yes | Yes |
| `0x874958` | — | — | INDIRECTION | No | Yes |
| `0x8c09a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEventPlayerCommandToGroup::CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | DATA | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroup`

```mermaid
classDiagram
    class CEventPlayerCommandToGroup {
        CEventEditableResponse super_CEventEditableResponse
        int m_iType
        CPed * m_pPed
        ~CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        virtual ~CEventPlayerCommandToGroup()
        virtual AffectsPedGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e840`
