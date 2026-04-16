# Function: `~CTaskSimpleDoHandSignal`

> **Qualified Name:** `CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72df34` |
| **Signature** | `void ~CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDoHandSignal` |
| **Class** | `CTaskSimpleDoHandSignal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x72df34` .. `0x72df57` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3378
DWARF DIE: f9d485
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72df34
 * Qualified namespace: CTaskSimpleDoHandSignal
 * Class / struct (namespace): CTaskSimpleDoHandSignal
 * Signature: void ~CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleDoHandSignal * | CTaskSimpleDoHandSignal
 */

/* TaskGangs.cpp:3378
   DWARF DIE: f9d485
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this) */

void __thiscall CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal *this)

{
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72df44` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x72df44` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x72df54` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x72df54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDoHandSignal * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72df34 | — |
| stmt_0 | StmtNode | call | 0x72df44 | 0 |
| expr_1 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72df44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x72df54 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x72df54 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72df44 | (ram, 0x330470, 8)((unique, 0x10000012, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x72df44 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x72df54 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x72df54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72df34\n0x72df54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72df34 | 0x72df54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72df34\n0x72df57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72df34 | 0x72df57 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDoHandSignal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleDoHandSignal["~CTaskSimpleDoHandSignal"]
    _CTask_callee["~CTask"]
    _CTaskSimpleDoHandSignal -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleDoHandSignal -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` | `0x72df44` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x72df54` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882530` | — | — | INDIRECTION | No | Yes |
| `0x8f91d0` | — | — | DATA | No | Yes |
| `0x938ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDoHandSignal`

```mermaid
classDiagram
    class CTaskSimpleDoHandSignal {
        CTaskSimple super_CTaskSimple
        bool8 m_initialised
        CTaskSimpleDoHandSignal()
        CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ab0`
