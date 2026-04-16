# Function: `ReviveDeadPed`

> **Qualified Name:** `CTaskSimpleGiveCPR::ReviveDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722048` |
| **Signature** | `void ReviveDeadPed(CTaskSimpleGiveCPR * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x722048` .. `0x7220bb` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:80
DWARF DIE: f6aeb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReviveDeadPed(CTaskSimpleGiveCPR * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722048
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: void ReviveDeadPed(CTaskSimpleGiveCPR * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: CEventRevived @ 0x330cb0 | CEventRevived
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x3278d0 | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:80
   DWARF DIE: f6aeb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReviveDeadPed(CTaskSimpleGiveCPR * this, CPed * pPed) */

void __thiscall CTaskSimpleGiveCPR::ReviveDeadPed(CTaskSimpleGiveCPR *this,CPed *pPed)

{
  CPed *pEntity;
  CEvent CStack_30;
  
                    /* Unresolved local var: CPed * pInjuredPed@[???] */
  pEntity = this->m_pAccident->m_pInjuredPed;
  if ((pEntity != (CPed *)0x0) &&
     (this->m_pAccident->m_bHealed = true, -1 < (char)(pEntity->m_nPedFlags).field_0x1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventRevived event@[???] */
    CInterestingEvents::Add(&g_InterestingEvents,EPedRevived,(CEntity *)pEntity);
    CEventRevived::CEventRevived((CEventRevived *)&CStack_30);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pEntity->m_pPedIntelligence->m_eventGroup,&CStack_30,false);
    CEvent::~CEvent(&CStack_30);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722048` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x722048` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x722048` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x722058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x722058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72205c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 6 | `0x72205c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x722060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x722060` | **CBRANCH** | `` | `(ram, 0x7220ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x722068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x722068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72206c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 12 | `0x72206c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4098, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72206c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x722070` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b8, 1)` | Signed integer less-than (<) |
| 15 | `0x722070` | **CBRANCH** | `` | `(ram, 0x7220ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x722070` | **CAST** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x722084` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000030, 8), (const, 0xb, 4), (unique...` | Direct function call |
| 18 | `0x722084` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x722084` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x72208c` | **CALL** | `` | `(ram, 0x330cb0, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 21 | `0x72208c` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 22 | `0x722090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x722090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72209c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7220a0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 26 | `0x7220a8` | **CALL** | `` | `(ram, 0x3278d0, 8), (register, 0x8, 8)` | Direct function call |
| 27 | `0x7220b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEntity | (register, 0x4098, 8) | ? | — | 19 | 197 | 178 |
| this | (register, 0x4000, 8) | ? | — | 183 | 183 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGiveCPR * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722048 | — |
| block_1 | BlockNode | B1 | 0x722064 | — |
| block_2 | BlockNode | B2 | 0x722074 | — |
| block_3 | BlockNode | B3 | 0x7220ac | — |
| stmt_0 | StmtNode | assignment | 0x722048 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722048 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x722048 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x722058 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x722058 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72205c | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72205c | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x722060 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x722060 | 8 |
| expr_17 | ExprNode | None (ram, 0x7220ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x722068 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x722068 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72206c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72206c | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4098, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72206c | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000090, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x722070 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x722070 | 15 |
| expr_31 | ExprNode | None (ram, 0x7220ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x722070 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | call | 0x722084 | 17 |
| expr_35 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000030, 8), (const, 0xb, 4), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x722084 | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x722084 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | call | 0x72208c | 20 |
| expr_41 | ExprNode | None (ram, 0x330cb0, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72208c | 21 |
| expr_43 | ExprNode | (unique, 0x100000c1, 8) (register, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x722090 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x722090 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72209c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7220a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | call | 0x7220a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3278d0, 8), (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7220b8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722048 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x722048 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x722048 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x722058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x722058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72205c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 6 | 0x72205c | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x722060 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x722060 | if ((unique, 0x31600, 1)) goto (ram, 0x7220ac, 1) |  | (ram, 0x7220ac, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x722068 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x722068 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 11 | 0x72206c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 12 | 0x72206c | (unique, 0x10000090, 8) = ptrsub((register, 0x4098, 8), (const, 0x584, 8)) | (unique, 0x10000090, 8) | (register, 0x4098, 8), (const, 0x584, 8) | inferred |
| 13 | 0x72206c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000090, 8), (const, 0x1, 8) | inferred |
| 14 | 0x722070 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b8, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b8, 1) | inferred |
| 15 | 0x722070 | if ((unique, 0x30c00, 1)) goto (ram, 0x7220ac, 1) |  | (ram, 0x7220ac, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x722070 | (unique, 0x100000b8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b8, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x722084 | (ram, 0x329860, 8)((unique, 0x10000030, 8), (const, 0xb, 4), (unique, 0x100000b9, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000030, 8), (const, 0xb, 4), (uniq... | inferred |
| 18 | 0x722084 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 19 | 0x722084 | (unique, 0x100000b9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000b9, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x72208c | (ram, 0x330cb0, 8)((unique, 0x100000c1, 8)) |  | (ram, 0x330cb0, 8), (unique, 0x100000c1, 8) | inferred |
| 21 | 0x72208c | (unique, 0x100000c1, 8) = cast((register, 0x8, 8)) | (unique, 0x100000c1, 8) | (register, 0x8, 8) | inferred |
| 22 | 0x722090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x722090 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x538, 8) | inferred |
| 24 | 0x72209c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 25 | 0x7220a0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 26 | 0x7220a8 | (ram, 0x3278d0, 8)((register, 0x8, 8)) |  | (ram, 0x3278d0, 8), (register, 0x8, 8) | inferred |
| 27 | 0x7220b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x722048\n0x722060"]
    BB1["Block 1\n0x722064\n0x722070"]
    BB2["Block 2\n0x722074\n0x7220a8"]
    BB3["Block 3\n0x7220ac\n0x7220b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722048 | 0x722060 | 0 | 2 |
| 1 | 0x722064 | 0x722070 | 1 | 2 |
| 2 | 0x722074 | 0x7220a8 | 1 | 1 |
| 3 | 0x7220ac | 0x7220b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x722048\n0x722063"]
    BB1["Block 1\n0x722064\n0x722073"]
    BB2["Block 2\n0x722074\n0x7220ab"]
    BB3["Block 3\n0x7220ac\n0x7220bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722048 | 0x722063 | 7 |
| 1 | 0x722064 | 0x722073 | 4 |
| 2 | 0x722074 | 0x7220ab | 14 |
| 3 | 0x7220ac | 0x7220bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGiveCPR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x330cb0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3278d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReviveDeadPed["ReviveDeadPed"]
    Add_callee["Add"]
    ReviveDeadPed -->|"call"| Add_callee
    CEventRevived_callee["CEventRevived"]
    ReviveDeadPed -->|"call"| CEventRevived_callee
    Add_callee["Add"]
    ReviveDeadPed -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ReviveDeadPed -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x722084` | No | Yes | Add |
| `CEventRevived` | `CEventRevived` | `0x330cb0` | `0x72208c` | No | Yes | CEventRevived |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7220a0` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x3278d0` | `0x7220a8` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e08` | — | — | INDIRECTION | No | Yes |
| `0x8f73c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
