# Function: `ReStart`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::ReStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209f0` |
| **Signature** | `void ReStart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209f0` .. `0x3209ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209f0
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: void ReStart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReStart @ 0x6ba508 | CDecisionMakerTypesFileLoader
 */

void CDecisionMakerTypesFileLoader::ReStart(void)

{
  ReStart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209fc` | **CALL** | `` | `(ram, 0x6ba508, 8)` | Direct function call |
| 1 | `0x3209fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3209f0 | — |
| stmt_0 | StmtNode | call | 0x3209fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ba508, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209fc | (ram, 0x6ba508, 8)() |  | (ram, 0x6ba508, 8) | inferred |
| 1 | 0x3209fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209f0\n0x3209fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209f0 | 0x3209fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209f0\n0x3209ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209f0 | 0x3209ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ba508, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReStart["ReStart"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> ReStart
    ReStart_callee["ReStart"]
    ReStart -->|"call"| ReStart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x6ba508` | `0x3209fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e40` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

