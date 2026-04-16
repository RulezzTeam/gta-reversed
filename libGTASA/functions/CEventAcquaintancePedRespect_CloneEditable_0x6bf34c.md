# Function: `CloneEditable`

> **Qualified Name:** `CEventAcquaintancePedRespect::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf34c` |
| **Signature** | `CEvent * CloneEditable(CEventAcquaintancePedRespect * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventAcquaintancePedRespect` |
| **Class** | `CEventAcquaintancePedRespect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6bf34c` .. `0x6bf38f` |

## Function Metadata

**Comment:**

Events.h:1477
DWARF DIE: deb22b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventAcquaintancePedRespect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf34c
 * Qualified namespace: CEventAcquaintancePedRespect
 * Class / struct (namespace): CEventAcquaintancePedRespect
 * Signature: CEvent * CloneEditable(CEventAcquaintancePedRespect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * TYPE: CEventAcquaintancePedRespect * | CEventAcquaintancePedRespect
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1477
   DWARF DIE: deb22b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventAcquaintancePedRespect * this) */

CEvent * __thiscall CEventAcquaintancePedRespect::CloneEditable(CEventAcquaintancePedRespect *this)

{
  CEventAcquaintancePed *this_00;
  
  this_00 = CEvent::operator_new(0x20);
                    /* Begin: inline void CEventAcquaintancePedRespect(CEventAcquaintancePedRespect
                       * this, CPed * pAcquaintancePed) */
  CEventAcquaintancePed::CEventAcquaintancePed
            (this_00,(this->super_CEventAcquaintancePed).m_pAcquaintancePed);
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAcquaintancePed_009328b0;
  return (CEvent *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6bf364` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6bf364` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bf364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf36c` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x6bf378` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x6bf380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 7 | `0x6bf380` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9328b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bf380` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bf380` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bf380` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bf380` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 12 | `0x6bf38c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000052, 8)` | Return from current function |
| 13 | `0x6bf38c` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 77 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAcquaintancePedRespect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf34c | — |
| stmt_0 | StmtNode | call | 0x6bf360 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bf364 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bf364 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf364 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6bf36c | 4 |
| expr_9 | ExprNode | None (ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf378 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6bf380 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bf380 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9328b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf380 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bf380 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf380 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf380 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6bf38c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (unique, 0x10000052, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf38c | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf360 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6bf364 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6bf364 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bf364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6bf36c | (ram, 0x31a950, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6bf378 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6bf380 | *((unique, 0x10000042, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | exact |
| 7 | 0x6bf380 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9328b0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9328b0, 8) | inferred |
| 8 | 0x6bf380 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bf380 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6bf380 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6bf380 | (unique, 0x1000004a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000012, 8) | inferred |
| 12 | 0x6bf38c | return (unique, 0x10000052, 8) |  | (const, 0x0, 8), (unique, 0x10000052, 8) | inferred |
| 13 | 0x6bf38c | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf34c\n0x6bf38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf34c | 0x6bf38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf34c\n0x6bf38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf34c | 0x6bf38f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedRespect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000052 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CloneEditable -->|"call"| CEventAcquaintancePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bf360` | No | Yes | operator_new |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6bf36c` | No | Yes | CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dd30` | — | — | INDIRECTION | No | Yes |
| `0x8e6bd8` | — | — | DATA | No | Yes |
| `0x932938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAcquaintancePedRespect::CloneEditable | CEventAcquaintancePedRespect | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePedRespect`

```mermaid
classDiagram
    class CEventAcquaintancePedRespect {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedRespect()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9328a0`
