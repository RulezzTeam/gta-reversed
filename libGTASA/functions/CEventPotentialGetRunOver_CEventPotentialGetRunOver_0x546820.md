# Function: `CEventPotentialGetRunOver`

> **Qualified Name:** `CEventPotentialGetRunOver::CEventPotentialGetRunOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546820` |
| **Signature** | `void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this, CVehicle * pThreatVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x546820` .. `0x54685b` |

## Function Metadata

**Comment:**

Events.cpp:3710
DWARF DIE: 7b56b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this, CVehicle * pThreatVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546820
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this, CVehicle * pThreatVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3710
   DWARF DIE: 7b56b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPotentialGetRunOver(CEventPotentialGetRunOver * this,
   CVehicle * pThreatVehicle) */

void __thiscall
CEventPotentialGetRunOver::CEventPotentialGetRunOver
          (CEventPotentialGetRunOver *this,CVehicle *pThreatVehicle)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialGetRunOver_0092d2f0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pThreatVehicle = pThreatVehicle;
  if (pThreatVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pThreatVehicle,(CEntity **)&this->m_pThreatVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x546838` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 4 | `0x546840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x546840` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d2f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546840` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546840` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546840` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546840` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546840` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546840` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546840` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546840` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546840` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546840` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x546840` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x546840` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x546840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x546840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x546840` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 21 | `0x546840` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 22 | `0x546844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x546844` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x546848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x546848` | **CBRANCH** | `` | `(ram, 0x546858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x546854` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 27 | `0x546854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x546854` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x546854` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x546858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pThreatVehicle | (register, 0x4008, 8) | ? | — | 28 | 80 | 52 |
| this | (register, 0x4000, 8) | ? | — | 55 | 73 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pThreatVehicle | CVehicle * | 1 |
| this | CEventPotentialGetRunOver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546820 | — |
| block_1 | BlockNode | B1 | 0x546858 | — |
| block_2 | BlockNode | B2 | 0x54684c | — |
| stmt_0 | StmtNode | store | 0x546838 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x546838 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546838 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546840 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_8 | StmtNode | store | 0x546840 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x546840 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d2f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546840 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546840 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546840 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546840 | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546840 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546840 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546840 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546840 | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546840 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546840 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546840 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546840 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x546840 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x546840 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x546840 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546840 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x546844 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546844 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546848 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x546848 | 25 |
| expr_51 | ExprNode | None (ram, 0x546858, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x546854 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_54 | StmtNode | return | 0x546854 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x546854 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x546854 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | return | 0x546858 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546838 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x546838 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x546838 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 3 | 0x546840 | *((unique, 0x10000062, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8) | exact |
| 4 | 0x546840 | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 5 | 0x546840 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d2f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d2f0, 8) | inferred |
| 6 | 0x546840 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x546840 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546840 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546840 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x546840 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 11 | 0x546840 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x546840 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x546840 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x546840 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0xc, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0xc, 8) | inferred |
| 15 | 0x546840 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546840 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x546840 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xd, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0xd, 8) | inferred |
| 18 | 0x546840 | *((unique, 0x1000009a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | exact |
| 19 | 0x546840 | *((unique, 0x100000c2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3) | exact |
| 20 | 0x546840 | (unique, 0x100000ba, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000000a, 8) | inferred |
| 21 | 0x546840 | (unique, 0x100000c2, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000b2, 8) | inferred |
| 22 | 0x546844 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x546844 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x546848 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x546848 | if ((unique, 0x31600, 1)) goto (ram, 0x546858, 1) |  | (ram, 0x546858, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x546854 | (ram, 0x325aa0, 8)((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 27 | 0x546854 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x546854 | (unique, 0x100000ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x546854 | (unique, 0x100000d2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x546858 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546820\n0x546848"]
    BB1["Block 1\n0x546858\n0x546858"]
    BB2["Block 2\n0x54684c\n0x546854"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546820 | 0x546848 | 0 | 2 |
| 1 | 0x546858 | 0x546858 | 1 | 0 |
| 2 | 0x54684c | 0x546854 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546820\n0x54684b"]
    BB1["Block 1\n0x54684c\n0x546857"]
    BB2["Block 2\n0x546858\n0x54685b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546820 | 0x54684b | 11 |
| 1 | 0x54684c | 0x546857 | 3 |
| 2 | 0x546858 | 0x54685b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pThreatVehicle | CVehicle * |
| parameter | this | CEventPotentialGetRunOver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialGetRunOver["CEventPotentialGetRunOver"]
    CEventPotentialGetRunOver_caller["CEventPotentialGetRunOver"]
    CEventPotentialGetRunOver_caller --> CEventPotentialGetRunOver
    RegisterReference_callee["RegisterReference"]
    CEventPotentialGetRunOver -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x31dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x546854` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fed8` | — | — | DATA | No | Yes |
| `0x31dc5c` | CEventPotentialGetRunOver::CEventPotentialGetRunOver | CEventPotentialGetRunOver | COMPUTED_CALL | Yes | Yes |
| `0x8743a0` | — | — | INDIRECTION | No | Yes |
| `0x8bf4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CEventPotentialGetRunOver::CEventPotentialGetRunOver | CEventPotentialGetRunOver | DATA | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
