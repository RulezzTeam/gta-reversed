# Function: `WaterLevelInitialise`

> **Qualified Name:** `CWaterLevel::WaterLevelInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e60` |
| **Signature** | `void WaterLevelInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e60` .. `0x320e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e60
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void WaterLevelInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WaterLevelInitialise @ 0x7b8688 | CWaterLevel
 */

void CWaterLevel::WaterLevelInitialise(void)

{
  WaterLevelInitialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e6c` | **CALL** | `` | `(ram, 0x7b8688, 8)` | Direct function call |
| 1 | `0x320e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320e60 | — |
| stmt_0 | StmtNode | call | 0x320e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x7b8688, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e6c | (ram, 0x7b8688, 8)() |  | (ram, 0x7b8688, 8) | inferred |
| 1 | 0x320e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e60\n0x320e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e60 | 0x320e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e60\n0x320e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e60 | 0x320e6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b8688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WaterLevelInitialise["WaterLevelInitialise"]
    Init2_caller["Init2"]
    Init2_caller --> WaterLevelInitialise
    WaterLevelInitialise_callee["WaterLevelInitialise"]
    WaterLevelInitialise -->|"call"| WaterLevelInitialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` | `0x320e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f5d0` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWaterLevel::WaterLevelInitialise | CWaterLevel | DATA | Yes | Yes |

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

