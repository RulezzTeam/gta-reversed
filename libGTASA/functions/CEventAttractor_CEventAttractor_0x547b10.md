# Function: `CEventAttractor`

> **Qualified Name:** `CEventAttractor::CEventAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547b10` |
| **Signature** | `void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect, CEntity * pEntity, bool8 forceUse)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x547b10` .. `0x547b4f` |

## Function Metadata

**Comment:**

Events.cpp:4582
DWARF DIE: 7b8220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect, CEntity * pEntity, bool8 forceUse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547b10
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect, CEntity * pEntity, bool8 forceUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CEventAttractor * | CEventAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:4582
   DWARF DIE: 7b8220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect,
   CEntity * pEntity, bool8 forceUse) */

void __thiscall
CEventAttractor::CEventAttractor
          (CEventAttractor *this,C2dEffect *pEffect,CEntity *pEntity,bool8 forceUse)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  this->m_pEffect = pEffect;
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAttractor_0092da40;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pEntity = pEntity;
  this->m_forceUse = forceUse;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x547b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x547b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x547b2c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x547b2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 6 | `0x547b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x547b34` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92da40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547b34` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547b34` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547b34` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x547b34` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x547b34` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547b34` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x547b34` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x547b34` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x547b34` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x547b34` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x547b34` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x547b34` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x547b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x547b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 22 | `0x547b34` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 23 | `0x547b34` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 24 | `0x547b38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 25 | `0x547b38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x547b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 27 | `0x547b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x547b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x547b40` | **CBRANCH** | `` | `(ram, 0x547b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x547b48` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x547b48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x547b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pEffect | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| forceUse | (register, 0x4018, 1) | ? | — | 33 | 33 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 30 | 37 | 7 |
| this | (register, 0x4000, 8) | ? | — | 67 | 87 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| forceUse | typedef bool8 uchar | 1 |
| pEntity | CEntity * | 1 |
| this | CEventAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547b10 | — |
| block_1 | BlockNode | B1 | 0x547b4c | — |
| block_2 | BlockNode | B2 | 0x547b44 | — |
| stmt_0 | StmtNode | store | 0x547b24 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547b24 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x547b2c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x547b2c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x547b2c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x547b34 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_12 | StmtNode | store | 0x547b34 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x547b34 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92da40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547b34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547b34 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547b34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x547b34 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547b34 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x547b34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547b34 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x547b34 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547b34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547b34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x547b34 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x547b34 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xd, 8) | — | — |
| stmt_40 | StmtNode | store | 0x547b34 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x547b34 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | — | — |
| stmt_44 | StmtNode | assignment | 0x547b34 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x547b34 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_48 | StmtNode | store | 0x547b38 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x547b38 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x547b3c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x547b3c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x547b40 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x547b40 | 29 |
| expr_59 | ExprNode | None (ram, 0x547b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x547b48 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | return | 0x547b48 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x547b4c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547b24 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x547b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x547b2c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 3 | 0x547b2c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x547b2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 5 | 0x547b34 | *((unique, 0x10000072, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | exact |
| 6 | 0x547b34 | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 7 | 0x547b34 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92da40, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92da40, 8) | inferred |
| 8 | 0x547b34 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547b34 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547b34 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x547b34 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x547b34 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 13 | 0x547b34 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x547b34 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x547b34 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x547b34 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0xc, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0xc, 8) | inferred |
| 17 | 0x547b34 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x547b34 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x547b34 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0xd, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xd, 8) | inferred |
| 20 | 0x547b34 | *((unique, 0x100000aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | exact |
| 21 | 0x547b34 | *((unique, 0x100000d2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | exact |
| 22 | 0x547b34 | (unique, 0x100000ca, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000000a, 8) | inferred |
| 23 | 0x547b34 | (unique, 0x100000d2, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8) | inferred |
| 24 | 0x547b38 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 25 | 0x547b38 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x547b3c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 27 | 0x547b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x547b40 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x547b40 | if ((unique, 0x31600, 1)) goto (ram, 0x547b4c, 1) |  | (ram, 0x547b4c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x547b48 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x547b48 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x547b4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547b10\n0x547b40"]
    BB1["Block 1\n0x547b4c\n0x547b4c"]
    BB2["Block 2\n0x547b44\n0x547b48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547b10 | 0x547b40 | 0 | 2 |
| 1 | 0x547b4c | 0x547b4c | 1 | 0 |
| 2 | 0x547b44 | 0x547b48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547b10\n0x547b43"]
    BB1["Block 1\n0x547b44\n0x547b4b"]
    BB2["Block 2\n0x547b4c\n0x547b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547b10 | 0x547b43 | 13 |
| 1 | 0x547b44 | 0x547b4b | 2 |
| 2 | 0x547b4c | 0x547b4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | forceUse | typedef bool8 uchar |
| parameter | pEntity | CEntity * |
| parameter | this | CEventAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventAttractor["CEventAttractor"]
    CEventAttractor_caller["CEventAttractor"]
    CEventAttractor_caller --> CEventAttractor
    CEventAttractor_caller["CEventAttractor"]
    CEventAttractor_caller --> CEventAttractor
    RegisterReference_callee["RegisterReference"]
    CEventAttractor -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventAttractor` | `CEventAttractor` | `0x320780` |
| `CEventAttractor` | `CEventAttractor` | `0x3273c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x547b48` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941470` | — | — | DATA | No | Yes |
| `0x944a90` | — | — | DATA | No | Yes |
| `0x32078c` | CEventAttractor::CEventAttractor | CEventAttractor | COMPUTED_CALL | Yes | Yes |
| `0x3273cc` | CEventAttractor::CEventAttractor | CEventAttractor | COMPUTED_CALL | Yes | Yes |
| `0x874528` | — | — | INDIRECTION | No | Yes |
| `0x8bfa40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CEventAttractor::CEventAttractor | CEventAttractor | DATA | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
