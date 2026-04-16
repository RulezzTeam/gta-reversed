# Function: `StartRenderEntities`

> **Qualified Name:** `CStreaming::StartRenderEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fcb0` |
| **Signature** | `void StartRenderEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fcb0` .. `0x32fcbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fcb0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StartRenderEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartRenderEntities @ 0x498dcc | CStreaming
 */

void CStreaming::StartRenderEntities(void)

{
  StartRenderEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fcbc` | **CALL** | `` | `(ram, 0x498dcc, 8)` | Direct function call |
| 1 | `0x32fcbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32fcb0 | — |
| stmt_0 | StmtNode | call | 0x32fcbc | 0 |
| expr_1 | ExprNode | None (ram, 0x498dcc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fcbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fcbc | (ram, 0x498dcc, 8)() |  | (ram, 0x498dcc, 8) | inferred |
| 1 | 0x32fcbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fcb0\n0x32fcbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fcb0 | 0x32fcbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fcb0\n0x32fcbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fcb0 | 0x32fcbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x498dcc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRenderEntities["StartRenderEntities"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> StartRenderEntities
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> StartRenderEntities
    StartRenderEntities_callee["StartRenderEntities"]
    StartRenderEntities -->|"call"| StartRenderEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartRenderEntities` | `CStreaming` | `0x498dcc` | `0x32fcbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f438c` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4cc8` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStreaming::StartRenderEntities | CStreaming | DATA | Yes | Yes |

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

