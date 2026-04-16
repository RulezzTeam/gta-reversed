# Function: `ClearThisPrint`

> **Qualified Name:** `CMessages::ClearThisPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3291c0` |
| **Signature** | `void ClearThisPrint(GxtChar * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3291c0` .. `0x3291cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3291c0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearThisPrint(GxtChar * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearThisPrint @ 0x76ca3c | CMessages
 * TYPE: GxtChar * | GxtChar
 */

void CMessages::ClearThisPrint(GxtChar *pText)

{
  ClearThisPrint(pText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3291cc` | **CALL** | `` | `(ram, 0x76ca3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3291cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3291c0 | — |
| stmt_0 | StmtNode | call | 0x3291cc | 0 |
| expr_1 | ExprNode | None (ram, 0x76ca3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3291cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3291cc | (ram, 0x76ca3c, 8)((register, 0x4000, 8)) |  | (ram, 0x76ca3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3291cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291c0\n0x3291cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3291c0 | 0x3291cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291c0\n0x3291cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3291c0 | 0x3291cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ca3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearThisPrint["ClearThisPrint"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> ClearThisPrint
    ClearThisPrint_callee["ClearThisPrint"]
    ClearThisPrint -->|"call"| ClearThisPrint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearThisPrint` | `CMessages` | `0x76ca3c` | `0x3291cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5154fc` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMessages::ClearThisPrint | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

