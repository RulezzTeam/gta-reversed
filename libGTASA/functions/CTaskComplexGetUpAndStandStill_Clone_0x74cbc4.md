# Function: `Clone`

> **Qualified Name:** `CTaskComplexGetUpAndStandStill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cbc4` |
| **Signature** | `CTask * Clone(CTaskComplexGetUpAndStandStill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGetUpAndStandStill` |
| **Class** | `CTaskComplexGetUpAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x74cbc4` .. `0x74cbff` |

## Function Metadata

**Comment:**

TaskJumpFall.h:75
DWARF DIE: 1004d10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGetUpAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cbc4
 * Qualified namespace: CTaskComplexGetUpAndStandStill
 * Class / struct (namespace): CTaskComplexGetUpAndStandStill
 * Signature: CTask * Clone(CTaskComplexGetUpAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexGetUpAndStandStill * | CTaskComplexGetUpAndStandStill
 */

/* TaskJumpFall.h:75
   DWARF DIE: 1004d10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGetUpAndStandStill * this) */

CTask * __thiscall CTaskComplexGetUpAndStandStill::Clone(CTaskComplexGetUpAndStandStill *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGetUpAndStandStill_0093a1e8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cbd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x74cbdc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x74cbe8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x74cbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 4 | `0x74cbf0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a1e8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74cbf0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74cbf0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74cbf0` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x74cbfc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000032, 8)` | Return from current function |
| 9 | `0x74cbfc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 72 | 52 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGetUpAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cbc4 | — |
| stmt_0 | StmtNode | call | 0x74cbd4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x74cbdc | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74cbe8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x74cbf0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74cbf0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a1e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74cbf0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74cbf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74cbf0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | return | 0x74cbfc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74cbfc | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cbd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x74cbdc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x74cbe8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x74cbf0 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 4 | 0x74cbf0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a1e8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a1e8, 8) | inferred |
| 5 | 0x74cbf0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74cbf0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74cbf0 | (unique, 0x1000002a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x74cbfc | return (unique, 0x10000032, 8) |  | (const, 0x0, 8), (unique, 0x10000032, 8) | inferred |
| 9 | 0x74cbfc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cbc4\n0x74cbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cbc4 | 0x74cbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cbc4\n0x74cbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cbc4 | 0x74cbff | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetUpAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000032 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74cbd4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74cbdc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883780` | — | — | INDIRECTION | No | Yes |
| `0x8fddf0` | — | — | DATA | No | Yes |
| `0x93a1f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetUpAndStandStill::Clone | CTaskComplexGetUpAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetUpAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGetUpAndStandStill {
        CTaskComplex super_CTaskComplex
        CTaskComplexGetUpAndStandStill()
        CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a1d8`
