# Function: `~CTaskComplexSequence`

> **Qualified Name:** `CTaskComplexSequence::~CTaskComplexSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4d94` |
| **Signature** | `void ~CTaskComplexSequence(CTaskComplexSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6f4d94` .. `0x6f4dc7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3601
DWARF DIE: ede269
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSequence(CTaskComplexSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4d94
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void ~CTaskComplexSequence(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3601
   DWARF DIE: ede269
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexSequence(CTaskComplexSequence * this) */

void __thiscall CTaskComplexSequence::~CTaskComplexSequence(CTaskComplexSequence *this)

{
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSequence_00935118;
  Flush(this);
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x6f4db0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4db0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f4db0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f4db0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4db0` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x6f4db4` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6f4dc4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 8 | `0x6f4dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x6f4dc4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 30 | 70 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4d94 | — |
| stmt_0 | StmtNode | store | 0x6f4db0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4db0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4db0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4db0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4db0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4db0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f4db4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f4dc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6f4dc4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4db0 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x6f4db0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935118, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935118, 8) | inferred |
| 2 | 0x6f4db0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f4db0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f4db0 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f4db0 | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x6f4db4 | (ram, 0x6f4dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6f4dc4 | (ram, 0x31e360, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000003a, 8) | inferred |
| 8 | 0x6f4dc4 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x6f4dc4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4d94\n0x6f4dc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4d94 | 0x6f4dc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4d94\n0x6f4dc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4d94 | 0x6f4dc7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x6f4dc8, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSequence["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller --> _CTaskComplexSequence
    Flush_callee["Flush"]
    _CTaskComplexSequence -->|"call"| Flush_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSequence -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f4db4` | No | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f4dc4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b18` | — | — | DATA | No | Yes |
| `0x3274dc` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | COMPUTED_CALL | Yes | Yes |
| `0x87fab0` | — | — | INDIRECTION | No | Yes |
| `0x8ee5c0` | — | — | DATA | No | Yes |
| `0x935118` | — | — | DATA | No | Yes |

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
