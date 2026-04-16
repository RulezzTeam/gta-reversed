# Function: `CloneEditable`

> **Qualified Name:** `CEventScriptedAttractor::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf828` |
| **Signature** | `CEvent * CloneEditable(CEventScriptedAttractor * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventScriptedAttractor` |
| **Class** | `CEventScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6bf828` .. `0x6bf86f` |

## Function Metadata

**Comment:**

Events.h:1390
DWARF DIE: debcb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf828
 * Qualified namespace: CEventScriptedAttractor
 * Class / struct (namespace): CEventScriptedAttractor
 * Signature: CEvent * CloneEditable(CEventScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventAttractor @ 0x320780 | CEventAttractor
 * TYPE: CEventAttractor * | CEventAttractor
 * TYPE: CEventScriptedAttractor * | CEventScriptedAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1390
   DWARF DIE: debcb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventScriptedAttractor * this) */

CEvent * __thiscall CEventScriptedAttractor::CloneEditable(CEventScriptedAttractor *this)

{
  CEventAttractor *this_00;
  
  this_00 = CEvent::operator_new(0x30);
                    /* Begin: inline void CEventScriptedAttractor(CEventScriptedAttractor * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
  CEventAttractor::CEventAttractor
            (this_00,(this->super_CEventAttractor).m_pEffect,(this->super_CEventAttractor).m_pEntity
             ,'\0');
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAttractor_00932ee0;
  return (CEvent *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6bf840` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6bf840` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6bf840` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf840` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bf840` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000002a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bf84c` | **CALL** | `` | `(ram, 0x320780, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 8 | `0x6bf858` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6bf860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 10 | `0x6bf860` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x932ee0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bf860` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bf860` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bf860` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bf860` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x6bf86c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006a, 8)` | Return from current function |
| 16 | `0x6bf86c` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 93 | 72 |
| this | (register, 0x4000, 8) | ? | — | 89 | 91 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf828 | — |
| stmt_0 | StmtNode | call | 0x6bf83c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bf840 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bf840 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf840 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf840 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf840 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf840 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000002a, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6bf84c | 7 |
| expr_15 | ExprNode | None (ram, 0x320780, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf858 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6bf860 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf860 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x932ee0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf860 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bf860 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf860 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bf860 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6bf86c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bf86c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf83c | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6bf840 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6bf840 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6bf840 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bf840 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bf840 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6bf840 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000002a, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6bf84c | (ram, 0x320780, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x0, 1)) |  | (ram, 0x320780, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 8 | 0x6bf858 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6bf860 | *((unique, 0x1000005a, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | exact |
| 10 | 0x6bf860 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x932ee0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x932ee0, 8) | inferred |
| 11 | 0x6bf860 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bf860 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bf860 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bf860 | (unique, 0x10000062, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x6bf86c | return (unique, 0x1000006a, 8) |  | (const, 0x0, 8), (unique, 0x1000006a, 8) | inferred |
| 16 | 0x6bf86c | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf828\n0x6bf86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf828 | 0x6bf86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf828\n0x6bf86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf828 | 0x6bf86f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x320780, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006a |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventAttractor_callee["CEventAttractor"]
    CloneEditable -->|"call"| CEventAttractor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bf83c` | No | Yes | operator_new |
| `CEventAttractor` | `CEventAttractor` | `0x320780` | `0x6bf84c` | No | Yes | CEventAttractor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de60` | — | — | INDIRECTION | No | Yes |
| `0x8e7010` | — | — | DATA | No | Yes |
| `0x932f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptedAttractor::CloneEditable | CEventScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CEventScriptedAttractor`

```mermaid
classDiagram
    class CEventScriptedAttractor {
        CEventAttractor super_CEventAttractor
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventScriptedAttractor()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932ed0`
