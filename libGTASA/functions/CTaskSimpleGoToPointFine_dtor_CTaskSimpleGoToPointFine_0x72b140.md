# Function: `~CTaskSimpleGoToPointFine`

> **Qualified Name:** `CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b140` |
| **Signature** | `void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x72b140` .. `0x72b163` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1622
DWARF DIE: f99e17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b140
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleGoTo @ 0x32a1a0 | CTaskSimpleGoTo
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 */

/* TaskGangs.cpp:1622
   DWARF DIE: f99e17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this) */

void __thiscall CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine *this)

{
  CTaskSimpleGoTo::~CTaskSimpleGoTo(&this->super_CTaskSimpleGoTo);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b150` | **CALL** | `` | `(ram, 0x32a1a0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x72b150` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b160` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x72b160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b140 | — |
| stmt_0 | StmtNode | call | 0x72b150 | 0 |
| expr_1 | ExprNode | None (ram, 0x32a1a0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b150 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x72b160 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x72b160 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b150 | (ram, 0x32a1a0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32a1a0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x72b150 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72b160 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x72b160 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b140\n0x72b160"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b140 | 0x72b160 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b140\n0x72b163"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b140 | 0x72b163 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a1a0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGoToPointFine["~CTaskSimpleGoToPointFine"]
    _CTaskSimpleGoTo_callee["~CTaskSimpleGoTo"]
    _CTaskSimpleGoToPointFine -->|"call"| _CTaskSimpleGoTo_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleGoToPointFine -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x32a1a0` | `0x72b150` | No | Yes | ~CTaskSimpleGoTo |
| `operator_delete` | `CTask` | `0x326c30` | `0x72b160` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823d0` | — | — | INDIRECTION | No | Yes |
| `0x8f8bf8` | — | — | DATA | No | Yes |
| `0x938880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
