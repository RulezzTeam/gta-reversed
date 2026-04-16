# Function: `Init`

> **Qualified Name:** `CRoadBlocks::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d270` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d270` .. `0x31d27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d270
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x4ed354 | CRoadBlocks
 */

void CRoadBlocks::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d27c` | **CALL** | `` | `(ram, 0x4ed354, 8)` | Direct function call |
| 1 | `0x31d27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d270 | — |
| stmt_0 | StmtNode | call | 0x31d27c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed354, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d27c | (ram, 0x4ed354, 8)() |  | (ram, 0x4ed354, 8) | inferred |
| 1 | 0x31d27c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d270\n0x31d27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d270 | 0x31d27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d270\n0x31d27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d270 | 0x31d27f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed354, 8) |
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
| `Init` | `CRoadBlocks` | `0x4ed354` | `0x31d27c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e28` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6b4` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRoadBlocks::Init | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

