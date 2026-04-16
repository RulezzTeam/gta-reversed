# Function: `DeActivateGarage`

> **Qualified Name:** `CGarages::DeActivateGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c1b0` |
| **Signature** | `void DeActivateGarage(Int16 NumGarage)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c1b0` .. `0x31c1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c1b0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void DeActivateGarage(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeActivateGarage @ 0x4d97b8 | CGarages
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CGarages::DeActivateGarage(Int16 NumGarage)

{
  DeActivateGarage(NumGarage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c1bc` | **CALL** | `` | `(ram, 0x4d97b8, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x31c1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c1b0 | — |
| stmt_0 | StmtNode | call | 0x31c1bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4d97b8, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31c1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c1bc | (ram, 0x4d97b8, 8)((register, 0x4000, 2)) |  | (ram, 0x4d97b8, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x31c1bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1b0\n0x31c1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c1b0 | 0x31c1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1b0\n0x31c1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c1b0 | 0x31c1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d97b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeActivateGarage["DeActivateGarage"]
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> DeActivateGarage
    DeActivateGarage_callee["DeActivateGarage"]
    DeActivateGarage -->|"call"| DeActivateGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeActivateGarage` | `CGarages` | `0x4d97b8` | `0x31c1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x510930` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CGarages::DeActivateGarage | CGarages | DATA | Yes | Yes |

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

