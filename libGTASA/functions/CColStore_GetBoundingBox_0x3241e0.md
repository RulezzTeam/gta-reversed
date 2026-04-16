# Function: `GetBoundingBox`

> **Qualified Name:** `CColStore::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3241e0` |
| **Signature** | `CRect * GetBoundingBox(int32 index)` |
| **Return Type** | `CRect *` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3241e0` .. `0x3241ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3241e0
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: CRect * GetBoundingBox(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundingBox @ 0x4a587c | CColStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRect * | CRect
 */

CRect * CColStore::GetBoundingBox(int32 index)

{
  CRect *pCVar1;
  
  pCVar1 = GetBoundingBox(index);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3241ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4a587c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3241ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CRect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3241e0 | — |
| stmt_0 | StmtNode | call | 0x3241ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4a587c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3241ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3241ec | (register, 0x4000, 8) = (ram, 0x4a587c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x4a587c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3241ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241e0\n0x3241ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3241e0 | 0x3241ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241e0\n0x3241ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3241e0 | 0x3241ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a587c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBox["GetBoundingBox"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> GetBoundingBox
    GetBoundingBox_callee["GetBoundingBox"]
    GetBoundingBox -->|"call"| GetBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundingBox` | `CColStore` | `0x4a587c` | `0x3241ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2510` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColStore::GetBoundingBox | CColStore | DATA | Yes | Yes |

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

