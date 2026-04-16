# Function: `ShutDown`

> **Qualified Name:** `CPools::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba20` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba20` .. `0x31ba2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba20
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutDown @ 0x5f1d44 | CPools
 */

void CPools::ShutDown(void)

{
  ShutDown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba2c` | **CALL** | `` | `(ram, 0x5f1d44, 8)` | Direct function call |
| 1 | `0x31ba2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ba20 | — |
| stmt_0 | StmtNode | call | 0x31ba2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f1d44, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ba2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba2c | (ram, 0x5f1d44, 8)() |  | (ram, 0x5f1d44, 8) | inferred |
| 1 | 0x31ba2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba20\n0x31ba2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba20 | 0x31ba2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba20\n0x31ba2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba20 | 0x31ba2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1d44, 8) |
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
| `ShutDown` | `CPools` | `0x5f1d44` | `0x31ba2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c68` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPools::ShutDown | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

