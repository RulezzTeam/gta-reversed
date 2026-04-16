# Function: `InitialiseAllConnectLodObjects`

> **Qualified Name:** `CTheScripts::InitialiseAllConnectLodObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324490` |
| **Signature** | `void InitialiseAllConnectLodObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324490` .. `0x32449f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324490
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void InitialiseAllConnectLodObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseAllConnectLodObjects @ 0x4ffb60 | CTheScripts
 */

void CTheScripts::InitialiseAllConnectLodObjects(void)

{
  InitialiseAllConnectLodObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32449c` | **CALL** | `` | `(ram, 0x4ffb60, 8)` | Direct function call |
| 1 | `0x32449c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324490 | — |
| stmt_0 | StmtNode | call | 0x32449c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ffb60, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32449c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32449c | (ram, 0x4ffb60, 8)() |  | (ram, 0x4ffb60, 8) | inferred |
| 1 | 0x32449c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324490\n0x32449c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324490 | 0x32449c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324490\n0x32449f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324490 | 0x32449f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ffb60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseAllConnectLodObjects["InitialiseAllConnectLodObjects"]
    Init_caller["Init"]
    Init_caller --> InitialiseAllConnectLodObjects
    InitialiseAllConnectLodObjects_callee["InitialiseAllConnectLodObjects"]
    InitialiseAllConnectLodObjects -->|"call"| InitialiseAllConnectLodObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseAllConnectLodObjects` | `CTheScripts` | `0x4ffb60` | `0x32449c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3364` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::InitialiseAllConnectLodObjects | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

