# Function: `RenderWater`

> **Qualified Name:** `CWaterLevel::RenderWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322db0` |
| **Signature** | `void RenderWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322db0` .. `0x322dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322db0
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWater @ 0x7bbca4 | CWaterLevel
 */

void CWaterLevel::RenderWater(void)

{
  RenderWater();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322dbc` | **CALL** | `` | `(ram, 0x7bbca4, 8)` | Direct function call |
| 1 | `0x322dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322db0 | — |
| stmt_0 | StmtNode | call | 0x322dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7bbca4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322dbc | (ram, 0x7bbca4, 8)() |  | (ram, 0x7bbca4, 8) | inferred |
| 1 | 0x322dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322db0\n0x322dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322db0 | 0x322dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322db0\n0x322dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322db0 | 0x322dbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bbca4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderWater["RenderWater"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderWater
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RenderWater
    RenderWater_callee["RenderWater"]
    RenderWater -->|"call"| RenderWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` | `0x322dbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8440` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8738` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8870` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWaterLevel::RenderWater | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

