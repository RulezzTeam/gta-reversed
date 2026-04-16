# Function: `Clone`

> **Qualified Name:** `CTaskComplexClimb::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fddb4` |
| **Signature** | `CTask * Clone(CTaskComplexClimb * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexClimb` |
| **Class** | `CTaskComplexClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4fddb4` .. `0x4fddf3` |

## Function Metadata

**Comment:**

TaskJumpFall.h:659
DWARF DIE: 6277fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fddb4
 * Qualified namespace: CTaskComplexClimb
 * Class / struct (namespace): CTaskComplexClimb
 * Signature: CTask * Clone(CTaskComplexClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexJump @ 0x3279d0 | CTaskComplexJump
 * TYPE: CTaskComplexClimb * | CTaskComplexClimb
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 */

/* TaskJumpFall.h:659
   DWARF DIE: 6277fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexClimb * this) */

CTask * __thiscall CTaskComplexClimb::Clone(CTaskComplexClimb *this)

{
  CTaskComplexJump *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexClimb(CTaskComplexClimb * this) */
  CTaskComplexJump::CTaskComplexJump(this_00,1);
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexJump_0092bd50;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fddc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x4fddd0` | **CALL** | `` | `(ram, 0x3279d0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x4fdddc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x4fdde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 4 | `0x4fdde4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92bd50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4fdde4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4fdde4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4fdde4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4fdde4` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x4fddf0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000003a, 8)` | Return from current function |
| 10 | `0x4fddf0` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 74 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexClimb * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fddb4 | — |
| stmt_0 | StmtNode | call | 0x4fddc4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4fddd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3279d0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4fdddc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4fdde4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4fdde4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92bd50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fdde4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4fdde4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fdde4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fdde4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | return | 0x4fddf0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4fddf0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fddc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x4fddd0 | (ram, 0x3279d0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3279d0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 2 | 0x4fdddc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4fdde4 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 4 | 0x4fdde4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92bd50, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92bd50, 8) | inferred |
| 5 | 0x4fdde4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4fdde4 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4fdde4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4fdde4 | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x4fddf0 | return (unique, 0x1000003a, 8) |  | (const, 0x0, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x4fddf0 | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fddb4\n0x4fddf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fddb4 | 0x4fddf0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fddb4\n0x4fddf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fddb4 | 0x4fddf3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3279d0, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000003a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    Clone -->|"call"| CTaskComplexJump_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x4fddc4` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x3279d0` | `0x4fddd0` | No | Yes | CTaskComplexJump |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ba0` | — | — | INDIRECTION | No | Yes |
| `0x8b9120` | — | — | DATA | No | Yes |
| `0x92bd60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexClimb::Clone | CTaskComplexClimb | WRITE | Yes | Yes |

## Class Context: `CTaskComplexClimb`

```mermaid
classDiagram
    class CTaskComplexClimb {
        CTaskComplexJump super_CTaskComplexJump
        virtual ~CTaskComplexClimb()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bd40`
