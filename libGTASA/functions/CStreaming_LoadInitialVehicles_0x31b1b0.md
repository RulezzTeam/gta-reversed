# Function: `LoadInitialVehicles`

> **Qualified Name:** `CStreaming::LoadInitialVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b1b0` |
| **Signature** | `void LoadInitialVehicles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b1b0` .. `0x31b1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b1b0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadInitialVehicles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadInitialVehicles @ 0x49b4b4 | CStreaming
 */

void CStreaming::LoadInitialVehicles(void)

{
  LoadInitialVehicles();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b1bc` | **CALL** | `` | `(ram, 0x49b4b4, 8)` | Direct function call |
| 1 | `0x31b1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b1b0 | — |
| stmt_0 | StmtNode | call | 0x31b1bc | 0 |
| expr_1 | ExprNode | None (ram, 0x49b4b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b1bc | (ram, 0x49b4b4, 8)() |  | (ram, 0x49b4b4, 8) | inferred |
| 1 | 0x31b1bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1b0\n0x31b1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b1b0 | 0x31b1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1b0\n0x31b1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b1b0 | 0x31b1bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b4b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadInitialVehicles["LoadInitialVehicles"]
    Init2_caller["Init2"]
    Init2_caller --> LoadInitialVehicles
    LoadInitialVehicles_callee["LoadInitialVehicles"]
    LoadInitialVehicles -->|"call"| LoadInitialVehicles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadInitialVehicles` | `CStreaming` | `0x49b4b4` | `0x31b1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f620` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::LoadInitialVehicles | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

