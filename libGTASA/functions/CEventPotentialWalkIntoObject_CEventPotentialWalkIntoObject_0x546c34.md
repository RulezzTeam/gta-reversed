# Function: `CEventPotentialWalkIntoObject`

> **Qualified Name:** `CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546c34` |
| **Signature** | `void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject * pObject, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x546c34` .. `0x546c73` |

## Function Metadata

**Comment:**

Events.cpp:3902
DWARF DIE: 7b5f29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject * pObject, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546c34
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject * pObject, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Events.cpp:3902
   DWARF DIE: 7b5f29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject *
   this, CObject * pObject, int iMoveState) */

void __thiscall
CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject
          (CEventPotentialWalkIntoObject *this,CObject *pObject,int iMoveState)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialWalkIntoObject_0092d430;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pObject = pObject;
  this->m_iMoveState = iMoveState;
  if (pObject != (CObject *)0x0) {
    CEntity::RegisterReference((CEntity *)pObject,(CEntity **)&this->m_pObject);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x546c4c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546c4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000c2, 8)` | Store value to memory address |
| 4 | `0x546c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x546c54` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d430, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546c54` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546c54` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546c54` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546c54` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546c54` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546c54` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546c54` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546c54` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546c54` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546c54` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x546c54` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x546c54` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x546c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x546c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x546c54` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 21 | `0x546c54` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 22 | `0x546c58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x546c58` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x546c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 25 | `0x546c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x546c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x546c60` | **CBRANCH** | `` | `(ram, 0x546c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x546c6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8)` | Direct function call |
| 29 | `0x546c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x546c6c` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x546c6c` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x546c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iMoveState | (register, 0x4010, 4) | ? | — | 30 | 30 | 0 |
| pObject | (register, 0x4008, 8) | ? | — | 28 | 88 | 60 |
| this | (register, 0x4000, 8) | ? | — | 62 | 81 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| pObject | CObject * | 1 |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546c34 | — |
| block_1 | BlockNode | B1 | 0x546c70 | — |
| block_2 | BlockNode | B2 | 0x546c64 | — |
| stmt_0 | StmtNode | store | 0x546c4c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x546c4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546c4c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546c54 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x546c54 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x546c54 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d430, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546c54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546c54 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546c54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546c54 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546c54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546c54 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546c54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546c54 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546c54 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546c54 | 15 |
| expr_31 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546c54 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546c54 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x546c54 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x546c54 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x546c54 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546c54 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_44 | StmtNode | store | 0x546c58 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546c58 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x546c5c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x546c5c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x546c60 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x546c60 | 27 |
| expr_55 | ExprNode | None (ram, 0x546c70, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x546c6c | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | — | — |
| stmt_58 | StmtNode | return | 0x546c6c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x546c6c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x546c6c | 31 |
| expr_63 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | return | 0x546c70 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546c4c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x546c4c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x546c4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 3 | 0x546c54 | *((unique, 0x1000006a, 8)) = (unique, 0x100000c2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000c2, 8) | exact |
| 4 | 0x546c54 | *((unique, 0x1000008a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | exact |
| 5 | 0x546c54 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d430, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d430, 8) | inferred |
| 6 | 0x546c54 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x546c54 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546c54 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546c54 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x546c54 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x546c54 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 12 | 0x546c54 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x546c54 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 14 | 0x546c54 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0xc, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0xc, 8) | inferred |
| 15 | 0x546c54 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546c54 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 17 | 0x546c54 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xd, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0xd, 8) | inferred |
| 18 | 0x546c54 | *((unique, 0x100000a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | exact |
| 19 | 0x546c54 | *((unique, 0x100000ca, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0xc801, 3) | exact |
| 20 | 0x546c54 | (unique, 0x100000c2, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000000a, 8) | inferred |
| 21 | 0x546c54 | (unique, 0x100000ca, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000ba, 8) | inferred |
| 22 | 0x546c58 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x546c58 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x546c5c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 25 | 0x546c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x546c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x546c60 | if ((unique, 0x31600, 1)) goto (ram, 0x546c70, 1) |  | (ram, 0x546c70, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x546c6c | (ram, 0x325aa0, 8)((unique, 0x100000d2, 8), (unique, 0x100000da, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | inferred |
| 29 | 0x546c6c | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x546c6c | (unique, 0x100000d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x546c6c | (unique, 0x100000da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x546c70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546c34\n0x546c60"]
    BB1["Block 1\n0x546c70\n0x546c70"]
    BB2["Block 2\n0x546c64\n0x546c6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546c34 | 0x546c60 | 0 | 2 |
| 1 | 0x546c70 | 0x546c70 | 1 | 0 |
| 2 | 0x546c64 | 0x546c6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546c34\n0x546c63"]
    BB1["Block 1\n0x546c64\n0x546c6f"]
    BB2["Block 2\n0x546c70\n0x546c73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546c34 | 0x546c63 | 12 |
| 1 | 0x546c64 | 0x546c6f | 3 |
| 2 | 0x546c70 | 0x546c73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | pObject | CObject * |
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoObject["CEventPotentialWalkIntoObject"]
    CEventPotentialWalkIntoObject_caller["CEventPotentialWalkIntoObject"]
    CEventPotentialWalkIntoObject_caller --> CEventPotentialWalkIntoObject
    RegisterReference_callee["RegisterReference"]
    CEventPotentialWalkIntoObject -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x3308f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x546c6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949528` | — | — | DATA | No | Yes |
| `0x3308fc` | CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | COMPUTED_CALL | Yes | Yes |
| `0x8743e8` | — | — | INDIRECTION | No | Yes |
| `0x8bf5d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
