# Function: `Init`

> **Qualified Name:** `CSpecialFX::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190d0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190d0` .. `0x3190df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190d0
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7e3f64 | CSpecialFX
 */

void CSpecialFX::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190dc` | **CALL** | `` | `(ram, 0x7e3f64, 8)` | Direct function call |
| 1 | `0x3190dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3190d0 | — |
| stmt_0 | StmtNode | call | 0x3190dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e3f64, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3190dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190dc | (ram, 0x7e3f64, 8)() |  | (ram, 0x7e3f64, 8) | inferred |
| 1 | 0x3190dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190d0\n0x3190dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190d0 | 0x3190dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190d0\n0x3190df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190d0 | 0x3190df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e3f64, 8) |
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
| `Init` | `CSpecialFX` | `0x7e3f64` | `0x3190dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e34` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f780` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CSpecialFX::Init | CSpecialFX | DATA | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

