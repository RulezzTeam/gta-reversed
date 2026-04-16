# Function: `ResetZonesRevealed`

> **Qualified Name:** `CTheZones::ResetZonesRevealed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee30` |
| **Signature** | `void ResetZonesRevealed(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee30` .. `0x31ee3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee30
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void ResetZonesRevealed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetZonesRevealed @ 0x612468 | CTheZones
 */

void CTheZones::ResetZonesRevealed(void)

{
  ResetZonesRevealed();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee3c` | **CALL** | `` | `(ram, 0x612468, 8)` | Direct function call |
| 1 | `0x31ee3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ee30 | — |
| stmt_0 | StmtNode | call | 0x31ee3c | 0 |
| expr_1 | ExprNode | None (ram, 0x612468, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ee3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee3c | (ram, 0x612468, 8)() |  | (ram, 0x612468, 8) | inferred |
| 1 | 0x31ee3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee30\n0x31ee3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee30 | 0x31ee3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee30\n0x31ee3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee30 | 0x31ee3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612468, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetZonesRevealed["ResetZonesRevealed"]
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ResetZonesRevealed
    ResetZonesRevealed_callee["ResetZonesRevealed"]
    ResetZonesRevealed -->|"call"| ResetZonesRevealed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetZonesRevealed` | `CTheZones` | `0x612468` | `0x31ee3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5fe4` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTheZones::ResetZonesRevealed | CTheZones | DATA | Yes | Yes |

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

