# Function: `DrawScriptSpritesAndRectangles`

> **Qualified Name:** `CTheScripts::DrawScriptSpritesAndRectangles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324960` |
| **Signature** | `void DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324960` .. `0x32496f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324960
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawScriptSpritesAndRectangles @ 0x4f2898 | CTheScripts
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CTheScripts::DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)

{
  DrawScriptSpritesAndRectangles(bBeforeFade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32496c` | **CALL** | `` | `(ram, 0x4f2898, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32496c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324960 | — |
| stmt_0 | StmtNode | call | 0x32496c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f2898, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32496c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32496c | (ram, 0x4f2898, 8)((register, 0x4000, 1)) |  | (ram, 0x4f2898, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32496c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324960\n0x32496c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324960 | 0x32496c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324960\n0x32496f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324960 | 0x32496f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f2898, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawScriptSpritesAndRectangles["DrawScriptSpritesAndRectangles"]
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> DrawScriptSpritesAndRectangles
    DrawScriptSpritesAndRectangles_callee["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles -->|"call"| DrawScriptSpritesAndRectangles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptText` | `CHud` | `0x61e02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` | `0x32496c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61e054` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | DATA | Yes | Yes |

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

