# Function: `Clear`

> **Qualified Name:** `CSkidmarks::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b520` |
| **Signature** | `void Clear(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b520` .. `0x32b52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b520
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Clear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x7e2ee4 | CSkidmarks
 */

void CSkidmarks::Clear(void)

{
  Clear();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b52c` | **CALL** | `` | `(ram, 0x7e2ee4, 8)` | Direct function call |
| 1 | `0x32b52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b520 | — |
| stmt_0 | StmtNode | call | 0x32b52c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e2ee4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b52c | (ram, 0x7e2ee4, 8)() |  | (ram, 0x7e2ee4, 8) | inferred |
| 1 | 0x32b52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b520\n0x32b52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b520 | 0x32b52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b520\n0x32b52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b520 | 0x32b52f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e2ee4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Clear
    Clear_callee["Clear"]
    Clear -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `CSkidmarks` | `0x7e2ee4` | `0x32b52c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d34` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CSkidmarks::Clear | CSkidmarks | DATA | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

