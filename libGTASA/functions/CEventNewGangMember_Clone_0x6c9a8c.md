# Function: `Clone`

> **Qualified Name:** `CEventNewGangMember::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9a8c` |
| **Signature** | `CEvent * Clone(CEventNewGangMember * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventNewGangMember` |
| **Class** | `CEventNewGangMember` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6c9a8c` .. `0x6c9ae3` |

## Function Metadata

**Comment:**

events.h:2489
DWARF DIE: e1f1f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventNewGangMember * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9a8c
 * Qualified namespace: CEventNewGangMember
 * Class / struct (namespace): CEventNewGangMember
 * Signature: CEvent * Clone(CEventNewGangMember * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CEventNewGangMember * | CEventNewGangMember
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2489
   DWARF DIE: e1f1f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventNewGangMember * this) */

CEvent * __thiscall CEventNewGangMember::Clone(CEventNewGangMember *this)

{
  CEvent *this_00;
  CPed *this_01;
  
  this_00 = CEvent::operator_new(0x18);
  this_01 = this->m_pPed;
                    /* Begin: inline void CEventNewGangMember(CEventNewGangMember * this, CPed *
                       pPed) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEventNewGangMember_009331e0;
  this_00[1]._vptr_CEvent = (_func_int **)this_01;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6c9aa4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c9aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c9aac` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6c9ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 5 | `0x6c9ac0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9331e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c9ac0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c9ac0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c9ac0` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x6c9ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 10 | `0x6c9ac4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c9ac4` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 12 | `0x6c9ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6c9ac8` | **CBRANCH** | `` | `(ram, 0x6c9ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c9ad0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 15 | `0x6c9ad0` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x6c9ad0` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x6c9ad8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6c9ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 126 | 102 |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 130 | 104 |
| this | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventNewGangMember * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEvent * | (register, 0x4000, 8) |
| this | CEventNewGangMember * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9a8c | — |
| block_1 | BlockNode | B1 | 0x6c9acc | — |
| block_2 | BlockNode | B2 | 0x6c9ad4 | — |
| stmt_0 | StmtNode | call | 0x6c9aa0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6c9aa4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c9aa4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6c9aac | 3 |
| expr_7 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6c9ac0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c9ac0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9331e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c9ac0 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c9ac0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c9ac0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6c9ac4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c9ac4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c9ac4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c9ac8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6c9ac8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c9ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6c9ad0 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c9ad0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c9ad0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c9ad8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6c9ae0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9aa0 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6c9aa4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c9aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6c9aac | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6c9ac0 | *((unique, 0x10000034, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8) | exact |
| 5 | 0x6c9ac0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9331e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9331e0, 8) | inferred |
| 6 | 0x6c9ac0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6c9ac0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c9ac0 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x6c9ac4 | *((unique, 0x1000003c, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | exact |
| 10 | 0x6c9ac4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c9ac4 | (unique, 0x1000004c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8) | inferred |
| 12 | 0x6c9ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c9ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c9ad4, 1) |  | (ram, 0x6c9ad4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6c9ad0 | (ram, 0x325aa0, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 15 | 0x6c9ad0 | (unique, 0x10000054, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x6c9ad0 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x6c9ad8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6c9ae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9a8c\n0x6c9ac8"]
    BB1["Block 1\n0x6c9acc\n0x6c9ad0"]
    BB2["Block 2\n0x6c9ad4\n0x6c9ae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9a8c | 0x6c9ac8 | 0 | 2 |
| 1 | 0x6c9acc | 0x6c9ad0 | 1 | 1 |
| 2 | 0x6c9ad4 | 0x6c9ae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9a8c\n0x6c9acb"]
    BB1["Block 1\n0x6c9acc\n0x6c9ad3"]
    BB2["Block 2\n0x6c9ad4\n0x6c9ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9a8c | 0x6c9acb | 16 |
| 1 | 0x6c9acc | 0x6c9ad3 | 2 |
| 2 | 0x6c9ad4 | 0x6c9ae3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventNewGangMember * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6c9aa0` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6c9aac` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6c9ad0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e248` | — | — | INDIRECTION | No | Yes |
| `0x8e80a8` | — | — | DATA | No | Yes |
| `0x933208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventNewGangMember::Clone | CEventNewGangMember | WRITE | Yes | Yes |

## Class Context: `CEventNewGangMember`

```mermaid
classDiagram
    class CEventNewGangMember {
        CEvent super_CEvent
        CPed * m_pPed
        virtual GetEventPriority()
        virtual ~CEventNewGangMember()
        virtual ~CEventNewGangMember()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9331d0`
