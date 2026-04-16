# Function: `AddCollisionNeededAtPosn`

> **Qualified Name:** `CColStore::AddCollisionNeededAtPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c260` |
| **Signature** | `void AddCollisionNeededAtPosn(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c260` .. `0x31c26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c260
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void AddCollisionNeededAtPosn(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCollisionNeededAtPosn @ 0x4a5904 | CColStore
 * TYPE: CVector * | CVector
 */

void CColStore::AddCollisionNeededAtPosn(CVector *posn)

{
  AddCollisionNeededAtPosn(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c26c` | **CALL** | `` | `(ram, 0x4a5904, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c260 | — |
| stmt_0 | StmtNode | call | 0x31c26c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a5904, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c26c | (ram, 0x4a5904, 8)((register, 0x4000, 8)) |  | (ram, 0x4a5904, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c260\n0x31c26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c260 | 0x31c26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c260\n0x31c26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c260 | 0x31c26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a5904, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCollisionNeededAtPosn["AddCollisionNeededAtPosn"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> AddCollisionNeededAtPosn
    Update_caller["Update"]
    Update_caller --> AddCollisionNeededAtPosn
    AddCollisionNeededAtPosn_callee["AddCollisionNeededAtPosn"]
    AddCollisionNeededAtPosn -->|"call"| AddCollisionNeededAtPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCollisionNeededAtPosn` | `CColStore` | `0x4a5904` | `0x31c26c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492630` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca67c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CColStore::AddCollisionNeededAtPosn | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

