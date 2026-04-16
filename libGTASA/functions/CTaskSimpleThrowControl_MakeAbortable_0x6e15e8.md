# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleThrowControl::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e15e8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleThrowControl * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6e15e8` .. `0x6e1657` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4160
DWARF DIE: eab9bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleThrowControl * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e15e8
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: bool MakeAbortable(CTaskSimpleThrowControl * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskThrow @ 0x329020 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4160
   DWARF DIE: eab9bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleThrowControl * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleThrowControl::MakeAbortable
          (CTaskSimpleThrowControl *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTaskSimpleThrowProjectile *pCVar2;
  CTask *pCVar3;
  
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar2 = CPedIntelligence::GetTaskThrow(pPed->m_pPedIntelligence);
  if (pCVar2 != (CTaskSimpleThrowProjectile *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar3 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* WARNING: Could not recover jumptable at 0x006e1640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority,pEvent);
    return SUB41(iVar1,0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e15fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e15fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e1604` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6e1604` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x6e1608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329020, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6e160c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6e160c` | **CBRANCH** | `` | `(ram, 0x6e1644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6e1610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e1610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e1618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e161c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x6e1620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 12 | `0x6e1620` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e1630` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e1630` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6e1640` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x6e1640` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6e1640` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6e1654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6e1654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 67 | 111 | 44 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 43 | 156 | 113 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 67 | 154 | 87 |
| pEvent | (register, 0x4018, 8) | ? | — | 67 | 67 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 158 | 158 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowControl * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e15e8 | — |
| block_1 | BlockNode | B1 | 0x6e1644 | — |
| block_2 | BlockNode | B2 | 0x6e1610 | — |
| stmt_0 | StmtNode | load | 0x6e15fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e15fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e1604 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000044, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e1604 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6e1608 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x329020, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e160c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6e160c | 6 |
| expr_13 | ExprNode | None (ram, 0x6e1644, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6e1610 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e1610 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1618 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6e161c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6e1620 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e1620 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6e1630 | 13 |
| expr_27 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e1630 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6e1640 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | return | 0x6e1640 | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1640 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6e1654 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e1654 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e15fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e15fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6e1604 | (register, 0x40a8, 8) = int_zext((unique, 0x10000044, 4)) | (register, 0x40a8, 8) | (unique, 0x10000044, 4) | inferred |
| 3 | 0x6e1604 | (unique, 0x10000044, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000044, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x6e1608 | (register, 0x4000, 8) = (ram, 0x329020, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329020, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6e160c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e160c | if ((unique, 0x31600, 1)) goto (ram, 0x6e1644, 1) |  | (ram, 0x6e1644, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6e1610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e1610 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 9 | 0x6e1618 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6e161c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6e1620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 12 | 0x6e1620 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e1630 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e1630 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6e1640 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x6e1640 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 17 | 0x6e1640 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6e1654 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6e1654 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e15e8\n0x6e160c"]
    BB1["Block 1\n0x6e1644\n0x6e1654"]
    BB2["Block 2\n0x6e1610\n0x6e1640"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e15e8 | 0x6e160c | 0 | 2 |
| 1 | 0x6e1644 | 0x6e1654 | 1 | 0 |
| 2 | 0x6e1610 | 0x6e1640 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e15e8\n0x6e160f"]
    BB1["Block 1\n0x6e1610\n0x6e1643"]
    BB2["Block 2\n0x6e1644\n0x6e1657"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e15e8 | 0x6e160f | 10 |
| 1 | 0x6e1610 | 0x6e1643 | 13 |
| 2 | 0x6e1644 | 0x6e1657 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowControl * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329020, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    GetTaskThrow_callee["GetTaskThrow"]
    MakeAbortable -->|"call"| GetTaskThrow_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskThrow` | `CPedIntelligence` | `0x329020` | `0x6e1608` | No | Yes | GetTaskThrow |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e161c` | No | Yes | GetTaskSecondary |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6e1640` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee30` | — | — | INDIRECTION | No | Yes |
| `0x8eb310` | — | — | DATA | No | Yes |
| `0x933a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleThrowControl::MakeAbortable | CTaskSimpleThrowControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
