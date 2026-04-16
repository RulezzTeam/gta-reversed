# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractorSprint::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a700` |
| **Signature** | `CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55a700` .. `0x55a747` |

## Function Metadata

**Comment:**

TaskBasic.h:3034
DWARF DIE: 7ef27a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a700
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Signature: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractorSprint * | CTaskComplexUseClosestFreeScriptedAttractorSprint
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

/* TaskBasic.h:3034
   DWARF DIE: 7ef27a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)
    */

CTask * __thiscall
CTaskComplexUseClosestFreeScriptedAttractorSprint::Clone
          (CTaskComplexUseClosestFreeScriptedAttractorSprint *this)

{
  CTaskComplexUseClosestFreeScriptedAttractor *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
  CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
            (this_00,false);
  this_00->m_iMoveState = 7;
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseClosestFreeScriptedAttractor_0092ec70;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x55a71c` | **CALL** | `` | `(ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x55a72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 3 | `0x55a72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55a730` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x55a738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 6 | `0x55a738` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92ec70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55a738` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55a738` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55a738` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55a738` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 11 | `0x55a744` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000042, 8)` | Return from current function |
| 12 | `0x55a744` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 86 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractorSprint * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a700 | — |
| stmt_0 | StmtNode | call | 0x55a710 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x55a71c | 1 |
| expr_3 | ExprNode | None (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | store | 0x55a72c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55a72c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55a730 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55a738 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55a738 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92ec70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55a738 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55a738 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55a738 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55a738 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55a744 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (unique, 0x10000042, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55a744 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a710 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x55a71c | (ram, 0x32d4a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 2 | 0x55a72c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 3 | 0x55a72c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x55a730 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x55a738 | *((unique, 0x10000032, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | exact |
| 6 | 0x55a738 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec70, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92ec70, 8) | inferred |
| 7 | 0x55a738 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55a738 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55a738 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55a738 | (unique, 0x1000003a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8) | inferred |
| 11 | 0x55a744 | return (unique, 0x10000042, 8) |  | (const, 0x0, 8), (unique, 0x10000042, 8) | inferred |
| 12 | 0x55a744 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a700\n0x55a744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a700 | 0x55a744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a700\n0x55a747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a700 | 0x55a747 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000042 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    Clone -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55a710` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x55a71c` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875420` | — | — | INDIRECTION | No | Yes |
| `0x8c2fe0` | — | — | DATA | No | Yes |
| `0x92ec80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseClosestFreeScriptedAttractorSprint::Clone | CTaskComplexUseClosestFreeScriptedAttractorSprint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractorSprint`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractorSprint {
        CTaskComplexUseClosestFreeScriptedAttractor super_CTaskComplexUseClosestFreeScriptedAttractor
        virtual ~CTaskComplexUseClosestFreeScriptedAttractorSprint()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ec60`
