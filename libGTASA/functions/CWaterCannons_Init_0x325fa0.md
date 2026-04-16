# Function: `Init`

> **Qualified Name:** `CWaterCannons::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325fa0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325fa0` .. `0x325faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325fa0
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7f01f8 | CWaterCannons
 */

void CWaterCannons::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325fac` | **CALL** | `` | `(ram, 0x7f01f8, 8)` | Direct function call |
| 1 | `0x325fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325fa0 | — |
| stmt_0 | StmtNode | call | 0x325fac | 0 |
| expr_1 | ExprNode | None (ram, 0x7f01f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325fac | (ram, 0x7f01f8, 8)() |  | (ram, 0x7f01f8, 8) | inferred |
| 1 | 0x325fac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fa0\n0x325fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325fa0 | 0x325fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fa0\n0x325faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325fa0 | 0x325faf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f01f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Init
    Init2_caller["Init2"]
    Init2_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CWaterCannons` | `0x7f01f8` | `0x325fac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e3c` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f798` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWaterCannons::Init | CWaterCannons | DATA | Yes | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

