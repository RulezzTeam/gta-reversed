# Function: `ProcessPedsAfterPreRender`

> **Qualified Name:** `CWorld::ProcessPedsAfterPreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312e0` |
| **Signature** | `void ProcessPedsAfterPreRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312e0` .. `0x3312ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312e0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ProcessPedsAfterPreRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPedsAfterPreRender @ 0x60cdc8 | CWorld
 */

void CWorld::ProcessPedsAfterPreRender(void)

{
  ProcessPedsAfterPreRender();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312ec` | **CALL** | `` | `(ram, 0x60cdc8, 8)` | Direct function call |
| 1 | `0x3312ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3312e0 | — |
| stmt_0 | StmtNode | call | 0x3312ec | 0 |
| expr_1 | ExprNode | None (ram, 0x60cdc8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3312ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312ec | (ram, 0x60cdc8, 8)() |  | (ram, 0x60cdc8, 8) | inferred |
| 1 | 0x3312ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312e0\n0x3312ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312e0 | 0x3312ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312e0\n0x3312ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312e0 | 0x3312ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60cdc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPedsAfterPreRender["ProcessPedsAfterPreRender"]
    Idle_caller["Idle"]
    Idle_caller --> ProcessPedsAfterPreRender
    ProcessPedsAfterPreRender_callee["ProcessPedsAfterPreRender"]
    ProcessPedsAfterPreRender -->|"call"| ProcessPedsAfterPreRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPedsAfterPreRender` | `CWorld` | `0x60cdc8` | `0x3312ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8ff0` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::ProcessPedsAfterPreRender | CWorld | DATA | Yes | Yes |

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

