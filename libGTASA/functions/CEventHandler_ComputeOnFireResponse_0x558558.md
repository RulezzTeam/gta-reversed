# Function: `ComputeOnFireResponse`

> **Qualified Name:** `CEventHandler::ComputeOnFireResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558558` |
| **Signature** | `void ComputeOnFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x558558` .. `0x5585c3` |

## Function Metadata

**Comment:**

EventHandler.cpp:5924
DWARF DIE: 7ec9f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeOnFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x558558
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeOnFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFire @ 0x32f020 | CTaskSimplePlayerOnFire
 * CALLEE: CTaskComplexOnFire @ 0x32bcc0 | CTaskComplexOnFire
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5924
   DWARF DIE: 7ec9f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeOnFireResponse(CEventHandler * this, CEvent * pEvent, CTask
   * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeOnFireResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  bool bVar1;
  CTask *pCVar2;
  CTaskSimplePlayerOnFire *this_00;
  
  bVar1 = CPed::IsPlayer(this->m_pPed);
  if (bVar1) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
    pCVar2 = CTaskManager::GetTaskSecondary(&this->m_pPed->m_pPedIntelligence->m_taskManager,4);
    if (pCVar2 == (CTask *)0x0) {
      this_00 = CTask::operator_new(0x20);
      CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire(this_00);
      this->m_pTaskSecondaryPartialAnim = &this_00->super_CTaskSimple;
    }
  }
  else {
    pCVar2 = CTask::operator_new(0x18);
    CTaskComplexOnFire::CTaskComplexOnFire((CTaskComplexOnFire *)pCVar2);
    this->m_pTaskEventResponse = pCVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558568` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 1 | `0x558568` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55856c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x558570` | **CBRANCH** | `` | `(ram, 0x5585a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x558574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 5 | `0x558574` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55857c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55857c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x558580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x558584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x558588` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x558588` | **CBRANCH** | `` | `(ram, 0x5585b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x558590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 13 | `0x558598` | **CALL** | `` | `(ram, 0x32f020, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x55859c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 15 | `0x55859c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55859c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5585a0` | **BRANCH** | `` | `(ram, 0x5585b8, 1)` | Unconditional jump to target address |
| 18 | `0x5585a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 19 | `0x5585b0` | **CALL** | `` | `(ram, 0x32bcc0, 8), (unique, 0x10000067, 8)` | Direct function call |
| 20 | `0x5585b0` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x5585b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x5585b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5585c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 202 | 205 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 209 | 162 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 73 | 208 | 135 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x558558 | — |
| block_1 | BlockNode | B1 | 0x5585a4 | — |
| block_2 | BlockNode | B2 | 0x558574 | — |
| block_3 | BlockNode | B3 | 0x55858c | — |
| block_4 | BlockNode | B4 | 0x5585b8 | — |
| stmt_0 | StmtNode | load | 0x558568 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x558568 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55856c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x558570 | 3 |
| expr_7 | ExprNode | None (ram, 0x5585a4, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x558574 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x558574 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55857c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55857c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558580 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x558584 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x558588 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x558588 | 11 |
| expr_23 | ExprNode | None (ram, 0x5585b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | call | 0x558590 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | call | 0x558598 | 13 |
| expr_27 | ExprNode | None (ram, 0x32f020, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x55859c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55859c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55859c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5585a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x5585b8, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5585a8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5585b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32bcc0, 8), (unique, 0x10000067, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5585b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5585b4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5585b4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5585c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558568 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 1 | 0x558568 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55856c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x558570 | if ((register, 0x4000, 1)) goto (ram, 0x5585a4, 1) |  | (ram, 0x5585a4, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x558574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 5 | 0x558574 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55857c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55857c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 8 | 0x558580 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x558584 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x558588 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x558588 | if ((unique, 0x31400, 1)) goto (ram, 0x5585b8, 1) |  | (ram, 0x5585b8, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x558590 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 13 | 0x558598 | (ram, 0x32f020, 8)((register, 0x4000, 8)) |  | (ram, 0x32f020, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x55859c | *((unique, 0xc200, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006f, 8) | exact |
| 15 | 0x55859c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 16 | 0x55859c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x5585a0 | branch((ram, 0x5585b8, 1)) |  | (ram, 0x5585b8, 1) | inferred |
| 18 | 0x5585a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5585b0 | (ram, 0x32bcc0, 8)((unique, 0x10000067, 8)) |  | (ram, 0x32bcc0, 8), (unique, 0x10000067, 8) | inferred |
| 20 | 0x5585b0 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x5585b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 22 | 0x5585b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x5585c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x558558\n0x558570"]
    BB1["Block 1\n0x5585a4\n0x5585b4"]
    BB2["Block 2\n0x558574\n0x558588"]
    BB3["Block 3\n0x55858c\n0x5585a0"]
    BB4["Block 4\n0x5585b8\n0x5585c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558558 | 0x558570 | 0 | 2 |
| 1 | 0x5585a4 | 0x5585b4 | 1 | 1 |
| 2 | 0x558574 | 0x558588 | 1 | 2 |
| 3 | 0x55858c | 0x5585a0 | 1 | 1 |
| 4 | 0x5585b8 | 0x5585c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x558558\n0x558573"]
    BB1["Block 1\n0x558574\n0x55858b"]
    BB2["Block 2\n0x55858c\n0x5585a3"]
    BB3["Block 3\n0x5585a4\n0x5585b7"]
    BB4["Block 4\n0x5585b8\n0x5585c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x558558 | 0x558573 | 7 |
| 1 | 0x558574 | 0x55858b | 6 |
| 2 | 0x55858c | 0x5585a3 | 6 |
| 3 | 0x5585a4 | 0x5585b7 | 5 |
| 4 | 0x5585b8 | 0x5585c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32bcc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeOnFireResponse["ComputeOnFireResponse"]
    IsPlayer_callee["IsPlayer"]
    ComputeOnFireResponse -->|"call"| IsPlayer_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ComputeOnFireResponse -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    ComputeOnFireResponse -->|"call"| operator_new_callee
    CTaskSimplePlayerOnFire_callee["CTaskSimplePlayerOnFire"]
    ComputeOnFireResponse -->|"call"| CTaskSimplePlayerOnFire_callee
    operator_new_callee["operator_new"]
    ComputeOnFireResponse -->|"call"| operator_new_callee
    CTaskComplexOnFire_callee["CTaskComplexOnFire"]
    ComputeOnFireResponse -->|"call"| CTaskComplexOnFire_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x55856c` | No | Yes | IsPlayer |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x558584` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x558590` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x32f020` | `0x558598` | No | Yes | CTaskSimplePlayerOnFire |
| `operator_new` | `CTask` | `0x32c460` | `0x5585a8` | No | Yes | operator_new |
| `CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x32bcc0` | `0x5585b0` | No | Yes | CTaskComplexOnFire |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752c0` | — | — | INDIRECTION | No | Yes |
| `0x8c2a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeOnFireResponse | CEventHandler | WRITE | Yes | Yes |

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

