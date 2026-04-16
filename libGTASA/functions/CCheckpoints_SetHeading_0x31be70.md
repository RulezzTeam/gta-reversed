# Function: `SetHeading`

> **Qualified Name:** `CCheckpoints::SetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31be70` |
| **Signature** | `void SetHeading(uint32 nIdentifier, float fHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31be70` .. `0x31be7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31be70
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void SetHeading(uint32 nIdentifier, float fHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHeading @ 0x7e8838 | CCheckpoints
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

void CCheckpoints::SetHeading(uint32 nIdentifier,float fHeading)

{
  SetHeading(nIdentifier,fHeading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31be7c` | **CALL** | `` | `(ram, 0x7e8838, 8), (register, 0x4000, 4), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31be7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| fHeading | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31be70 | — |
| stmt_0 | StmtNode | call | 0x31be7c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e8838, 8), (register, 0x4000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31be7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31be7c | (ram, 0x7e8838, 8)((register, 0x4000, 4), (register, 0x5000, 4)) |  | (ram, 0x7e8838, 8), (register, 0x4000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x31be7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be70\n0x31be7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31be70 | 0x31be7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be70\n0x31be7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31be70 | 0x31be7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | fHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e8838, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHeading["SetHeading"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetHeading
    SetHeading_callee["SetHeading"]
    SetHeading -->|"call"| SetHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHeading` | `CCheckpoints` | `0x7e8838` | `0x31be7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x508bb8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCheckpoints::SetHeading | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

