# Function: `RemoveScriptSearchLight`

> **Qualified Name:** `CTheScripts::RemoveScriptSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211b0` |
| **Signature** | `void RemoveScriptSearchLight(int32 ScriptSearchLightIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211b0` .. `0x3211bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211b0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptSearchLight(int32 ScriptSearchLightIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveScriptSearchLight @ 0x525464 | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTheScripts::RemoveScriptSearchLight(int32 ScriptSearchLightIndex)

{
  RemoveScriptSearchLight(ScriptSearchLightIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211bc` | **CALL** | `` | `(ram, 0x525464, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3211bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211b0 | — |
| stmt_0 | StmtNode | call | 0x3211bc | 0 |
| expr_1 | ExprNode | None (ram, 0x525464, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3211bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211bc | (ram, 0x525464, 8)((register, 0x4000, 4)) |  | (ram, 0x525464, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3211bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211b0\n0x3211bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211b0 | 0x3211bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211b0\n0x3211bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211b0 | 0x3211bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x525464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptSearchLight["RemoveScriptSearchLight"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> RemoveScriptSearchLight
    RemoveScriptSearchLight_callee["RemoveScriptSearchLight"]
    RemoveScriptSearchLight -->|"call"| RemoveScriptSearchLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveScriptSearchLight` | `CTheScripts` | `0x525464` | `0x3211bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0594` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTheScripts::RemoveScriptSearchLight | CTheScripts | DATA | Yes | Yes |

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

