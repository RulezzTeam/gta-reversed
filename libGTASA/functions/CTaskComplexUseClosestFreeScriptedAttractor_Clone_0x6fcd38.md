# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fcd38` |
| **Signature** | `CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6fcd38` .. `0x6fcd7b` |

## Function Metadata

**Comment:**

TaskBasic.h:2957
DWARF DIE: ee9ef1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fcd38
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

/* TaskBasic.h:2957
   DWARF DIE: ee9ef1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractor * this) */

CTask * __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::Clone
          (CTaskComplexUseClosestFreeScriptedAttractor *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor
                       * this, bool bUseCoverNodesOnly) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 4;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseClosestFreeScriptedAttractor_00935750;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fcd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fcd50` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6fcd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x4, 4)` | Store value to memory address |
| 3 | `0x6fcd60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fcd60` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fcd60` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fcd60` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 7 | `0x6fcd64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x6fcd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 9 | `0x6fcd6c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935750, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fcd6c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fcd6c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fcd6c` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 13 | `0x6fcd78` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000052, 8)` | Return from current function |
| 14 | `0x6fcd78` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 78 | 60 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fcd38 | — |
| stmt_0 | StmtNode | call | 0x6fcd48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fcd50 | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6fcd60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fcd60 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fcd60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fcd60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fcd60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fcd64 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6fcd6c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fcd6c | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935750, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fcd6c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fcd6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fcd6c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6fcd78 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fcd78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fcd48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fcd50 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6fcd60 | *((unique, 0x10000042, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x4, 4) | exact |
| 3 | 0x6fcd60 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fcd60 | (unique, 0x10000022, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fcd60 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fcd60 | (unique, 0x10000042, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8) | inferred |
| 7 | 0x6fcd64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6fcd6c | *((unique, 0x1000003a, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8) | exact |
| 9 | 0x6fcd6c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935750, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935750, 8) | inferred |
| 10 | 0x6fcd6c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fcd6c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fcd6c | (unique, 0x1000004a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000012, 8) | inferred |
| 13 | 0x6fcd78 | return (unique, 0x10000052, 8) |  | (const, 0x0, 8), (unique, 0x10000052, 8) | inferred |
| 14 | 0x6fcd78 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcd38\n0x6fcd78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fcd38 | 0x6fcd78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcd38\n0x6fcd7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fcd38 | 0x6fcd7b | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000052 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fcd48` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fcd50` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8804b0` | — | — | INDIRECTION | No | Yes |
| `0x8f0c48` | — | — | DATA | No | Yes |
| `0x935760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseClosestFreeScriptedAttractor::Clone | CTaskComplexUseClosestFreeScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
