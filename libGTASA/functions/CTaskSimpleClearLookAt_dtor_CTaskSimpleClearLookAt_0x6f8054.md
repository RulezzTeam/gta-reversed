# Function: `~CTaskSimpleClearLookAt`

> **Qualified Name:** `CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8054` |
| **Signature** | `void ~CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClearLookAt` |
| **Class** | `CTaskSimpleClearLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6f8054` .. `0x6f8077` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5722
DWARF DIE: ee3298
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8054
 * Qualified namespace: CTaskSimpleClearLookAt
 * Class / struct (namespace): CTaskSimpleClearLookAt
 * Signature: void ~CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleClearLookAt * | CTaskSimpleClearLookAt
 */

/* TaskBasic.cpp:5722
   DWARF DIE: ee3298
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this) */

void __thiscall CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt(CTaskSimpleClearLookAt *this)

{
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8064` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6f8064` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6f8074` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6f8074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleClearLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8054 | — |
| stmt_0 | StmtNode | call | 0x6f8064 | 0 |
| expr_1 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8064 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6f8074 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f8074 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8064 | (ram, 0x330470, 8)((unique, 0x10000012, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6f8064 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6f8074 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6f8074 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8054\n0x6f8074"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8054 | 0x6f8074 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8054\n0x6f8077"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8054 | 0x6f8077 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClearLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleClearLookAt["~CTaskSimpleClearLookAt"]
    _CTask_callee["~CTask"]
    _CTaskSimpleClearLookAt -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleClearLookAt -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` | `0x6f8064` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f8074` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe10` | — | — | INDIRECTION | No | Yes |
| `0x8ef360` | — | — | DATA | No | Yes |
| `0x9356f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClearLookAt`

```mermaid
classDiagram
    class CTaskSimpleClearLookAt {
        CTaskSimple super_CTaskSimple
        CTaskSimpleClearLookAt()
        CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9356d8`
