# Function: `~CTaskSimpleSetStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef944` |
| **Signature** | `void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6ef944` .. `0x6ef947` |

## Function Metadata

**Comment:**

TaskBasic.cpp:176
DWARF DIE: ed13b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef944
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x6d7348 | CTask
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 */

/* TaskBasic.cpp:176
   DWARF DIE: ed13b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace *
   this) */

void __thiscall
CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace *this)

{
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33047c` | **CALL** | `` | `(ram, 0x6d7348, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x33047c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x33047c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330470 | — |
| stmt_0 | StmtNode | call | 0x33047c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7348, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33047c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33047c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33047c | (ram, 0x6d7348, 8)((unique, 0x10000009, 8)) |  | (ram, 0x6d7348, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x33047c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x33047c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330470\n0x6ef944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330470 | 0x6ef944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef944\n0x6ef947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef944 | 0x6ef947 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetStayInSamePlace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSetStayInSamePlace["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace_caller["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace_caller --> _CTaskSimpleSetStayInSamePlace
    _CTask_callee["~CTask"]
    _CTaskSimpleSetStayInSamePlace -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x32ecb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x6d7348` | `0x33047c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948708` | — | — | DATA | No | Yes |
| `0x32ecbc` | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | COMPUTED_CALL | Yes | Yes |
| `0x87f528` | — | — | INDIRECTION | No | Yes |
| `0x8ed088` | — | — | DATA | No | Yes |
| `0x934470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x330470` | CTask::~CTask | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleSetStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bStayInSamePlace
        CTaskSimpleSetStayInSamePlace()
        ProcessPed()
        ~CTaskSimpleSetStayInSamePlace()
        CTaskSimpleSetStayInSamePlace()
        virtual ~CTaskSimpleSetStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934460`
