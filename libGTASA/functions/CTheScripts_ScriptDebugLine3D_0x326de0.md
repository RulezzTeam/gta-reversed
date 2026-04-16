# Function: `ScriptDebugLine3D`

> **Qualified Name:** `CTheScripts::ScriptDebugLine3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326de0` |
| **Signature** | `void ScriptDebugLine3D(float x1, float y1, float z1, float x2, float y2, float z2, UInt32 Colour1, UInt32 Colour2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326de0` .. `0x326def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326de0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ScriptDebugLine3D(float x1, float y1, float z1, float x2, float y2, float z2, UInt32 Colour1, UInt32 Colour2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptDebugLine3D @ 0x5199e0 | CTheScripts
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CTheScripts::ScriptDebugLine3D
               (float x1,float y1,float z1,float x2,float y2,float z2,UInt32 Colour1,UInt32 Colour2)

{
  ScriptDebugLine3D(x1,y1,z1,x2,y2,z2,Colour1,Colour2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326dec` | **CALL** | `` | `(ram, 0x5199e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x326dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| z1 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| z2 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| y2 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Colour2 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Colour1 | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y1 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| z1 | float | 1 |
| z2 | float | 1 |
| y2 | float | 1 |
| Colour2 | typedef UInt32 dword | 1 |
| Colour1 | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326de0 | — |
| stmt_0 | StmtNode | call | 0x326dec | 0 |
| expr_1 | ExprNode | None (ram, 0x5199e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326dec | (ram, 0x5199e0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x5199e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x326dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326de0\n0x326dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326de0 | 0x326dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326de0\n0x326def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326de0 | 0x326def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | z1 | float |
| parameter | z2 | float |
| parameter | y2 | float |
| parameter | Colour2 | typedef UInt32 dword |
| parameter | Colour1 | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5199e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptDebugLine3D["ScriptDebugLine3D"]
    ShowRadarMarker_caller["ShowRadarMarker"]
    ShowRadarMarker_caller --> ScriptDebugLine3D
    ScriptDebugLine3D_callee["ScriptDebugLine3D"]
    ScriptDebugLine3D -->|"call"| ScriptDebugLine3D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShowRadarMarker` | `CRadar` | `0x6266d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptDebugLine3D` | `CTheScripts` | `0x5199e0` | `0x326dec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x626744` | CRadar::ShowRadarMarker | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62677c` | CRadar::ShowRadarMarker | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6267ac` | CRadar::ShowRadarMarker | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6267f0` | CRadar::ShowRadarMarker | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheScripts::ScriptDebugLine3D | CTheScripts | DATA | Yes | Yes |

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

