# Function: `CEventDeadPed`

> **Qualified Name:** `CEventDeadPed::CEventDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5463e0` |
| **Signature** | `void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool bHasDrowned, int iTimeOfDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDeadPed` |
| **Class** | `CEventDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5463e0` .. `0x546427` |

## Function Metadata

**Comment:**

Events.cpp:3549
DWARF DIE: 7b505f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool bHasDrowned, int iTimeOfDeath)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5463e0
 * Qualified namespace: CEventDeadPed
 * Class / struct (namespace): CEventDeadPed
 * Signature: void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool bHasDrowned, int iTimeOfDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventDeadPed * | CEventDeadPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3549
   DWARF DIE: 7b505f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool
   bHasDrowned, int iTimeOfDeath) */

void __thiscall
CEventDeadPed::CEventDeadPed(CEventDeadPed *this,CPed *pDeadPed,bool bHasDrowned,int iTimeOfDeath)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDeadPed_0092d1b8;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pDeadPed = pDeadPed;
  this->m_bHasDrowned = bHasDrowned;
  this->m_iTimeOfDeath = iTimeOfDeath;
  if (pDeadPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDeadPed,(CEntity **)&this->m_pDeadPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5463e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x5463e4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5463e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 4 | `0x546400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x546400` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d1b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546400` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546400` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546400` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546400` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546400` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546400` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546400` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546400` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546400` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546400` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x546400` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x546400` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x546400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x546400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x546400` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 21 | `0x546400` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 22 | `0x546408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x546408` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54640c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 25 | `0x54640c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x546410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 27 | `0x546410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x546414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x546414` | **CBRANCH** | `` | `(ram, 0x546424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x546420` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000da, 8), (unique, 0x100000e2, 8)` | Direct function call |
| 31 | `0x546420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x546420` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x546420` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x546424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pDeadPed | (register, 0x4008, 8) | ? | — | 30 | 106 | 76 |
| iTimeOfDeath | (register, 0x4018, 4) | ? | — | 35 | 35 | 0 |
| bHasDrowned | (register, 0x4010, 1) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 79 | 99 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDeadPed | CPed * | 1 |
| iTimeOfDeath | int | 1 |
| bHasDrowned | bool | 1 |
| this | CEventDeadPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5463e0 | — |
| block_1 | BlockNode | B1 | 0x546424 | — |
| block_2 | BlockNode | B2 | 0x546418 | — |
| stmt_0 | StmtNode | store | 0x5463e4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5463e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5463e4 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546400 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_8 | StmtNode | store | 0x546400 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x546400 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d1b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546400 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546400 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546400 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546400 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546400 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546400 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546400 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546400 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546400 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546400 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546400 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x546400 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x546400 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x546400 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546400 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x546408 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546408 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x54640c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x54640c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x546410 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x546410 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x546414 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x546414 | 29 |
| expr_59 | ExprNode | None (ram, 0x546424, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x546420 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_62 | StmtNode | return | 0x546420 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x546420 | 32 |
| expr_65 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x546420 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | return | 0x546424 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5463e4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x5463e4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5463e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 3 | 0x546400 | *((unique, 0x10000072, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ca, 8) | exact |
| 4 | 0x546400 | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 5 | 0x546400 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d1b8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d1b8, 8) | inferred |
| 6 | 0x546400 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x546400 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546400 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546400 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x546400 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 11 | 0x546400 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x546400 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x546400 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x546400 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0xc, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0xc, 8) | inferred |
| 15 | 0x546400 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546400 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x546400 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0xd, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xd, 8) | inferred |
| 18 | 0x546400 | *((unique, 0x100000aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 1) | exact |
| 19 | 0x546400 | *((unique, 0x100000d2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0xc801, 3) | exact |
| 20 | 0x546400 | (unique, 0x100000ca, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000000a, 8) | inferred |
| 21 | 0x546400 | (unique, 0x100000d2, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8) | inferred |
| 22 | 0x546408 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x546408 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x54640c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 25 | 0x54640c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x546410 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 27 | 0x546410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x546414 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x546414 | if ((unique, 0x31600, 1)) goto (ram, 0x546424, 1) |  | (ram, 0x546424, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x546420 | (ram, 0x325aa0, 8)((unique, 0x100000da, 8), (unique, 0x100000e2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | inferred |
| 31 | 0x546420 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x546420 | (unique, 0x100000da, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x546420 | (unique, 0x100000e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e2, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x546424 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5463e0\n0x546414"]
    BB1["Block 1\n0x546424\n0x546424"]
    BB2["Block 2\n0x546418\n0x546420"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5463e0 | 0x546414 | 0 | 2 |
| 1 | 0x546424 | 0x546424 | 1 | 0 |
| 2 | 0x546418 | 0x546420 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5463e0\n0x546417"]
    BB1["Block 1\n0x546418\n0x546423"]
    BB2["Block 2\n0x546424\n0x546427"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5463e0 | 0x546417 | 14 |
| 1 | 0x546418 | 0x546423 | 3 |
| 2 | 0x546424 | 0x546427 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDeadPed | CPed * |
| parameter | iTimeOfDeath | int |
| parameter | bHasDrowned | bool |
| parameter | this | CEventDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDeadPed["CEventDeadPed"]
    CEventDeadPed_caller["CEventDeadPed"]
    CEventDeadPed_caller --> CEventDeadPed
    RegisterReference_callee["RegisterReference"]
    CEventDeadPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDeadPed` | `CEventDeadPed` | `0x32e280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x546420` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481f0` | — | — | DATA | No | Yes |
| `0x32e28c` | CEventDeadPed::CEventDeadPed | CEventDeadPed | COMPUTED_CALL | Yes | Yes |
| `0x874350` | — | — | INDIRECTION | No | Yes |
| `0x8bf3b8` | — | — | DATA | No | Yes |

## Class Context: `CEventDeadPed`

```mermaid
classDiagram
    class CEventDeadPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDeadPed
        bool m_bHasDrowned
        int m_iTimeOfDeath
        ~CEventDeadPed()
        CEventDeadPed()
        CEventDeadPed()
        virtual ~CEventDeadPed()
        virtual ~CEventDeadPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d1a8`
