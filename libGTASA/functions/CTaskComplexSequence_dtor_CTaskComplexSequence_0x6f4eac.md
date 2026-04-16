# Function: `~CTaskComplexSequence`

> **Qualified Name:** `CTaskComplexSequence::~CTaskComplexSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4eac` |
| **Signature** | `void ~CTaskComplexSequence(CTaskComplexSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f4eac` .. `0x6f4ee7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3601
DWARF DIE: ede2e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSequence(CTaskComplexSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4eac
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void ~CTaskComplexSequence(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3601
   DWARF DIE: ede2e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexSequence(CTaskComplexSequence * this) */

void __thiscall CTaskComplexSequence::~CTaskComplexSequence(CTaskComplexSequence *this)

{
                    /* Begin: inline void ~CTaskComplexSequence(CTaskComplexSequence * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSequence_00935118;
  Flush(this);
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x6f4ec8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x935118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4ec8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f4ec8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f4ec8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4ec8` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x6f4ecc` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6f4ed4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 8 | `0x6f4ed4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4ee4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6f4ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 84 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4eac | — |
| stmt_0 | StmtNode | store | 0x6f4ec8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4ec8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x935118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4ec8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f4ecc | 6 |
| expr_13 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f4ed4 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4ed4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6f4ee4 | 9 |
| expr_19 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6f4ee4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4ec8 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x6f4ec8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x935118, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x935118, 8) | inferred |
| 2 | 0x6f4ec8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f4ec8 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f4ec8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f4ec8 | (unique, 0x1000003b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x6f4ecc | (ram, 0x6f4dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6f4ed4 | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 8 | 0x6f4ed4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x6f4ee4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6f4ee4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4eac\n0x6f4ee4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4eac | 0x6f4ee4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4eac\n0x6f4ee7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4eac | 0x6f4ee7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x6f4dc8, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSequence["~CTaskComplexSequence"]
    Flush_callee["Flush"]
    _CTaskComplexSequence -->|"call"| Flush_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSequence -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSequence -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f4ecc` | No | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f4ed4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f4ee4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fac0` | — | — | INDIRECTION | No | Yes |
| `0x8ee600` | — | — | DATA | No | Yes |
| `0x935120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
