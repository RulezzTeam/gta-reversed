# Function: `CTaskSimpleSetKindaStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef998` |
| **Signature** | `void CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool bKindaStayInSamePlace)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Class** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6ef998` .. `0x6ef9cf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:191
DWARF DIE: ed1584
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool bKindaStayInSamePlace)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef998
 * Qualified namespace: CTaskSimpleSetKindaStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetKindaStayInSamePlace
 * Signature: void CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool bKindaStayInSamePlace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSetKindaStayInSamePlace * | CTaskSimpleSetKindaStayInSamePlace
 */

/* TaskBasic.cpp:191
   DWARF DIE: ed1584
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool
   bKindaStayInSamePlace) */

void __thiscall
CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace
          (CTaskSimpleSetKindaStayInSamePlace *this,bool bKindaStayInSamePlace)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bKindaStayInSamePlace = bKindaStayInSamePlace;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSetKindaStayInSamePlace_009344d8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef9ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x6ef9ac` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ef9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6ef9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 5 | `0x6ef9c0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9344d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ef9c0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef9c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef9c0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef9c0` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x6ef9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bKindaStayInSamePlace | (register, 0x4008, 1) | ? | — | 29 | 29 | 0 |
| this | (register, 0x4000, 8) | ? | — | 81 | 85 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKindaStayInSamePlace | bool | 1 |
| this | CTaskSimpleSetKindaStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef998 | — |
| stmt_0 | StmtNode | call | 0x6ef9ac | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef9ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ef9b8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef9b8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ef9c0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef9c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9344d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef9c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef9c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef9c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef9c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6ef9cc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef9ac | (ram, 0x32b7f0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x6ef9ac | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ef9b8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6ef9b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6ef9c0 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 5 | 0x6ef9c0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9344d8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9344d8, 8) | inferred |
| 6 | 0x6ef9c0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ef9c0 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ef9c0 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ef9c0 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x6ef9cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef998\n0x6ef9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef998 | 0x6ef9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef998\n0x6ef9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef998 | 0x6ef9cf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKindaStayInSamePlace | bool |
| parameter | this | CTaskSimpleSetKindaStayInSamePlace * |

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
    CTaskSimpleSetKindaStayInSamePlace["CTaskSimpleSetKindaStayInSamePlace"]
    CTaskSimpleSetKindaStayInSamePlace_caller["CTaskSimpleSetKindaStayInSamePlace"]
    CTaskSimpleSetKindaStayInSamePlace_caller --> CTaskSimpleSetKindaStayInSamePlace
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleSetKindaStayInSamePlace -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x31db60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ef9ac` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe60` | — | — | DATA | No | Yes |
| `0x31db6c` | CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | COMPUTED_CALL | Yes | Yes |
| `0x87f540` | — | — | INDIRECTION | No | Yes |
| `0x8ed0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetKindaStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetKindaStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bKindaStayInSamePlace
        CTaskSimpleSetKindaStayInSamePlace()
        ~CTaskSimpleSetKindaStayInSamePlace()
        ProcessPed()
        CTaskSimpleSetKindaStayInSamePlace()
        virtual ~CTaskSimpleSetKindaStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9344c8`
