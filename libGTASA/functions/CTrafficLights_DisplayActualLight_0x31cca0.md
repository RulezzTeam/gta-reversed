# Function: `DisplayActualLight`

> **Qualified Name:** `CTrafficLights::DisplayActualLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cca0` |
| **Signature** | `void DisplayActualLight(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cca0` .. `0x31ccaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cca0
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: void DisplayActualLight(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayActualLight @ 0x532c2c | CTrafficLights
 * TYPE: CEntity * | CEntity
 */

void CTrafficLights::DisplayActualLight(CEntity *pEntity)

{
  DisplayActualLight(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ccac` | **CALL** | `` | `(ram, 0x532c2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ccac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cca0 | — |
| stmt_0 | StmtNode | call | 0x31ccac | 0 |
| expr_1 | ExprNode | None (ram, 0x532c2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ccac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ccac | (ram, 0x532c2c, 8)((register, 0x4000, 8)) |  | (ram, 0x532c2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ccac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cca0\n0x31ccac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cca0 | 0x31ccac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cca0\n0x31ccaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cca0 | 0x31ccaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532c2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayActualLight["DisplayActualLight"]
    PreRender_caller["PreRender"]
    PreRender_caller --> DisplayActualLight
    DisplayActualLight_callee["DisplayActualLight"]
    DisplayActualLight -->|"call"| DisplayActualLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` | `0x31ccac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc074` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc0b0` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc0d0` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc0f8` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc944` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTrafficLights::DisplayActualLight | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

