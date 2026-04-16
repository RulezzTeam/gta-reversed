# Function: `CTaskComplexObserveTrafficLights`

> **Qualified Name:** `CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2654` |
| **Signature** | `void CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexObserveTrafficLights` |
| **Class** | `CTaskComplexObserveTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6f2654` .. `0x6f268b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1814
DWARF DIE: ed9a64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2654
 * Qualified namespace: CTaskComplexObserveTrafficLights
 * Class / struct (namespace): CTaskComplexObserveTrafficLights
 * Signature: void CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexObserveTrafficLights * | CTaskComplexObserveTrafficLights
 */

/* TaskBasic.cpp:1814
   DWARF DIE: ed9a64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights
   * this) */

void __thiscall
CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights
          (CTaskComplexObserveTrafficLights *this)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexObserveTrafficLights_00934ab8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2664` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000089, 8)` | Direct function call |
| 1 | `0x6f2664` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6f2670` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f2670` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f2670` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f2670` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f2670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6f2674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6f2674` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f2674` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f2674` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f2674` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f2674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x6f267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 15 | `0x6f267c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934ab8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f267c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f267c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f267c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f267c` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 20 | `0x6f2688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 66 | 80 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLights * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2654 | — |
| stmt_0 | StmtNode | call | 0x6f2664 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2664 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f2670 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f2670 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2670 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f2670 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2670 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f2670 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6f2674 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f2674 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f2674 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f2674 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f2674 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f2674 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x6f267c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f267c | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934ab8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f267c | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f267c | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f267c | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f267c | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000009, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f2688 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2664 | (ram, 0x329ba0, 8)((unique, 0x10000089, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000089, 8) | inferred |
| 1 | 0x6f2664 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f2670 | *((unique, 0x10000051, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | exact |
| 3 | 0x6f2670 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f2670 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6f2670 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6f2670 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x9, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x9, 8) | inferred |
| 7 | 0x6f2670 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 8 | 0x6f2674 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 9 | 0x6f2674 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f2674 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f2674 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6f2674 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6f2674 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 14 | 0x6f267c | *((unique, 0x10000041, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8) | exact |
| 15 | 0x6f267c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934ab8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934ab8, 8) | inferred |
| 16 | 0x6f267c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f267c | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f267c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f267c | (unique, 0x10000091, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000009, 8) | inferred |
| 20 | 0x6f2688 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2654\n0x6f2688"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2654 | 0x6f2688 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2654\n0x6f268b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2654 | 0x6f268b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLights * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexObserveTrafficLights["CTaskComplexObserveTrafficLights"]
    CTaskComplexObserveTrafficLights_caller["CTaskComplexObserveTrafficLights"]
    CTaskComplexObserveTrafficLights_caller --> CTaskComplexObserveTrafficLights
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexObserveTrafficLights -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexObserveTrafficLights` | `CTaskComplexObserveTrafficLights` | `0x324310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f2664` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943238` | — | — | DATA | No | Yes |
| `0x32431c` | CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | COMPUTED_CALL | Yes | Yes |
| `0x87f7e8` | — | — | INDIRECTION | No | Yes |
| `0x8edb68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLights`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLights {
        CTaskComplex super_CTaskComplex
        CTaskTimer m_timer
        CTaskComplexObserveTrafficLights()
        CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934aa8`
