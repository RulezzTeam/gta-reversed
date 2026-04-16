# Function: `CEventVehicleThreat`

> **Qualified Name:** `CEventVehicleThreat::CEventVehicleThreat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54850c` |
| **Signature** | `void CEventVehicleThreat(CEventVehicleThreat * this, CVehicle * pThreatVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleThreat` |
| **Class** | `CEventVehicleThreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x54850c` .. `0x548547` |

## Function Metadata

**Comment:**

Events.cpp:5115
DWARF DIE: 7b932f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventVehicleThreat(CEventVehicleThreat * this, CVehicle * pThreatVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54850c
 * Qualified namespace: CEventVehicleThreat
 * Class / struct (namespace): CEventVehicleThreat
 * Signature: void CEventVehicleThreat(CEventVehicleThreat * this, CVehicle * pThreatVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventVehicleThreat * | CEventVehicleThreat
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5115
   DWARF DIE: 7b932f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventVehicleThreat(CEventVehicleThreat * this, CVehicle *
   pThreatVehicle) */

void __thiscall
CEventVehicleThreat::CEventVehicleThreat(CEventVehicleThreat *this,CVehicle *pThreatVehicle)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventVehicleThreat_0092dc18;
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
| 0 | `0x548524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x548524` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 4 | `0x54852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x54852c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92dc18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54852c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54852c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54852c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54852c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54852c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54852c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54852c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54852c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54852c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54852c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54852c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54852c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x54852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x54852c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 21 | `0x54852c` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 22 | `0x548530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x548530` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x548534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x548534` | **CBRANCH** | `` | `(ram, 0x548544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x548540` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 27 | `0x548540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x548540` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x548540` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x548544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventVehicleThreat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54850c | — |
| block_1 | BlockNode | B1 | 0x548544 | — |
| block_2 | BlockNode | B2 | 0x548538 | — |
| stmt_0 | StmtNode | store | 0x548524 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x548524 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548524 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54852c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_8 | StmtNode | store | 0x54852c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x54852c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92dc18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54852c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54852c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54852c | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54852c | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54852c | 10 |
| expr_21 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54852c | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54852c | 12 |
| expr_25 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54852c | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54852c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54852c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54852c | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54852c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x54852c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x54852c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x54852c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54852c | 21 |
| expr_43 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x548530 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x548530 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x548534 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x548534 | 25 |
| expr_51 | ExprNode | None (ram, 0x548544, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x548540 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_54 | StmtNode | return | 0x548540 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548540 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548540 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | return | 0x548544 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548524 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x548524 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x548524 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54852c | *((unique, 0x10000062, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000ba, 8) | exact |
| 4 | 0x54852c | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 5 | 0x54852c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92dc18, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92dc18, 8) | inferred |
| 6 | 0x54852c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54852c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54852c | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54852c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54852c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54852c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x54852c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54852c | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54852c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0xc, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0xc, 8) | inferred |
| 15 | 0x54852c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54852c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54852c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xd, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0xd, 8) | inferred |
| 18 | 0x54852c | *((unique, 0x1000009a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | exact |
| 19 | 0x54852c | *((unique, 0x100000c2, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0xc801, 3) | exact |
| 20 | 0x54852c | (unique, 0x100000ba, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000000a, 8) | inferred |
| 21 | 0x54852c | (unique, 0x100000c2, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000b2, 8) | inferred |
| 22 | 0x548530 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x548530 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x548534 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x548534 | if ((unique, 0x31600, 1)) goto (ram, 0x548544, 1) |  | (ram, 0x548544, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x548540 | (ram, 0x325aa0, 8)((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 27 | 0x548540 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x548540 | (unique, 0x100000ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x548540 | (unique, 0x100000d2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x548544 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54850c\n0x548534"]
    BB1["Block 1\n0x548544\n0x548544"]
    BB2["Block 2\n0x548538\n0x548540"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54850c | 0x548534 | 0 | 2 |
| 1 | 0x548544 | 0x548544 | 1 | 0 |
| 2 | 0x548538 | 0x548540 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54850c\n0x548537"]
    BB1["Block 1\n0x548538\n0x548543"]
    BB2["Block 2\n0x548544\n0x548547"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54850c | 0x548537 | 11 |
| 1 | 0x548538 | 0x548543 | 3 |
| 2 | 0x548544 | 0x548547 | 1 |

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
| parameter | this | CEventVehicleThreat * |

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
    CEventVehicleThreat["CEventVehicleThreat"]
    RegisterReference_callee["RegisterReference"]
    CEventVehicleThreat -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x548540` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8745a8` | — | — | INDIRECTION | No | Yes |
| `0x8bfc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventVehicleThreat::CEventVehicleThreat | CEventVehicleThreat | DATA | Yes | Yes |

## Class Context: `CEventVehicleThreat`

```mermaid
classDiagram
    class CEventVehicleThreat {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dc08`
