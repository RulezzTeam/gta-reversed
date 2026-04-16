# Function: `CEventGroupEvent`

> **Qualified Name:** `CEventGroupEvent::CEventGroupEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546604` |
| **Signature** | `void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x546604` .. `0x54663b` |

## Function Metadata

**Comment:**

Events.cpp:3627
DWARF DIE: 7b5328
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546604
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3627
   DWARF DIE: 7b5328
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed,
   CEvent * pEvent) */

void __thiscall
CEventGroupEvent::CEventGroupEvent(CEventGroupEvent *this,CPed *pDistressedPed,CEvent *pEvent)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
  this->m_pDistressedPed = pDistressedPed;
  this->m_pEvent = pEvent;
  if (pDistressedPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDistressedPed,(CEntity **)&this->m_pDistressedPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x546604` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x546608` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 7 | `0x54661c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d258, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54661c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54661c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54661c` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 11 | `0x546620` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x546620` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 14 | `0x546624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x546628` | **CBRANCH** | `` | `(ram, 0x546638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x546634` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8)` | Direct function call |
| 18 | `0x546634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x546634` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x546634` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x546638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pEvent | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| pDistressedPed | (register, 0x4008, 8) | ? | — | 22 | 59 | 37 |
| this | (register, 0x4000, 8) | ? | — | 48 | 54 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pDistressedPed | CPed * | 1 |
| this | CEventGroupEvent * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546604 | — |
| block_1 | BlockNode | B1 | 0x546638 | — |
| block_2 | BlockNode | B2 | 0x54662c | — |
| stmt_0 | StmtNode | store | 0x546604 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x546604 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546604 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546608 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x546608 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546608 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54661c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54661c | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d258, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54661c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54661c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54661c | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x546620 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546620 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x546624 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546624 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546628 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x546628 | 16 |
| expr_33 | ExprNode | None (ram, 0x546638, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x546634 | 17 |
| expr_35 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_36 | StmtNode | return | 0x546634 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x546634 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x546634 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x546638 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546604 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x546604 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x546604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x546608 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x546608 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x546608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x54661c | *((unique, 0x1000005a, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | exact |
| 7 | 0x54661c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d258, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d258, 8) | inferred |
| 8 | 0x54661c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54661c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54661c | (unique, 0x10000062, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000000a, 8) | inferred |
| 11 | 0x546620 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x546620 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x546624 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 14 | 0x546624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x546628 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546628 | if ((unique, 0x31600, 1)) goto (ram, 0x546638, 1) |  | (ram, 0x546638, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x546634 | (ram, 0x325aa0, 8)((unique, 0x1000006a, 8), (unique, 0x10000072, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | inferred |
| 18 | 0x546634 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x546634 | (unique, 0x1000006a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x546634 | (unique, 0x10000072, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x546638 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546604\n0x546628"]
    BB1["Block 1\n0x546638\n0x546638"]
    BB2["Block 2\n0x54662c\n0x546634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546604 | 0x546628 | 0 | 2 |
| 1 | 0x546638 | 0x546638 | 1 | 0 |
| 2 | 0x54662c | 0x546634 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546604\n0x54662b"]
    BB1["Block 1\n0x54662c\n0x546637"]
    BB2["Block 2\n0x546638\n0x54663b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546604 | 0x54662b | 10 |
| 1 | 0x54662c | 0x546637 | 3 |
| 2 | 0x546638 | 0x54663b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pDistressedPed | CPed * |
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGroupEvent["CEventGroupEvent"]
    CEventGroupEvent_caller["CEventGroupEvent"]
    CEventGroupEvent_caller --> CEventGroupEvent
    RegisterReference_callee["RegisterReference"]
    CEventGroupEvent -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x546634` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ab8` | — | — | DATA | No | Yes |
| `0x32941c` | CEventGroupEvent::CEventGroupEvent | CEventGroupEvent | COMPUTED_CALL | Yes | Yes |
| `0x874370` | — | — | INDIRECTION | No | Yes |
| `0x8bf428` | — | — | DATA | No | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
