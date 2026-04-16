# Function: `CloseHideOutGaragesBeforeSave`

> **Qualified Name:** `CGarages::CloseHideOutGaragesBeforeSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b7e0` |
| **Signature** | `void CloseHideOutGaragesBeforeSave(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b7e0` .. `0x31b7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b7e0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void CloseHideOutGaragesBeforeSave(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CloseHideOutGaragesBeforeSave @ 0x4da4c8 | CGarages
 */

void CGarages::CloseHideOutGaragesBeforeSave(void)

{
  CloseHideOutGaragesBeforeSave();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b7ec` | **CALL** | `` | `(ram, 0x4da4c8, 8)` | Direct function call |
| 1 | `0x31b7ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b7e0 | — |
| stmt_0 | StmtNode | call | 0x31b7ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4da4c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b7ec | (ram, 0x4da4c8, 8)() |  | (ram, 0x4da4c8, 8) | inferred |
| 1 | 0x31b7ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7e0\n0x31b7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b7e0 | 0x31b7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7e0\n0x31b7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b7e0 | 0x31b7ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da4c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CloseHideOutGaragesBeforeSave["CloseHideOutGaragesBeforeSave"]
    Save_caller["Save"]
    Save_caller --> CloseHideOutGaragesBeforeSave
    Update_caller["Update"]
    Update_caller --> CloseHideOutGaragesBeforeSave
    Load_caller["Load"]
    Load_caller --> CloseHideOutGaragesBeforeSave
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> CloseHideOutGaragesBeforeSave
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    CloseHideOutGaragesBeforeSave -->|"call"| CloseHideOutGaragesBeforeSave_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CGarages` | `0x67ce3c` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Load` | `CGarages` | `0x67d1e8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x4da4c8` | `0x31b7ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caa9c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddfc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce08c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce340` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ce60` | CGarages::Save | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d214` | CGarages::Load | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGarages::CloseHideOutGaragesBeforeSave | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

