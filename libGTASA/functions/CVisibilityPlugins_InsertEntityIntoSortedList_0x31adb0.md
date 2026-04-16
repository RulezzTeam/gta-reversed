# Function: `InsertEntityIntoSortedList`

> **Qualified Name:** `CVisibilityPlugins::InsertEntityIntoSortedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31adb0` |
| **Signature** | `bool InsertEntityIntoSortedList(CEntity * pEntity, float dist)` |
| **Return Type** | `bool` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31adb0` .. `0x31adbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31adb0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: bool InsertEntityIntoSortedList(CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertEntityIntoSortedList @ 0x7fbb4c | CVisibilityPlugins
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

bool CVisibilityPlugins::InsertEntityIntoSortedList(CEntity *pEntity,float dist)

{
  bool bVar1;
  
  bVar1 = InsertEntityIntoSortedList(pEntity,dist);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31adbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7fbb4c, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31adbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31adbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| dist | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31adb0 | — |
| stmt_0 | StmtNode | call | 0x31adbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7fbb4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31adbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31adbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31adbc | (register, 0x4000, 1) = (ram, 0x7fbb4c, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x7fbb4c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31adbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31adbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31adb0\n0x31adbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31adb0 | 0x31adbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31adb0\n0x31adbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31adb0 | 0x31adbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fbb4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InsertEntityIntoSortedList["InsertEntityIntoSortedList"]
    AddEntityToRenderList_caller["AddEntityToRenderList"]
    AddEntityToRenderList_caller --> InsertEntityIntoSortedList
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> InsertEntityIntoSortedList
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> InsertEntityIntoSortedList
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    InsertEntityIntoSortedList -->|"call"| InsertEntityIntoSortedList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x7fbb4c` | `0x31adbc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f6418` | CRenderer::AddEntityToRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6434` | CRenderer::AddEntityToRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f52dc` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f53d0` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5458` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5594` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f67f4` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

