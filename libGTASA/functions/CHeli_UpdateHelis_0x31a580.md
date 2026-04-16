# Function: `UpdateHelis`

> **Qualified Name:** `CHeli::UpdateHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a580` |
| **Signature** | `void UpdateHelis(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a580` .. `0x31a58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a580
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void UpdateHelis(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateHelis @ 0x795608 | CHeli
 */

void CHeli::UpdateHelis(void)

{
  UpdateHelis();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a58c` | **CALL** | `` | `(ram, 0x795608, 8)` | Direct function call |
| 1 | `0x31a58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a580 | — |
| stmt_0 | StmtNode | call | 0x31a58c | 0 |
| expr_1 | ExprNode | None (ram, 0x795608, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a58c | (ram, 0x795608, 8)() |  | (ram, 0x795608, 8) | inferred |
| 1 | 0x31a58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a580\n0x31a58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a580 | 0x31a58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a580\n0x31a58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a580 | 0x31a58f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x795608, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateHelis["UpdateHelis"]
    Process_caller["Process"]
    Process_caller --> UpdateHelis
    UpdateHelis_callee["UpdateHelis"]
    UpdateHelis -->|"call"| UpdateHelis_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateHelis` | `CHeli` | `0x795608` | `0x31a58c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d63f8` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6714` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CHeli::UpdateHelis | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
