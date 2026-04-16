# Function: `SortOutCollisionAfterLoad`

> **Qualified Name:** `CCollision::SortOutCollisionAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e4f0` |
| **Signature** | `void SortOutCollisionAfterLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e4f0` .. `0x31e4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e4f0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void SortOutCollisionAfterLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SortOutCollisionAfterLoad @ 0x49c3dc | CCollision
 */

void CCollision::SortOutCollisionAfterLoad(void)

{
  SortOutCollisionAfterLoad();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e4fc` | **CALL** | `` | `(ram, 0x49c3dc, 8)` | Direct function call |
| 1 | `0x31e4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e4f0 | — |
| stmt_0 | StmtNode | call | 0x31e4fc | 0 |
| expr_1 | ExprNode | None (ram, 0x49c3dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e4fc | (ram, 0x49c3dc, 8)() |  | (ram, 0x49c3dc, 8) | inferred |
| 1 | 0x31e4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4f0\n0x31e4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e4f0 | 0x31e4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4f0\n0x31e4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e4f0 | 0x31e4ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c3dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortOutCollisionAfterLoad["SortOutCollisionAfterLoad"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> SortOutCollisionAfterLoad
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> SortOutCollisionAfterLoad
    SortOutCollisionAfterLoad_callee["SortOutCollisionAfterLoad"]
    SortOutCollisionAfterLoad -->|"call"| SortOutCollisionAfterLoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x49c3dc` | `0x31e4fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d627c` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4158` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCollision::SortOutCollisionAfterLoad | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

