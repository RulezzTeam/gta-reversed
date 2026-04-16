# Function: `~CTask`

> **Qualified Name:** `CTask::~CTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d734c` |
| **Signature** | `void ~CTask(CTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d734c` .. `0x6d734f` |

## Function Metadata

**Comment:**

Task.cpp:15
DWARF DIE: e7bec3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTask(CTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d734c
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void ~CTask(CTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: undefined * | undefined
 */

/* Task.cpp:15
   DWARF DIE: e7bec3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTask(CTask * this) */

void __thiscall CTask::~CTask(CTask *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x6d7350);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d734c` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x6d7350, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d734c` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x6d734c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x6d734c` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d734c | — |
| stmt_0 | StmtNode | call | 0x6d734c | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x6d7350, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d734c | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d734c | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d734c | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d734c | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x6d7350, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x6d7350, 8) | inferred |
| 1 | 0x6d734c | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x6d734c | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x6d734c | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d734c\n0x6d734c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d734c | 0x6d734c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d734c\n0x6d734f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d734c | 0x6d734f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CTask["~CTask"]
    None_callee[""]
    _CTask -->|"call"| None_callee
    None_callee[""]
    _CTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x6d734c` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x6d734c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ea18` | — | — | INDIRECTION | No | Yes |
| `0x8ea0f8` | — | — | DATA | No | Yes |
| `0x9333f0` | — | — | DATA | No | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
