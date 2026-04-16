# Function: `Clone`

> **Qualified Name:** `CEventEscalator::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf7bc` |
| **Signature** | `CEvent * Clone(CEventEscalator * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventEscalator` |
| **Class** | `CEventEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6bf7bc` .. `0x6bf7fb` |

## Function Metadata

**Comment:**

Events.h:3363
DWARF DIE: debbd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventEscalator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf7bc
 * Qualified namespace: CEventEscalator
 * Class / struct (namespace): CEventEscalator
 * Signature: CEvent * Clone(CEventEscalator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CEventEscalator * | CEventEscalator
 */

/* Events.h:3363
   DWARF DIE: debbd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventEscalator * this) */

CEvent * __thiscall CEventEscalator::Clone(CEventEscalator *this)

{
  CEvent *this_00;
  
  this_00 = CEvent::operator_new(0x10);
  this_00->_vptr_CEvent = (_func_int **)0x0;
  this_00->m_iAccumulatedTime = 0;
  this_00->m_bIsPersistent = false;
  *(undefined3 *)&this_00->field_0xd = 0;
                    /* Begin: inline void CEventEscalator(CEventEscalator * this) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEvent_00932e48;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf7cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x6bf7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6bf7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6bf7d4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf7d4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf7d4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bf7d4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bf7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6bf7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 3)` | Store value to memory address |
| 9 | `0x6bf7d4` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 10 | `0x6bf7d8` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x6bf7e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x6bf7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 13 | `0x6bf7ec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x932e48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bf7ec` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bf7ec` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 16 | `0x6bf7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 83 | 65 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEscalator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEvent * | (register, 0x4000, 8) |
| this | CEventEscalator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf7bc | — |
| stmt_0 | StmtNode | call | 0x6bf7cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6bf7d4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6bf7d4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf7d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf7d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf7d4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf7d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6bf7d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6bf7d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 3) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bf7d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bf7d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf7e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6bf7ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf7ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x932e48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bf7ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bf7ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6bf7f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf7cc | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6bf7d4 | *((unique, 0x1000001a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | exact |
| 2 | 0x6bf7d4 | *((unique, 0x10000032, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 4) | exact |
| 3 | 0x6bf7d4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bf7d4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6bf7d4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x6bf7d4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 7 | 0x6bf7d4 | *((unique, 0x1000003a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | exact |
| 8 | 0x6bf7d4 | *((unique, 0x1000004a, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 3) | exact |
| 9 | 0x6bf7d4 | (unique, 0x1000004a, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8) | inferred |
| 10 | 0x6bf7d8 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6bf7e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6bf7ec | *((unique, 0x1000002a, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000052, 8) | exact |
| 13 | 0x6bf7ec | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x932e48, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x932e48, 8) | inferred |
| 14 | 0x6bf7ec | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bf7ec | (unique, 0x10000052, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8) | inferred |
| 16 | 0x6bf7f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7bc\n0x6bf7f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf7bc | 0x6bf7f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7bc\n0x6bf7fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf7bc | 0x6bf7fb | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bf7cc` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6bf7d8` | No | Yes | CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de48` | — | — | INDIRECTION | No | Yes |
| `0x8e6fb8` | — | — | DATA | No | Yes |
| `0x932e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventEscalator::Clone | CEventEscalator | WRITE | Yes | Yes |

## Class Context: `CEventEscalator`

```mermaid
classDiagram
    class CEventEscalator {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual TakesPriorityOver()
        virtual GetEventPriority()
        virtual ~CEventEscalator()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932e38`
