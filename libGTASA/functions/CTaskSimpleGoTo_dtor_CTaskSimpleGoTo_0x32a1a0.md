# Function: `~CTaskSimpleGoTo`

> **Qualified Name:** `CTaskSimpleGoTo::~CTaskSimpleGoTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a1a0` |
| **Signature** | `void ~CTaskSimpleGoTo(CTaskSimpleGoTo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a1a0` .. `0x32a1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a1a0
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void ~CTaskSimpleGoTo(CTaskSimpleGoTo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleGoTo @ 0x7316d4 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 */

void __thiscall CTaskSimpleGoTo::~CTaskSimpleGoTo(CTaskSimpleGoTo *this)

{
  ~CTaskSimpleGoTo(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1ac` | **CALL** | `` | `(ram, 0x7316d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoTo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1a0 | — |
| stmt_0 | StmtNode | call | 0x32a1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7316d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1ac | (ram, 0x7316d4, 8)((register, 0x4000, 8)) |  | (ram, 0x7316d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a1ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1a0\n0x32a1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1a0 | 0x32a1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1a0\n0x32a1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a1a0 | 0x32a1af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoTo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGoTo["~CTaskSimpleGoTo"]
    _CTaskSimpleGoToPointFine_caller["~CTaskSimpleGoToPointFine"]
    _CTaskSimpleGoToPointFine_caller --> _CTaskSimpleGoTo
    _CTaskSimpleGoTo_callee["~CTaskSimpleGoTo"]
    _CTaskSimpleGoTo -->|"call"| _CTaskSimpleGoTo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x72b140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x7316d4` | `0x32a1ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72b13c` | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | UNCONDITIONAL_JUMP | No | Yes |
| `0x72b150` | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimpleGoTo::~CTaskSimpleGoTo | CTaskSimpleGoTo | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
