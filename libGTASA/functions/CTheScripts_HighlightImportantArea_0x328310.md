# Function: `HighlightImportantArea`

> **Qualified Name:** `CTheScripts::HighlightImportantArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328310` |
| **Signature** | `void HighlightImportantArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float CentreZ)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328310` .. `0x32831f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328310
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void HighlightImportantArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float CentreZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HighlightImportantArea @ 0x516a58 | CTheScripts
 * TYPE: float | float
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void CTheScripts::HighlightImportantArea
               (u_native AreaID,float X1,float Y1,float X2,float Y2,float CentreZ)

{
  HighlightImportantArea(AreaID,X1,Y1,X2,Y2,CentreZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32831c` | **CALL** | `` | `(ram, 0x516a58, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32831c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| CentreZ | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Y2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| X1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| AreaID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X2 | float | 1 |
| Y1 | float | 1 |
| CentreZ | float | 1 |
| Y2 | float | 1 |
| X1 | float | 1 |
| AreaID | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328310 | — |
| stmt_0 | StmtNode | call | 0x32831c | 0 |
| expr_1 | ExprNode | None (ram, 0x516a58, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32831c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32831c | (ram, 0x516a58, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x516a58, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32831c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328310\n0x32831c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328310 | 0x32831c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328310\n0x32831f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328310 | 0x32831f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X2 | float |
| parameter | Y1 | float |
| parameter | CentreZ | float |
| parameter | Y2 | float |
| parameter | X1 | float |
| parameter | AreaID | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x516a58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HighlightImportantArea["HighlightImportantArea"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> HighlightImportantArea
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> HighlightImportantArea
    HighlightImportantArea_callee["HighlightImportantArea"]
    HighlightImportantArea -->|"call"| HighlightImportantArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HighlightImportantArea` | `CTheScripts` | `0x516a58` | `0x32831c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511d7c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5f6c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTheScripts::HighlightImportantArea | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

