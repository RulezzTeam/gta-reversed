# Function: `CEventHandler`

> **Qualified Name:** `CEventHandler::CEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5505f8` |
| **Signature** | `void CEventHandler(CEventHandler * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5505f8` .. `0x55061f` |

## Function Metadata

**Comment:**

EventHandler.cpp:331
DWARF DIE: 7dca7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventHandler(CEventHandler * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5505f8
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void CEventHandler(CEventHandler * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:331
   DWARF DIE: 7dca7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventHandler(CEventHandler * this, CPed * pPed) */

void __thiscall CEventHandler::CEventHandler(CEventHandler *this,CPed *pPed)

{
                    /* Begin: inline void CEventHandlerHistory(CEventHandlerHistory * this) */
  this->m_pPed = pPed;
  (this->m_history).m_storeTimer.m_iStartTime = 0;
  (this->m_history).m_storeTimer.m_iDuration = 0;
  (this->m_history).m_storeTimer.m_bIsActive = '\0';
  (this->m_history).m_storeTimer.m_bIsStopped = '\0';
                    /* Begin: inline void ResetResponse(CEventHandler * this) */
  this->m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  (this->m_history).m_pStoredEventActive = (CEvent *)0x0;
  (this->m_history).m_pCurrentEventPassive = (CEvent *)0x0;
  (this->m_history).m_pCurrentEventActive = (CEvent *)0x0;
  (this->m_history).m_pAbortedTask = (CTask *)0x0;
  this->m_pTaskEventResponse = (CTask *)0x0;
  this->m_pTaskPhysResponse = (CTask *)0x0;
  this->m_pTaskSecondarySay = (CTaskSimple *)0x0;
  this->m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5505fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x5505fc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x550600` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x550600` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x550600` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x550600` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x550600` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x550600` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x550600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x550604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x550604` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x550604` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x550604` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x550604` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x550604` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x550604` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x550604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x550608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x550608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x55060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x55060c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55060c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55060c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55060c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x10000060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x550610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x550610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x550610` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x550610` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x550610` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x550610` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x550614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x550614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x550614` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x550614` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x550618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x550618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x550618` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x550618` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55061c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 40 | 75 | 35 |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5505f8 | — |
| stmt_0 | StmtNode | store | 0x5505fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5505fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x550600 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x550600 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x550600 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x550600 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x550600 | 6 |
| expr_13 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550600 | 7 |
| expr_15 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x550600 | 8 |
| expr_17 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x550600 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x550604 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x550604 | 11 |
| expr_23 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x550604 | 12 |
| expr_25 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x550604 | 13 |
| expr_27 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x550604 | 14 |
| expr_29 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x550604 | 15 |
| expr_31 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x550604 | 16 |
| expr_33 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x550604 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x550608 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x550608 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_40 | StmtNode | store | 0x55060c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x55060c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55060c | 22 |
| expr_45 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55060c | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55060c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55060c | 25 |
| expr_51 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000060, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x550610 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x550610 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x550610 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x550610 | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x550610 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x550610 | 31 |
| expr_63 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x550614 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x550614 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x550614 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x550614 | 35 |
| expr_71 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | store | 0x550618 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x550618 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x550618 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x550618 | 39 |
| expr_79 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_80 | StmtNode | return | 0x55061c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5505fc | *((unique, 0x10000020, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | exact |
| 1 | 0x5505fc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x550600 | *((unique, 0x100000f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | exact |
| 3 | 0x550600 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x550600 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x20, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x20, 8) | inferred |
| 5 | 0x550600 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x550600 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x550600 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x20, 8) | inferred |
| 8 | 0x550600 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 9 | 0x550600 | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 10 | 0x550604 | *((unique, 0x10000128, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | exact |
| 11 | 0x550604 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x550604 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x20, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x20, 8) | inferred |
| 13 | 0x550604 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 14 | 0x550604 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x550604 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x20, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x20, 8) | inferred |
| 16 | 0x550604 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x9, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x9, 8) | inferred |
| 17 | 0x550604 | *((unique, 0x10000140, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | exact |
| 18 | 0x550608 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x550608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 20 | 0x55060c | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 21 | 0x55060c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 22 | 0x55060c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x55060c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x55060c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | inferred |
| 25 | 0x55060c | (unique, 0x10000000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x18, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000060, 8), (const, 0x18, 8) | inferred |
| 26 | 0x550610 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 27 | 0x550610 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 28 | 0x550610 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x550610 | (unique, 0x10000078, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x550610 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x550610 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 32 | 0x550614 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 33 | 0x550614 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x550614 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x550614 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x550618 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 37 | 0x550618 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 38 | 0x550618 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x550618 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 40 | 0x55061c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5505f8\n0x55061c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5505f8 | 0x55061c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5505f8\n0x55061f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5505f8 | 0x55061f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventHandler["CEventHandler"]
    CEventHandler_caller["CEventHandler"]
    CEventHandler_caller --> CEventHandler
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventHandler` | `CEventHandler` | `0x31ead0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940618` | — | — | DATA | No | Yes |
| `0x31eadc` | CEventHandler::CEventHandler | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875150` | — | — | INDIRECTION | No | Yes |
| `0x8c2378` | — | — | DATA | No | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

