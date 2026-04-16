# Function: `UpdateNumTagged`

> **Qualified Name:** `CTagManager::UpdateNumTagged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3253d0` |
| **Signature** | `void UpdateNumTagged(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3253d0` .. `0x3253df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3253d0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void UpdateNumTagged(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateNumTagged @ 0x530f30 | CTagManager
 */

void CTagManager::UpdateNumTagged(void)

{
  UpdateNumTagged();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3253dc` | **CALL** | `` | `(ram, 0x530f30, 8)` | Direct function call |
| 1 | `0x3253dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3253d0 | — |
| stmt_0 | StmtNode | call | 0x3253dc | 0 |
| expr_1 | ExprNode | None (ram, 0x530f30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3253dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3253dc | (ram, 0x530f30, 8)() |  | (ram, 0x530f30, 8) | inferred |
| 1 | 0x3253dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253d0\n0x3253dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3253d0 | 0x3253dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3253d0\n0x3253df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3253d0 | 0x3253df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530f30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateNumTagged["UpdateNumTagged"]
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> UpdateNumTagged
    UpdateNumTagged_callee["UpdateNumTagged"]
    UpdateNumTagged -->|"call"| UpdateNumTagged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateNumTagged` | `CTagManager` | `0x530f30` | `0x3253dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d41e4` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTagManager::UpdateNumTagged | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

