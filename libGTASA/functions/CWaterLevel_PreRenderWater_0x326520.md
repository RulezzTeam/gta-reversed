# Function: `PreRenderWater`

> **Qualified Name:** `CWaterLevel::PreRenderWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326520` |
| **Signature** | `void PreRenderWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326520` .. `0x32652f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326520
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void PreRenderWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderWater @ 0x7bb3a8 | CWaterLevel
 */

void CWaterLevel::PreRenderWater(void)

{
  PreRenderWater();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32652c` | **CALL** | `` | `(ram, 0x7bb3a8, 8)` | Direct function call |
| 1 | `0x32652c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326520 | — |
| stmt_0 | StmtNode | call | 0x32652c | 0 |
| expr_1 | ExprNode | None (ram, 0x7bb3a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32652c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32652c | (ram, 0x7bb3a8, 8)() |  | (ram, 0x7bb3a8, 8) | inferred |
| 1 | 0x32652c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326520\n0x32652c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326520 | 0x32652c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326520\n0x32652f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326520 | 0x32652f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bb3a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderWater["PreRenderWater"]
    Process_caller["Process"]
    Process_caller --> PreRenderWater
    PreRenderWater_callee["PreRenderWater"]
    PreRenderWater -->|"call"| PreRenderWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` | `0x32652c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6734` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWaterLevel::PreRenderWater | CWaterLevel | DATA | Yes | Yes |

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

