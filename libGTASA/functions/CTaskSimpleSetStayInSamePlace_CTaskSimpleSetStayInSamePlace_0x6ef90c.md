# Function: `CTaskSimpleSetStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef90c` |
| **Signature** | `void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this, bool bStayInSamePlace)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6ef90c` .. `0x6ef943` |

## Function Metadata

**Comment:**

TaskBasic.cpp:168
DWARF DIE: ed138f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this, bool bStayInSamePlace)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef90c
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this, bool bStayInSamePlace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 * TYPE: bool | bool
 */

/* TaskBasic.cpp:168
   DWARF DIE: ed138f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace *
   this, bool bStayInSamePlace) */

void __thiscall
CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace
          (CTaskSimpleSetStayInSamePlace *this,bool bStayInSamePlace)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bStayInSamePlace = bStayInSamePlace;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSetStayInSamePlace_00934470;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef920` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x6ef920` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ef92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6ef92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 5 | `0x6ef934` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934470, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ef934` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef934` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef934` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef934` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x6ef940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 81 | 85 | 4 |
| bStayInSamePlace | (register, 0x4008, 1) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetStayInSamePlace * | 1 |
| bStayInSamePlace | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef90c | — |
| stmt_0 | StmtNode | call | 0x6ef920 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef920 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ef92c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef92c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ef934 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef934 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934470, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef934 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef934 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef934 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef934 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6ef940 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef920 | (ram, 0x32b7f0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x6ef920 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ef92c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6ef92c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6ef934 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 5 | 0x6ef934 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934470, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934470, 8) | inferred |
| 6 | 0x6ef934 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ef934 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ef934 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ef934 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x6ef940 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef90c\n0x6ef940"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef90c | 0x6ef940 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef90c\n0x6ef943"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef90c | 0x6ef943 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetStayInSamePlace * |
| parameter | bStayInSamePlace | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSetStayInSamePlace["CTaskSimpleSetStayInSamePlace"]
    CTaskSimpleSetStayInSamePlace_caller["CTaskSimpleSetStayInSamePlace"]
    CTaskSimpleSetStayInSamePlace_caller --> CTaskSimpleSetStayInSamePlace
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleSetStayInSamePlace -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x3195c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ef920` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db90` | — | — | DATA | No | Yes |
| `0x3195cc` | CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | COMPUTED_CALL | Yes | Yes |
| `0x87f520` | — | — | INDIRECTION | No | Yes |
| `0x8ed068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bStayInSamePlace
        CTaskSimpleSetStayInSamePlace()
        ProcessPed()
        ~CTaskSimpleSetStayInSamePlace()
        CTaskSimpleSetStayInSamePlace()
        virtual ~CTaskSimpleSetStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934460`
