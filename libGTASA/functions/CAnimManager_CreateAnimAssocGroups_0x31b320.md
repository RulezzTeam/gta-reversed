# Function: `CreateAnimAssocGroups`

> **Qualified Name:** `CAnimManager::CreateAnimAssocGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b320` |
| **Signature** | `void CreateAnimAssocGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b320` .. `0x31b32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b320
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void CreateAnimAssocGroups(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateAnimAssocGroups @ 0x567328 | CAnimManager
 */

void CAnimManager::CreateAnimAssocGroups(void)

{
  CreateAnimAssocGroups();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b32c` | **CALL** | `` | `(ram, 0x567328, 8)` | Direct function call |
| 1 | `0x31b32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b320 | — |
| stmt_0 | StmtNode | call | 0x31b32c | 0 |
| expr_1 | ExprNode | None (ram, 0x567328, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b32c | (ram, 0x567328, 8)() |  | (ram, 0x567328, 8) | inferred |
| 1 | 0x31b32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b320\n0x31b32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b320 | 0x31b32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b320\n0x31b32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b320 | 0x31b32f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x567328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAnimAssocGroups["CreateAnimAssocGroups"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> CreateAnimAssocGroups
    CreateAnimAssocGroups_callee["CreateAnimAssocGroups"]
    CreateAnimAssocGroups -->|"call"| CreateAnimAssocGroups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` | `0x31b32c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495550` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAnimManager::CreateAnimAssocGroups | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

