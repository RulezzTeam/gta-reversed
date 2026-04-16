# Function: `~CTaskSimpleStandStill`

> **Qualified Name:** `CTaskSimpleStandStill::~CTaskSimpleStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef6c8` |
| **Signature** | `void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6ef6c8` .. `0x6ef6eb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:94
DWARF DIE: ecd7db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef6c8
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* TaskBasic.cpp:94
   DWARF DIE: ecd7db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this) */

void __thiscall CTaskSimpleStandStill::~CTaskSimpleStandStill(CTaskSimpleStandStill *this)

{
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef6d8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6ef6d8` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6ef6e8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6ef6e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef6c8 | — |
| stmt_0 | StmtNode | call | 0x6ef6d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef6d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6ef6e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6ef6e8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef6d8 | (ram, 0x330470, 8)((unique, 0x10000012, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6ef6d8 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6ef6e8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6ef6e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef6c8\n0x6ef6e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef6c8 | 0x6ef6e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef6c8\n0x6ef6eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef6c8 | 0x6ef6eb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleStandStill["~CTaskSimpleStandStill"]
    _CTask_callee["~CTask"]
    _CTaskSimpleStandStill -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleStandStill -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` | `0x6ef6d8` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6ef6e8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f508` | — | — | INDIRECTION | No | Yes |
| `0x8ed000` | — | — | DATA | No | Yes |
| `0x934410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStandStill::~CTaskSimpleStandStill | CTaskSimpleStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
