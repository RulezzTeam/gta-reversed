# Function: `ShutdownForRestart`

> **Qualified Name:** `CShopping::ShutdownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d950` |
| **Signature** | `void ShutdownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d950` .. `0x32d95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d950
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void ShutdownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownForRestart @ 0x52e2b4 | CShopping
 */

void CShopping::ShutdownForRestart(void)

{
  ShutdownForRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d95c` | **CALL** | `` | `(ram, 0x52e2b4, 8)` | Direct function call |
| 1 | `0x32d95c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d950 | — |
| stmt_0 | StmtNode | call | 0x32d95c | 0 |
| expr_1 | ExprNode | None (ram, 0x52e2b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d95c | (ram, 0x52e2b4, 8)() |  | (ram, 0x52e2b4, 8) | inferred |
| 1 | 0x32d95c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d950\n0x32d95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d950 | 0x32d95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d950\n0x32d95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d950 | 0x32d95f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52e2b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownForRestart["ShutdownForRestart"]
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ShutdownForRestart
    ShutdownForRestart_callee["ShutdownForRestart"]
    ShutdownForRestart -->|"call"| ShutdownForRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownForRestart` | `CShopping` | `0x52e2b4` | `0x32d95c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5fec` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CShopping::ShutdownForRestart | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

