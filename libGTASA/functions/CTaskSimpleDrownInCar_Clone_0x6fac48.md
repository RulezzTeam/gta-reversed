# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDrownInCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fac48` |
| **Signature** | `CTask * Clone(CTaskSimpleDrownInCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDrownInCar` |
| **Class** | `CTaskSimpleDrownInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6fac48` .. `0x6fac83` |

## Function Metadata

**Comment:**

TaskBasic.h:654
DWARF DIE: ee7d1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDrownInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fac48
 * Qualified namespace: CTaskSimpleDrownInCar
 * Class / struct (namespace): CTaskSimpleDrownInCar
 * Signature: CTask * Clone(CTaskSimpleDrownInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDrownInCar * | CTaskSimpleDrownInCar
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:654
   DWARF DIE: ee7d1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDrownInCar * this) */

CTask * __thiscall CTaskSimpleDrownInCar::Clone(CTaskSimpleDrownInCar *this)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleDrownInCar(CTaskSimpleDrownInCar * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDrownInCar_00934758
  ;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fac58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x6fac60` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 2 | `0x6fac60` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6fac6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x6fac74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 5 | `0x6fac74` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934758, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fac74` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fac74` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fac74` | **CAST** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 9 | `0x6fac74` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 10 | `0x6fac80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 72 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrownInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDrownInCar * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fac48 | — |
| stmt_0 | StmtNode | call | 0x6fac58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fac60 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fac60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fac6c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6fac74 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fac74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934758, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fac74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fac74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fac74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fac74 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6fac80 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fac58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6fac60 | (ram, 0x32b7f0, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000002a, 8) | inferred |
| 2 | 0x6fac60 | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6fac6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x6fac74 | *((unique, 0x10000022, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000003a, 8) | exact |
| 5 | 0x6fac74 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934758, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934758, 8) | inferred |
| 6 | 0x6fac74 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fac74 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fac74 | (unique, 0x1000001a, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000032, 8) | inferred |
| 9 | 0x6fac74 | (unique, 0x1000003a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8) | inferred |
| 10 | 0x6fac80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fac48\n0x6fac80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fac48 | 0x6fac80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fac48\n0x6fac83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fac48 | 0x6fac83 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrownInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fac58` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fac60` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801a0` | — | — | INDIRECTION | No | Yes |
| `0x8f00f8` | — | — | DATA | No | Yes |
| `0x934768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDrownInCar::Clone | CTaskSimpleDrownInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDrownInCar`

```mermaid
classDiagram
    class CTaskSimpleDrownInCar {
        CTaskSimple super_CTaskSimple
        CTaskSimpleDrownInCar()
        CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934748`
