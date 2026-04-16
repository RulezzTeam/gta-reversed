# Function: `DrawDebugAngledSquare`

> **Qualified Name:** `CTheScripts::DrawDebugAngledSquare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc20` |
| **Signature** | `void DrawDebugAngledSquare(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc20` .. `0x31bc2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc20
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugAngledSquare(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawDebugAngledSquare @ 0x5184a8 | CTheScripts
 * TYPE: float | float
 */

void CTheScripts::DrawDebugAngledSquare
               (float X1,float Y1,float X2,float Y2,float X3,float Y3,float X4,float Y4)

{
  DrawDebugAngledSquare(X1,Y1,X2,Y2,X3,Y3,X4,Y4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc2c` | **CALL** | `` | `(ram, 0x5184a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31bc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| X2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| X3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Y2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| X4 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| Y3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Y4 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | float | 1 |
| X2 | float | 1 |
| Y1 | float | 1 |
| X3 | float | 1 |
| Y2 | float | 1 |
| X4 | float | 1 |
| Y3 | float | 1 |
| Y4 | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc20 | — |
| stmt_0 | StmtNode | call | 0x31bc2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5184a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bc2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc2c | (ram, 0x5184a8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x5184a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31bc2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc20\n0x31bc2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc20 | 0x31bc2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc20\n0x31bc2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc20 | 0x31bc2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | float |
| parameter | X2 | float |
| parameter | Y1 | float |
| parameter | X3 | float |
| parameter | Y2 | float |
| parameter | X4 | float |
| parameter | Y3 | float |
| parameter | Y4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5184a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawDebugAngledSquare["DrawDebugAngledSquare"]
    IsVecIn2dAngledArea_caller["IsVecIn2dAngledArea"]
    IsVecIn2dAngledArea_caller --> DrawDebugAngledSquare
    DrawDebugAngledSquare_callee["DrawDebugAngledSquare"]
    DrawDebugAngledSquare -->|"call"| DrawDebugAngledSquare_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVecIn2dAngledArea` | `—` | `0x509dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawDebugAngledSquare` | `CTheScripts` | `0x5184a8` | `0x31bc2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x509f50` | IsVecIn2dAngledArea | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::DrawDebugAngledSquare | CTheScripts | DATA | Yes | Yes |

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

