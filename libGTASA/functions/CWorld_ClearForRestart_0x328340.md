# Function: `ClearForRestart`

> **Qualified Name:** `CWorld::ClearForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328340` |
| **Signature** | `void ClearForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328340` .. `0x32834f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328340
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearForRestart @ 0x6073f0 | CWorld
 */

void CWorld::ClearForRestart(void)

{
  ClearForRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32834c` | **CALL** | `` | `(ram, 0x6073f0, 8)` | Direct function call |
| 1 | `0x32834c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328340 | — |
| stmt_0 | StmtNode | call | 0x32834c | 0 |
| expr_1 | ExprNode | None (ram, 0x6073f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32834c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32834c | (ram, 0x6073f0, 8)() |  | (ram, 0x6073f0, 8) | inferred |
| 1 | 0x32834c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328340\n0x32834c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328340 | 0x32834c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328340\n0x32834f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328340 | 0x32834f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6073f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearForRestart["ClearForRestart"]
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ClearForRestart
    ClearForRestart_callee["ClearForRestart"]
    ClearForRestart -->|"call"| ClearForRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x6073f0` | `0x32834c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5f64` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWorld::ClearForRestart | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

