# Function: `Init`

> **Qualified Name:** `CGridRef::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a810` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a810` .. `0x32a81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a810
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7d27b8 | CGridRef
 */

void CGridRef::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a81c` | **CALL** | `` | `(ram, 0x7d27b8, 8)` | Direct function call |
| 1 | `0x32a81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a810 | — |
| stmt_0 | StmtNode | call | 0x32a81c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d27b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a81c | (ram, 0x7d27b8, 8)() |  | (ram, 0x7d27b8, 8) | inferred |
| 1 | 0x32a81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a810\n0x32a81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a810 | 0x32a81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a810\n0x32a81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a810 | 0x32a81f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d27b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init2_caller["Init2"]
    Init2_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CGridRef` | `0x7d27b8` | `0x32a81c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f774` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGridRef::Init | CGridRef | DATA | Yes | Yes |

## Class Context: `CGridRef`

```mermaid
classDiagram
    class CGridRef {
        undefined ?
        Init()
        Init()
        GetGridRefPositions()
        GetGridRefPositions()
        GetAreaName()
    }
    note "No inheritance relations found"
```

