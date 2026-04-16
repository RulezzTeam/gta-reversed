# Function: `CEventFireNearby`

> **Qualified Name:** `CEventFireNearby::CEventFireNearby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b464` |
| **Signature** | `void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos)` |
| **Return Type** | `void` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x54b464` .. `0x54b497` |

## Function Metadata

**Comment:**

Events.cpp:7020
DWARF DIE: 7bf485
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b464
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CEventFireNearby * | CEventFireNearby
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* Events.cpp:7020
   DWARF DIE: 7bf485
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos) */

void __thiscall CEventFireNearby::CEventFireNearby(CEventFireNearby *this,CVector *vFirePos)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEvent_0092e5d8;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  *(RwReal *)&this->field_0x1c = (vFirePos->super_RwV3d).z;
  *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14 =
       *(undefined8 *)&vFirePos->super_RwV3d;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000e8, 8)` | Store value to memory address |
| 1 | `0x54b47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x54b47c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92e5d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54b47c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b47c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54b47c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54b47c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54b47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x54b47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0xc801, 3)` | Store value to memory address |
| 17 | `0x54b47c` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 18 | `0x54b47c` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 19 | `0x54b480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x54b480` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x54b484` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54b484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54b488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x54b488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54b488` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x54b48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 29 | `0x54b48c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54b48c` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 31 | `0x54b490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x54b490` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54b490` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54b490` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 35 | `0x54b494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vFirePos | (register, 0x4008, 8) | ? | — | 48 | 51 | 3 |
| this | (register, 0x4000, 8) | ? | — | 43 | 68 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFirePos | CVector * | 1 |
| this | CEventFireNearby * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b464 | — |
| stmt_0 | StmtNode | store | 0x54b47c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x54b47c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b47c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92e5d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b47c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b47c | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54b47c | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b47c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b47c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b47c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54b47c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b47c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b47c | 11 |
| expr_23 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b47c | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b47c | 13 |
| expr_27 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b47c | 14 |
| expr_29 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0xd, 8) | — | — |
| stmt_30 | StmtNode | store | 0x54b47c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x54b47c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0xc801, 3) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b47c | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b47c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x54b480 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b480 | 20 |
| expr_41 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b480 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x54b484 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b484 | 23 |
| expr_47 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b484 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x54b488 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b488 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b488 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x54b48c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54b48c | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b48c | 30 |
| expr_61 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000048, 8) | — | — |
| stmt_62 | StmtNode | store | 0x54b490 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54b490 | 32 |
| expr_65 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b490 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000050, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b490 | 34 |
| expr_69 | ExprNode | (unique, 0x10000108, 8) (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | return | 0x54b494 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b47c | *((unique, 0x10000090, 8)) = (unique, 0x100000e8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000e8, 8) | exact |
| 1 | 0x54b47c | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 2 | 0x54b47c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92e5d8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92e5d8, 8) | inferred |
| 3 | 0x54b47c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54b47c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54b47c | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54b47c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54b47c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54b47c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x54b47c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54b47c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54b47c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xc, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0xc, 8) | inferred |
| 12 | 0x54b47c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54b47c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54b47c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xd, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0xd, 8) | inferred |
| 15 | 0x54b47c | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 16 | 0x54b47c | *((unique, 0x100000f0, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0xc801, 3) | exact |
| 17 | 0x54b47c | (unique, 0x100000e8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000000, 8) | inferred |
| 18 | 0x54b47c | (unique, 0x100000f0, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e0, 8) | inferred |
| 19 | 0x54b480 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 20 | 0x54b480 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54b480 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 22 | 0x54b484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x54b484 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54b484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 25 | 0x54b488 | *((unique, 0x100000f8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x54b488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x54b488 | (unique, 0x100000f8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x54b48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 29 | 0x54b48c | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54b48c | (unique, 0x10000100, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000048, 8) | inferred |
| 31 | 0x54b490 | *((unique, 0x10000108, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x4040, 8) | exact |
| 32 | 0x54b490 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x54b490 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000050, 8), (const, 0x14, 8) | inferred |
| 34 | 0x54b490 | (unique, 0x10000108, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000108, 8) | (unique, 0xcb00, 8) | inferred |
| 35 | 0x54b494 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54b464\n0x54b494"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b464 | 0x54b494 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54b464\n0x54b497"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b464 | 0x54b497 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vFirePos | CVector * |
| parameter | this | CEventFireNearby * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventFireNearby["CEventFireNearby"]
    CEventFireNearby_caller["CEventFireNearby"]
    CEventFireNearby_caller --> CEventFireNearby
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventFireNearby` | `CEventFireNearby` | `0x31aea0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e800` | — | — | DATA | No | Yes |
| `0x31aeac` | CEventFireNearby::CEventFireNearby | CEventFireNearby | COMPUTED_CALL | Yes | Yes |
| `0x8748c0` | — | — | INDIRECTION | No | Yes |
| `0x8c0770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEventFireNearby::CEventFireNearby | CEventFireNearby | DATA | Yes | Yes |

## Class Context: `CEventFireNearby`

```mermaid
classDiagram
    class CEventFireNearby {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        CEventFireNearby()
        CEventFireNearby()
        virtual ~CEventFireNearby()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e5c8`
