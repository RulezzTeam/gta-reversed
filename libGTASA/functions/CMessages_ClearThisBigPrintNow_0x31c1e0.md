# Function: `ClearThisBigPrintNow`

> **Qualified Name:** `CMessages::ClearThisBigPrintNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c1e0` |
| **Signature** | `void ClearThisBigPrintNow(UInt32 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c1e0` .. `0x31c1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c1e0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearThisBigPrintNow(UInt32 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearThisBigPrintNow @ 0x76cef8 | CMessages
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CMessages::ClearThisBigPrintNow(UInt32 Row)

{
  ClearThisBigPrintNow(Row);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c1ec` | **CALL** | `` | `(ram, 0x76cef8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31c1ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Row | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Row | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c1e0 | — |
| stmt_0 | StmtNode | call | 0x31c1ec | 0 |
| expr_1 | ExprNode | None (ram, 0x76cef8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c1ec | (ram, 0x76cef8, 8)((register, 0x4000, 4)) |  | (ram, 0x76cef8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31c1ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1e0\n0x31c1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c1e0 | 0x31c1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1e0\n0x31c1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c1e0 | 0x31c1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Row | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76cef8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearThisBigPrintNow["ClearThisBigPrintNow"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> ClearThisBigPrintNow
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> ClearThisBigPrintNow
    ClearThisBigPrintNow_callee["ClearThisBigPrintNow"]
    ClearThisBigPrintNow -->|"call"| ClearThisBigPrintNow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearThisBigPrintNow` | `CMessages` | `0x76cef8` | `0x31c1ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f400` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b224` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CMessages::ClearThisBigPrintNow | CMessages | DATA | Yes | Yes |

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

