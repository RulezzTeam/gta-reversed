# Function: `Init_AfterRestart`

> **Qualified Name:** `CGarages::Init_AfterRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fdc0` |
| **Signature** | `void Init_AfterRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fdc0` .. `0x31fdcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fdc0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void Init_AfterRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init_AfterRestart @ 0x4d3f64 | CGarages
 */

void CGarages::Init_AfterRestart(void)

{
  Init_AfterRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fdcc` | **CALL** | `` | `(ram, 0x4d3f64, 8)` | Direct function call |
| 1 | `0x31fdcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fdc0 | — |
| stmt_0 | StmtNode | call | 0x31fdcc | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3f64, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fdcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fdcc | (ram, 0x4d3f64, 8)() |  | (ram, 0x4d3f64, 8) | inferred |
| 1 | 0x31fdcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdc0\n0x31fdcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fdc0 | 0x31fdcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdc0\n0x31fdcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fdc0 | 0x31fdcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3f64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init_AfterRestart["Init_AfterRestart"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Init_AfterRestart
    Init2_caller["Init2"]
    Init2_caller --> Init_AfterRestart
    Init_AfterRestart_callee["Init_AfterRestart"]
    Init_AfterRestart -->|"call"| Init_AfterRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init_AfterRestart` | `CGarages` | `0x4d3f64` | `0x31fdcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e24` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f70c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGarages::Init_AfterRestart | CGarages | DATA | Yes | Yes |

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

