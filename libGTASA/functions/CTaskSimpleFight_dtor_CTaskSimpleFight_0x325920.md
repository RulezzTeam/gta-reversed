# Function: `~CTaskSimpleFight`

> **Qualified Name:** `CTaskSimpleFight::~CTaskSimpleFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325920` |
| **Signature** | `void ~CTaskSimpleFight(CTaskSimpleFight * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325920` .. `0x32592f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325920
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void ~CTaskSimpleFight(CTaskSimpleFight * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleFight @ 0x6d9ad4 | CTaskSimpleFight
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

void __thiscall CTaskSimpleFight::~CTaskSimpleFight(CTaskSimpleFight *this)

{
  ~CTaskSimpleFight(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32592c` | **CALL** | `` | `(ram, 0x6d9ad4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32592c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleFight * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325920 | — |
| stmt_0 | StmtNode | call | 0x32592c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d9ad4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32592c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32592c | (ram, 0x6d9ad4, 8)((register, 0x4000, 8)) |  | (ram, 0x6d9ad4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32592c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325920\n0x32592c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325920 | 0x32592c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325920\n0x32592f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325920 | 0x32592f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d9ad4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleFight["~CTaskSimpleFight"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CTaskSimpleFight
    _CTaskSimpleFight_callee["~CTaskSimpleFight"]
    _CTaskSimpleFight -->|"call"| _CTaskSimpleFight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9ad4` | `0x32592c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72d138` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
