# Function: `Clone`

> **Qualified Name:** `CEventDontJoinPlayerGroup::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9b44` |
| **Signature** | `CEvent * Clone(CEventDontJoinPlayerGroup * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventDontJoinPlayerGroup` |
| **Class** | `CEventDontJoinPlayerGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6c9b44` .. `0x6c9b9b` |

## Function Metadata

**Comment:**

events.h:2532
DWARF DIE: e1f309
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventDontJoinPlayerGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9b44
 * Qualified namespace: CEventDontJoinPlayerGroup
 * Class / struct (namespace): CEventDontJoinPlayerGroup
 * Signature: CEvent * Clone(CEventDontJoinPlayerGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CEventDontJoinPlayerGroup * | CEventDontJoinPlayerGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2532
   DWARF DIE: e1f309
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventDontJoinPlayerGroup * this) */

CEvent * __thiscall CEventDontJoinPlayerGroup::Clone(CEventDontJoinPlayerGroup *this)

{
  CEvent *this_00;
  CPed *this_01;
  
  this_00 = CEvent::operator_new(0x18);
  this_01 = this->m_pPed;
                    /* Begin: inline void CEventDontJoinPlayerGroup(CEventDontJoinPlayerGroup *
                       this, CPed * pPed) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEventDontJoinPlayerGroup_00933278;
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
| 0 | `0x6c9b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6c9b5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c9b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c9b64` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6c9b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 5 | `0x6c9b78` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933278, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c9b78` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c9b78` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c9b78` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x6c9b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 10 | `0x6c9b7c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c9b7c` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 12 | `0x6c9b80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6c9b80` | **CBRANCH** | `` | `(ram, 0x6c9b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c9b88` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 15 | `0x6c9b88` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x6c9b88` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x6c9b90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6c9b98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CEventDontJoinPlayerGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEvent * | (register, 0x4000, 8) |
| this | CEventDontJoinPlayerGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9b44 | — |
| block_1 | BlockNode | B1 | 0x6c9b84 | — |
| block_2 | BlockNode | B2 | 0x6c9b8c | — |
| stmt_0 | StmtNode | call | 0x6c9b58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6c9b5c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c9b5c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6c9b64 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6c9b78 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c9b78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933278, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c9b78 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c9b78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c9b78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6c9b7c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c9b7c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c9b7c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c9b80 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6c9b80 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c9b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6c9b88 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c9b88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c9b88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c9b90 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6c9b98 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9b58 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6c9b5c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c9b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6c9b64 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6c9b78 | *((unique, 0x10000034, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8) | exact |
| 5 | 0x6c9b78 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933278, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933278, 8) | inferred |
| 6 | 0x6c9b78 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6c9b78 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c9b78 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x6c9b7c | *((unique, 0x1000003c, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | exact |
| 10 | 0x6c9b7c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c9b7c | (unique, 0x1000004c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8) | inferred |
| 12 | 0x6c9b80 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c9b80 | if ((unique, 0x31600, 1)) goto (ram, 0x6c9b8c, 1) |  | (ram, 0x6c9b8c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6c9b88 | (ram, 0x325aa0, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 15 | 0x6c9b88 | (unique, 0x10000054, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x6c9b88 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x6c9b90 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6c9b98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b44\n0x6c9b80"]
    BB1["Block 1\n0x6c9b84\n0x6c9b88"]
    BB2["Block 2\n0x6c9b8c\n0x6c9b98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9b44 | 0x6c9b80 | 0 | 2 |
| 1 | 0x6c9b84 | 0x6c9b88 | 1 | 1 |
| 2 | 0x6c9b8c | 0x6c9b98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b44\n0x6c9b83"]
    BB1["Block 1\n0x6c9b84\n0x6c9b8b"]
    BB2["Block 2\n0x6c9b8c\n0x6c9b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9b44 | 0x6c9b83 | 16 |
| 1 | 0x6c9b84 | 0x6c9b8b | 2 |
| 2 | 0x6c9b8c | 0x6c9b9b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDontJoinPlayerGroup * |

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
| `operator_new` | `CEvent` | `0x327c00` | `0x6c9b58` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6c9b64` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6c9b88` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e270` | — | — | INDIRECTION | No | Yes |
| `0x8e8130` | — | — | DATA | No | Yes |
| `0x9332a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDontJoinPlayerGroup::Clone | CEventDontJoinPlayerGroup | WRITE | Yes | Yes |

## Class Context: `CEventDontJoinPlayerGroup`

```mermaid
classDiagram
    class CEventDontJoinPlayerGroup {
        CEvent super_CEvent
        CPed * m_pPed
        virtual GetEventPriority()
        virtual ~CEventDontJoinPlayerGroup()
        virtual ~CEventDontJoinPlayerGroup()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933268`
