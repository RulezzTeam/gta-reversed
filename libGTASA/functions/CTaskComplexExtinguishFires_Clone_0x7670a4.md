# Function: `Clone`

> **Qualified Name:** `CTaskComplexExtinguishFires::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7670a4` |
| **Signature** | `CTask * Clone(CTaskComplexExtinguishFires * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7670a4` .. `0x7670e3` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:164
DWARF DIE: 108dd01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexExtinguishFires * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7670a4
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: CTask * Clone(CTaskComplexExtinguishFires * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskThreatResponse.h:164
   DWARF DIE: 108dd01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexExtinguishFires * this) */

CTask * __thiscall CTaskComplexExtinguishFires::Clone(CTaskComplexExtinguishFires *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexExtinguishFires(CTaskComplexExtinguishFires *
                       this) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexExtinguishFires_0093b850;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7670b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x7670bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x7670c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x7670c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7670c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7670c8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7670cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x7670d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 8 | `0x7670d4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93b850, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7670d4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7670d4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7670d4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 12 | `0x7670e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004a, 8)` | Return from current function |
| 13 | `0x7670e0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 75 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFires * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7670a4 | — |
| stmt_0 | StmtNode | call | 0x7670b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7670bc | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7670c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7670c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7670c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7670c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7670cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7670d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7670d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93b850, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7670d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7670d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7670d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7670e0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7670e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7670b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x7670bc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x7670c8 | *((unique, 0x10000032, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | exact |
| 3 | 0x7670c8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7670c8 | (unique, 0x10000022, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7670c8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7670cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7670d4 | *((unique, 0x1000003a, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | exact |
| 8 | 0x7670d4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93b850, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93b850, 8) | inferred |
| 9 | 0x7670d4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7670d4 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7670d4 | (unique, 0x10000042, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8) | inferred |
| 12 | 0x7670e0 | return (unique, 0x1000004a, 8) |  | (const, 0x0, 8), (unique, 0x1000004a, 8) | inferred |
| 13 | 0x7670e0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7670a4\n0x7670e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7670a4 | 0x7670e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7670a4\n0x7670e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7670a4 | 0x7670e3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFires * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7670b4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7670bc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884478` | — | — | INDIRECTION | No | Yes |
| `0x9014e0` | — | — | DATA | No | Yes |
| `0x93b860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFires::Clone | CTaskComplexExtinguishFires | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
