# Function: `LoadRequestedModels`

> **Qualified Name:** `CStreaming::LoadRequestedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322e90` |
| **Signature** | `void LoadRequestedModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322e90` .. `0x322e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322e90
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadRequestedModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadRequestedModels @ 0x494008 | CStreaming
 */

void CStreaming::LoadRequestedModels(void)

{
  LoadRequestedModels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322e9c` | **CALL** | `` | `(ram, 0x494008, 8)` | Direct function call |
| 1 | `0x322e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322e90 | — |
| stmt_0 | StmtNode | call | 0x322e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x494008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322e9c | (ram, 0x494008, 8)() |  | (ram, 0x494008, 8) | inferred |
| 1 | 0x322e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e90\n0x322e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322e90 | 0x322e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e90\n0x322e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322e90 | 0x322e9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x494008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadRequestedModels["LoadRequestedModels"]
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> LoadRequestedModels
    LoadRequestedModels_callee["LoadRequestedModels"]
    LoadRequestedModels -->|"call"| LoadRequestedModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadRequestedModels` | `CStreaming` | `0x494008` | `0x322e9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64324c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CStreaming::LoadRequestedModels | CStreaming | DATA | Yes | Yes |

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

