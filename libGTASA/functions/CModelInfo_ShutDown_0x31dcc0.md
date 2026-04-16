# Function: `ShutDown`

> **Qualified Name:** `CModelInfo::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dcc0` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dcc0` .. `0x31dccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dcc0
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutDown @ 0x55c350 | CModelInfo
 */

void CModelInfo::ShutDown(void)

{
  ShutDown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dccc` | **CALL** | `` | `(ram, 0x55c350, 8)` | Direct function call |
| 1 | `0x31dccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31dcc0 | — |
| stmt_0 | StmtNode | call | 0x31dccc | 0 |
| expr_1 | ExprNode | None (ram, 0x55c350, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dccc | (ram, 0x55c350, 8)() |  | (ram, 0x55c350, 8) | inferred |
| 1 | 0x31dccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcc0\n0x31dccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dcc0 | 0x31dccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcc0\n0x31dccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dcc0 | 0x31dccf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ShutDown
    ShutDown_callee["ShutDown"]
    ShutDown -->|"call"| ShutDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutDown` | `CModelInfo` | `0x55c350` | `0x31dccc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c08` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CModelInfo::ShutDown | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

