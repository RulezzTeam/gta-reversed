# Function: `~CEventGroupEvent`

> **Qualified Name:** `CEventGroupEvent::~CEventGroupEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54663c` |
| **Signature** | `void ~CEventGroupEvent(CEventGroupEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x54663c` .. `0x546693` |

## Function Metadata

**Comment:**

Events.cpp:3641
DWARF DIE: 7b5371
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventGroupEvent(CEventGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54663c
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: void ~CEventGroupEvent(CEventGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3641
   DWARF DIE: 7b5371
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventGroupEvent(CEventGroupEvent * this) */

void __thiscall CEventGroupEvent::~CEventGroupEvent(CEventGroupEvent *this)

{
  CPed *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
  this_00 = this->m_pDistressedPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pDistressedPed);
  }
  if (this->m_pEvent != (CEvent *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00546684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->m_pEvent->_vptr_CEvent[1])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54665c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 1 | `0x54665c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92d258, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54665c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54665c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54665c` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 5 | `0x546660` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x546660` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x546664` | **CBRANCH** | `` | `(ram, 0x54666c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x546668` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 10 | `0x546668` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x546668` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x54666c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x54666c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x546670` | **CBRANCH** | `` | `(ram, 0x546688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x546674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 17 | `0x546674` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54667c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x54667c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x546684` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x546684` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 22 | `0x546690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 119 | 88 |
| this | (register, 0x4000, 8) | ? | — | 112 | 114 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54663c | — |
| block_1 | BlockNode | B1 | 0x546668 | — |
| block_2 | BlockNode | B2 | 0x54666c | — |
| block_3 | BlockNode | B3 | 0x546688 | — |
| block_4 | BlockNode | B4 | 0x546674 | — |
| stmt_0 | StmtNode | store | 0x54665c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54665c | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92d258, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54665c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54665c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54665c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | load | 0x546660 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546660 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546664 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x546664 | 8 |
| expr_17 | ExprNode | None (ram, 0x54666c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x546668 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546668 | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546668 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54666c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54666c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546670 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x546670 | 15 |
| expr_31 | ExprNode | None (ram, 0x546688, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x546674 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546674 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54667c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54667c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x546684 | 20 |
| expr_41 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | return | 0x546684 | 21 |
| expr_43 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | return | 0x546690 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54665c | *((unique, 0x1000003c, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | exact |
| 1 | 0x54665c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92d258, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92d258, 8) | inferred |
| 2 | 0x54665c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54665c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54665c | (unique, 0x1000004c, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000014, 8) | inferred |
| 5 | 0x546660 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x546660 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x546664 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546664 | if ((unique, 0x31600, 1)) goto (ram, 0x54666c, 1) |  | (ram, 0x54666c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x546668 | (ram, 0x32e120, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 10 | 0x546668 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x546668 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x54666c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x54666c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x546670 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x546670 | if ((unique, 0x31600, 1)) goto (ram, 0x546688, 1) |  | (ram, 0x546688, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x546674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 17 | 0x546674 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54667c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x54667c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x546684 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 21 | 0x546684 | return  |  | (const, 0x1, 4) | inferred |
| 22 | 0x546690 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54663c\n0x546664"]
    BB1["Block 1\n0x546668\n0x546668"]
    BB2["Block 2\n0x54666c\n0x546670"]
    BB3["Block 3\n0x546688\n0x546690"]
    BB4["Block 4\n0x546674\n0x546684"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54663c | 0x546664 | 0 | 2 |
| 1 | 0x546668 | 0x546668 | 1 | 1 |
| 2 | 0x54666c | 0x546670 | 2 | 2 |
| 3 | 0x546688 | 0x546690 | 1 | 0 |
| 4 | 0x546674 | 0x546684 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54663c\n0x546667"]
    BB1["Block 1\n0x546668\n0x54666b"]
    BB2["Block 2\n0x54666c\n0x546673"]
    BB3["Block 3\n0x546674\n0x546687"]
    BB4["Block 4\n0x546688\n0x546693"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54663c | 0x546667 | 11 |
| 1 | 0x546668 | 0x54666b | 1 |
| 2 | 0x54666c | 0x546673 | 2 |
| 3 | 0x546674 | 0x546687 | 5 |
| 4 | 0x546688 | 0x546693 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGroupEvent["~CEventGroupEvent"]
    _CEventGroupEvent_caller["~CEventGroupEvent"]
    _CEventGroupEvent_caller --> _CEventGroupEvent
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventGroupEvent -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CEventGroupEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x546668` | No | Yes | CleanUpOldReference |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x546684` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947958` | — | — | DATA | No | Yes |
| `0x32d15c` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | COMPUTED_CALL | Yes | Yes |
| `0x874378` | — | — | INDIRECTION | No | Yes |
| `0x8bf440` | — | — | DATA | No | Yes |
| `0x92d258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | WRITE | Yes | Yes |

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
