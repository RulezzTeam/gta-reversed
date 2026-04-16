# Function: `InitCranes`

> **Qualified Name:** `CCranes::InitCranes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b110` |
| **Signature** | `void InitCranes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b110` .. `0x31b11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b110
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: void InitCranes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitCranes @ 0x790878 | CCranes
 */

void CCranes::InitCranes(void)

{
  InitCranes();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b11c` | **CALL** | `` | `(ram, 0x790878, 8)` | Direct function call |
| 1 | `0x31b11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b110 | — |
| stmt_0 | StmtNode | call | 0x31b11c | 0 |
| expr_1 | ExprNode | None (ram, 0x790878, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b11c | (ram, 0x790878, 8)() |  | (ram, 0x790878, 8) | inferred |
| 1 | 0x31b11c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b110\n0x31b11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b110 | 0x31b11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b110\n0x31b11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b110 | 0x31b11f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790878, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitCranes["InitCranes"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitCranes
    Init2_caller["Init2"]
    Init2_caller --> InitCranes
    InitCranes_callee["InitCranes"]
    InitCranes -->|"call"| InitCranes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitCranes` | `CCranes` | `0x790878` | `0x31b11c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5ea4` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f748` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCranes::InitCranes | CCranes | DATA | Yes | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

