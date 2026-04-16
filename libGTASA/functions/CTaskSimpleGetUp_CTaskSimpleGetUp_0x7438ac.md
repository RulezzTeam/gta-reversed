# Function: `CTaskSimpleGetUp`

> **Qualified Name:** `CTaskSimpleGetUp::CTaskSimpleGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7438ac` |
| **Signature** | `void CTaskSimpleGetUp(CTaskSimpleGetUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7438ac` .. `0x7438e3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:57
DWARF DIE: ff2f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGetUp(CTaskSimpleGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7438ac
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: void CTaskSimpleGetUp(CTaskSimpleGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 */

/* TaskJumpFall.cpp:57
   DWARF DIE: ff2f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */

void __thiscall CTaskSimpleGetUp::CTaskSimpleGetUp(CTaskSimpleGetUp *this)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bHasPedGotUp = false;
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7438bc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x7438bc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7438c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x7438c8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7438c8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7438c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x7438cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7438cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7438d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000051, 8)` | Store value to memory address |
| 9 | `0x7438d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7438d4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7438d4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7438d4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7438d4` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x7438e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 64 | 71 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7438ac | — |
| stmt_0 | StmtNode | call | 0x7438bc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7438bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7438c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7438c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7438c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7438c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x7438cc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7438cc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7438d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7438d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7438d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7438d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7438d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7438d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7438e0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7438bc | (ram, 0x32b7f0, 8)((unique, 0x10000049, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x7438bc | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7438c8 | *((unique, 0x10000039, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 1) | exact |
| 3 | 0x7438c8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7438c8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 5 | 0x7438c8 | *((unique, 0x10000041, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1) | exact |
| 6 | 0x7438cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x7438cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7438d4 | *((unique, 0x10000031, 8)) = (unique, 0x10000051, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000051, 8) | exact |
| 9 | 0x7438d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 10 | 0x7438d4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7438d4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7438d4 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7438d4 | (unique, 0x10000051, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x7438e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7438ac\n0x7438e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7438ac | 0x7438e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7438ac\n0x7438e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7438ac | 0x7438e3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGetUp["CTaskSimpleGetUp"]
    CTaskSimpleGetUp_caller["CTaskSimpleGetUp"]
    CTaskSimpleGetUp_caller --> CTaskSimpleGetUp
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleGetUp -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x32ac00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7438bc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466b0` | — | — | DATA | No | Yes |
| `0x32ac0c` | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | COMPUTED_CALL | Yes | Yes |
| `0x883378` | — | — | INDIRECTION | No | Yes |
| `0x8fcc58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
