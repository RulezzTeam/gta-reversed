# Function: `PostZoneCreation`

> **Qualified Name:** `CTheZones::PostZoneCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323270` |
| **Signature** | `void PostZoneCreation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323270` .. `0x32327f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323270
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void PostZoneCreation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PostZoneCreation @ 0x612c68 | CTheZones
 */

void CTheZones::PostZoneCreation(void)

{
  PostZoneCreation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32327c` | **CALL** | `` | `(ram, 0x612c68, 8)` | Direct function call |
| 1 | `0x32327c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323270 | — |
| stmt_0 | StmtNode | call | 0x32327c | 0 |
| expr_1 | ExprNode | None (ram, 0x612c68, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32327c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32327c | (ram, 0x612c68, 8)() |  | (ram, 0x612c68, 8) | inferred |
| 1 | 0x32327c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323270\n0x32327c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323270 | 0x32327c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323270\n0x32327f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323270 | 0x32327f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612c68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PostZoneCreation["PostZoneCreation"]
    Init2_caller["Init2"]
    Init2_caller --> PostZoneCreation
    PostZoneCreation_callee["PostZoneCreation"]
    PostZoneCreation -->|"call"| PostZoneCreation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PostZoneCreation` | `CTheZones` | `0x612c68` | `0x32327c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f56c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTheZones::PostZoneCreation | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

