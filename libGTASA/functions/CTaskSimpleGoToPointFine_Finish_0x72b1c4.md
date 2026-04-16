# Function: `Finish`

> **Qualified Name:** `CTaskSimpleGoToPointFine::Finish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b1c4` |
| **Signature** | `void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x72b1c4` .. `0x72b217` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1640
DWARF DIE: f99f0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b1c4
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1640
   DWARF DIE: f99f0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed) */

void __thiscall CTaskSimpleGoToPointFine::Finish(CTaskSimpleGoToPointFine *this,CPed *pPed)

{
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  CPed::SetMoveState(pPed,(this->super_CTaskSimpleGoTo).m_iMoveState);
                    /* WARNING: Could not recover jumptable at 0x0072b214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b1e0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x72b1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 2 | `0x72b1e4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72b1e4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72b1e4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72b1e4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72b1ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x72b1ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x72b1f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x72b1f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x72b1f4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72b1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72b1fc` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 13 | `0x72b200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 14 | `0x72b200` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b200` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b200` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72b200` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72b20c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72b20c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x72b214` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x72b214` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 128 | 128 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 130 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b1c4 | — |
| stmt_0 | StmtNode | call | 0x72b1e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | load | 0x72b1e4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b1e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b1e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b1e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b1e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72b1ec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b1ec | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x72b1f0 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72b1f4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72b1f4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b1f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x72b1fc | 12 |
| expr_25 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x72b200 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b200 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b200 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b200 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72b200 | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72b20c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b20c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x72b214 | 20 |
| expr_41 | ExprNode | None (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | return | 0x72b214 | 21 |
| expr_43 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b1e0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 1 | 0x72b1e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 2 | 0x72b1e4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72b1e4 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72b1e4 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72b1e4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72b1ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x72b1ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 8 | 0x72b1f0 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x72b1f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x72b1f4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72b1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 12 | 0x72b1fc | (ram, 0x3313f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 13 | 0x72b200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 14 | 0x72b200 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72b200 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72b200 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72b200 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72b20c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72b20c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 20 | 0x72b214 | (register, 0x4008, 8)((register, 0x4008, 8)) |  | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x72b214 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b1c4\n0x72b214"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b1c4 | 0x72b214 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b1c4\n0x72b217"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b1c4 | 0x72b217 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Finish["Finish"]
    SetMoveState_callee["SetMoveState"]
    Finish -->|"call"| SetMoveState_callee
    None_callee[""]
    Finish --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    Finish -->|"call"| SetMoveState_callee
    None_callee[""]
    Finish --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b1e0` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b1f0` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b1fc` | No | Yes | SetMoveState |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x72b214` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823e0` | — | — | INDIRECTION | No | Yes |
| `0x8f8c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGoToPointFine::Finish | CTaskSimpleGoToPointFine | WRITE | Yes | Yes |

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
