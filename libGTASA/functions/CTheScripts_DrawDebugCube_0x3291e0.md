# Function: `DrawDebugCube`

> **Qualified Name:** `CTheScripts::DrawDebugCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3291e0` |
| **Signature** | `void DrawDebugCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3291e0` .. `0x3291ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3291e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugCube(float X1, float Y1, float Z1, float X2, float Y2, float Z2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawDebugCube @ 0x516b04 | CTheScripts
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CTheScripts::DrawDebugCube(float X1,float Y1,float Z1,float X2,float Y2,float Z2)

{
  DrawDebugCube(X1,Y1,Z1,X2,Y2,Z2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3291ec` | **CALL** | `` | `(ram, 0x516b04, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x20, 4), (VARIABL...` | Direct function call |
| 1 | `0x3291ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Y1 | (VARIABLE, 0x20, 4) | ? | — | 11 | 11 | 0 |
| X1 | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |
| X2 | (VARIABLE, 0x10, 4) | ? | — | 11 | 11 | 0 |
| Z1 | (VARIABLE, 0x40, 4) | ? | — | 11 | 11 | 0 |
| Z2 | (VARIABLE, 0x50, 4) | ? | — | 11 | 11 | 0 |
| Y2 | (VARIABLE, 0x30, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | float | 1 |
| X1 | float | 1 |
| X2 | float | 1 |
| Z1 | float | 1 |
| Z2 | float | 1 |
| Y2 | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3291e0 | — |
| stmt_0 | StmtNode | call | 0x3291ec | 0 |
| expr_1 | ExprNode | None (ram, 0x516b04, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x20, 4), (VARIABLE, ... | — | — |
| stmt_2 | StmtNode | return | 0x3291ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3291ec | (ram, 0x516b04, 8)((VARIABLE, 0x0, 4), (VARIABLE, 0x20, 4), (VARIABLE, 0x40, 4), (VARIABLE, 0x10, 4), (VARIABLE, 0x30, 4), (VARIABLE, 0x50, 4)) |  | (ram, 0x516b04, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x20, 4), (VARIA... | inferred |
| 1 | 0x3291ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291e0\n0x3291ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3291e0 | 0x3291ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291e0\n0x3291ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3291e0 | 0x3291ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | float |
| parameter | X1 | float |
| parameter | X2 | float |
| parameter | Z1 | float |
| parameter | Z2 | float |
| parameter | Y2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x516b04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawDebugCube["DrawDebugCube"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> DrawDebugCube
    DrawDebugCube_callee["DrawDebugCube"]
    DrawDebugCube -->|"call"| DrawDebugCube_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawDebugCube` | `CTheScripts` | `0x516b04` | `0x3291ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511624` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTheScripts::DrawDebugCube | CTheScripts | DATA | Yes | Yes |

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

