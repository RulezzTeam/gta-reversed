# Function: `GetPercentageTagged`

> **Qualified Name:** `CTagManager::GetPercentageTagged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be40` |
| **Signature** | `int GetPercentageTagged(void)` |
| **Return Type** | `int` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be40` .. `0x32be4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be40
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: int GetPercentageTagged(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPercentageTagged @ 0x531210 | CTagManager
 * TYPE: int | int
 */

int CTagManager::GetPercentageTagged(void)

{
  int iVar1;
  
  iVar1 = GetPercentageTagged();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x531210, 8)` | Direct function call |
| 1 | `0x32be4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be40 | — |
| stmt_0 | StmtNode | call | 0x32be4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x531210, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32be4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be4c | (register, 0x4000, 4) = (ram, 0x531210, 8)() | (register, 0x4000, 4) | (ram, 0x531210, 8) | inferred |
| 1 | 0x32be4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be40\n0x32be4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be40 | 0x32be4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be40\n0x32be4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be40 | 0x32be4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531210, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPercentageTagged["GetPercentageTagged"]
    UpdateRespectStat_caller["UpdateRespectStat"]
    UpdateRespectStat_caller --> GetPercentageTagged
    GetPercentageTagged_callee["GetPercentageTagged"]
    GetPercentageTagged -->|"call"| GetPercentageTagged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRespectStat` | `CStats` | `0x5fe304` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPercentageTagged` | `CTagManager` | `0x531210` | `0x32be4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fe430` | CStats::UpdateRespectStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTagManager::GetPercentageTagged | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

