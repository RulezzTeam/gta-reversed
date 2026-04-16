# Function: `CEventDanger`

> **Qualified Name:** `CEventDanger::CEventDanger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c070` |
| **Signature** | `void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity, float dangerRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x54c070` .. `0x54c0d3` |

## Function Metadata

**Comment:**

Events.cpp:7437
DWARF DIE: 7c0e1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity, float dangerRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c070
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity, float dangerRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventDanger * | CEventDanger
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:7437
   DWARF DIE: 7c0e1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity,
   float dangerRadius) */

void __thiscall
CEventDanger::CEventDanger(CEventDanger *this,CEntity *pDangerousEntity,float dangerRadius)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDanger_0092e8f0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pDangerousEntity = pDangerousEntity;
  if (pDangerousEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pDangerousEntity,&this->m_pDangerousEntity);
  }
  this->m_dangerRadius = dangerRadius;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54c09c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c09c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 4 | `0x54c0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x54c0a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92e8f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c0a8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c0a8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54c0a8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54c0a8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54c0a8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54c0a8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54c0a8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54c0a8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c0a8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54c0a8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54c0a8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54c0a8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x54c0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x54c0a8` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 21 | `0x54c0a8` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 22 | `0x54c0ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x54c0ac` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54c0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x54c0b0` | **CBRANCH** | `` | `(ram, 0x54c0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x54c0bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 27 | `0x54c0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x54c0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54c0d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 128 | 147 | 19 |
| pDangerousEntity | (register, 0x4008, 8) | ? | — | 49 | 55 | 6 |
| dangerRadius | (register, 0x5000, 4) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDanger * | 1 |
| pDangerousEntity | CEntity * | 1 |
| dangerRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c070 | — |
| block_1 | BlockNode | B1 | 0x54c0b4 | — |
| block_2 | BlockNode | B2 | 0x54c0c0 | — |
| stmt_0 | StmtNode | store | 0x54c09c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c09c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c09c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54c0a8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_8 | StmtNode | store | 0x54c0a8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c0a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92e8f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c0a8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c0a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c0a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c0a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c0a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54c0a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c0a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c0a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54c0a8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c0a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c0a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c0a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x54c0a8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x54c0a8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c0a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000012, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c0a8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54c0ac | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c0ac | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c0b0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x54c0b0 | 25 |
| expr_51 | ExprNode | None (ram, 0x54c0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x54c0bc | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x54c0c0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c0c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | return | 0x54c0d0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c09c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54c09c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54c09c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54c0a8 | *((unique, 0x10000072, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | exact |
| 4 | 0x54c0a8 | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 5 | 0x54c0a8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92e8f0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92e8f0, 8) | inferred |
| 6 | 0x54c0a8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54c0a8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54c0a8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54c0a8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54c0a8 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54c0a8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x54c0a8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54c0a8 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54c0a8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0xc, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0xc, 8) | inferred |
| 15 | 0x54c0a8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54c0a8 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54c0a8 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0xd, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xd, 8) | inferred |
| 18 | 0x54c0a8 | *((unique, 0x100000aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | exact |
| 19 | 0x54c0a8 | *((unique, 0x100000d2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | exact |
| 20 | 0x54c0a8 | (unique, 0x100000ca, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000012, 8) | inferred |
| 21 | 0x54c0a8 | (unique, 0x100000d2, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8) | inferred |
| 22 | 0x54c0ac | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x54c0ac | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x54c0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54c0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x54c0c0, 1) |  | (ram, 0x54c0c0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x54c0bc | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x54c0c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 28 | 0x54c0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x54c0d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54c070\n0x54c0b0"]
    BB1["Block 1\n0x54c0b4\n0x54c0bc"]
    BB2["Block 2\n0x54c0c0\n0x54c0d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c070 | 0x54c0b0 | 0 | 2 |
| 1 | 0x54c0b4 | 0x54c0bc | 1 | 1 |
| 2 | 0x54c0c0 | 0x54c0d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54c070\n0x54c0b3"]
    BB1["Block 1\n0x54c0b4\n0x54c0bf"]
    BB2["Block 2\n0x54c0c0\n0x54c0d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c070 | 0x54c0b3 | 17 |
| 1 | 0x54c0b4 | 0x54c0bf | 3 |
| 2 | 0x54c0c0 | 0x54c0d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDanger * |
| parameter | pDangerousEntity | CEntity * |
| parameter | dangerRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDanger["CEventDanger"]
    CEventDanger_caller["CEventDanger"]
    CEventDanger_caller --> CEventDanger
    RegisterReference_callee["RegisterReference"]
    CEventDanger -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDanger` | `CEventDanger` | `0x32a960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54c0bc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946560` | — | — | DATA | No | Yes |
| `0x32a96c` | CEventDanger::CEventDanger | CEventDanger | COMPUTED_CALL | Yes | Yes |
| `0x874990` | — | — | INDIRECTION | No | Yes |
| `0x8c0a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDanger::CEventDanger | CEventDanger | WRITE | Yes | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
