# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGoToPointFine::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b164` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGoToPointFine * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x72b164` .. `0x72b1c3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1630
DWARF DIE: f99e87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGoToPointFine * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b164
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: bool MakeAbortable(CTaskSimpleGoToPointFine * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: QuitIK @ 0x327760 | CTaskSimpleGoTo
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1630
   DWARF DIE: f99e87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGoToPointFine * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleGoToPointFine::MakeAbortable
          (CTaskSimpleGoToPointFine *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CTaskSimpleGoTo::QuitIK(&this->super_CTaskSimpleGoTo,pPed);
                    /* Begin: inline void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed) */
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  CPed::SetMoveState(pPed,(this->super_CTaskSimpleGoTo).m_iMoveState);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b178` | **CALL** | `` | `(ram, 0x327760, 8), (unique, 0x10000095, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x72b178` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b184` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x72b188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 4 | `0x72b188` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72b188` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72b188` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72b188` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72b190` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72b194` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x72b198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x72b198` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72b198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b1a0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x72b1a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 16 | `0x72b1a4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72b1a4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72b1a4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72b1a4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72b1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x72b1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x72b1b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x72b1c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x72b1c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 172 | 12 |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 22 | 162 | 140 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b164 | — |
| stmt_0 | StmtNode | call | 0x72b178 | 0 |
| expr_1 | ExprNode | None (ram, 0x327760, 8), (unique, 0x10000095, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b178 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x72b184 | 2 |
| expr_5 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | load | 0x72b188 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b188 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b188 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b188 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b188 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x72b190 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b190 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x72b194 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72b198 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b198 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b198 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x72b1a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x72b1a4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b1a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72b1a4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72b1a4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b1a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72b1ac | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72b1ac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72b1b0 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | return | 0x72b1c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72b1c0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b178 | (ram, 0x327760, 8)((unique, 0x10000095, 8), (register, 0x4008, 8)) |  | (ram, 0x327760, 8), (unique, 0x10000095, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x72b178 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72b184 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 3 | 0x72b188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 4 | 0x72b188 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72b188 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72b188 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72b188 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72b190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72b190 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 10 | 0x72b194 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x72b198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x72b198 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72b198 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x10, 8) | inferred |
| 14 | 0x72b1a0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 15 | 0x72b1a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 16 | 0x72b1a4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72b1a4 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72b1a4 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72b1a4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72b1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x72b1ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72b1b0 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x72b1c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x72b1c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b164\n0x72b1c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b164 | 0x72b1c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b164\n0x72b1c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b164 | 0x72b1c3 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327760, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    QuitIK_callee["QuitIK"]
    MakeAbortable -->|"call"| QuitIK_callee
    SetMoveState_callee["SetMoveState"]
    MakeAbortable -->|"call"| SetMoveState_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    MakeAbortable -->|"call"| SetMoveState_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `QuitIK` | `CTaskSimpleGoTo` | `0x327760` | `0x72b178` | No | Yes | QuitIK |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b184` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b194` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b1a0` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b1b0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823d8` | — | — | INDIRECTION | No | Yes |
| `0x8f8c18` | — | — | DATA | No | Yes |
| `0x9388b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGoToPointFine::MakeAbortable | CTaskSimpleGoToPointFine | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
