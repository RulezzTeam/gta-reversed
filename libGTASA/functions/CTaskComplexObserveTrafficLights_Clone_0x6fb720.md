# Function: `Clone`

> **Qualified Name:** `CTaskComplexObserveTrafficLights::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb720` |
| **Signature** | `CTask * Clone(CTaskComplexObserveTrafficLights * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLights` |
| **Class** | `CTaskComplexObserveTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6fb720` .. `0x6fb763` |

## Function Metadata

**Comment:**

TaskBasic.h:1107
DWARF DIE: ee8779
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexObserveTrafficLights * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb720
 * Qualified namespace: CTaskComplexObserveTrafficLights
 * Class / struct (namespace): CTaskComplexObserveTrafficLights
 * Signature: CTask * Clone(CTaskComplexObserveTrafficLights * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexObserveTrafficLights * | CTaskComplexObserveTrafficLights
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskBasic.h:1107
   DWARF DIE: ee8779
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexObserveTrafficLights * this) */

CTask * __thiscall CTaskComplexObserveTrafficLights::Clone(CTaskComplexObserveTrafficLights *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void
                       CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].super_CTask.m_pParent = 0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexObserveTrafficLights_00934ab8
  ;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fb738` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6fb744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x6fb744` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fb744` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fb744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fb744` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x6fb748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6fb748` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6fb748` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fb748` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fb74c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x6fb754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8)` | Store value to memory address |
| 13 | `0x6fb754` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934ab8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fb754` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fb754` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fb754` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 17 | `0x6fb760` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000072, 8)` | Return from current function |
| 18 | `0x6fb760` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 83 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLights * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb720 | — |
| stmt_0 | StmtNode | call | 0x6fb730 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fb738 | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6fb744 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fb744 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb744 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fb744 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fb744 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6fb748 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb748 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb748 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb748 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb74c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6fb754 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fb754 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934ab8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb754 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb754 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb754 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6fb760 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000072, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb760 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb730 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fb738 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6fb744 | *((unique, 0x10000062, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | exact |
| 3 | 0x6fb744 | (unique, 0x1000001a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fb744 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fb744 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6fb744 | (unique, 0x10000062, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000062, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x6fb748 | *((unique, 0x10000052, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 8) | exact |
| 8 | 0x6fb748 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6fb748 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fb748 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fb74c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6fb754 | *((unique, 0x1000005a, 8)) = (unique, 0x1000006a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8) | exact |
| 13 | 0x6fb754 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934ab8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934ab8, 8) | inferred |
| 14 | 0x6fb754 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fb754 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fb754 | (unique, 0x1000006a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000012, 8) | inferred |
| 17 | 0x6fb760 | return (unique, 0x10000072, 8) |  | (const, 0x0, 8), (unique, 0x10000072, 8) | inferred |
| 18 | 0x6fb760 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb720\n0x6fb760"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb720 | 0x6fb760 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb720\n0x6fb763"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb720 | 0x6fb763 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLights * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000072 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fb730` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fb738` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880270` | — | — | INDIRECTION | No | Yes |
| `0x8f0428` | — | — | DATA | No | Yes |
| `0x934ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLights::Clone | CTaskComplexObserveTrafficLights | WRITE | Yes | Yes |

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
