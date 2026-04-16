# Function: `ClearIplsNeededAtPosn`

> **Qualified Name:** `CIplStore::ClearIplsNeededAtPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f680` |
| **Signature** | `void ClearIplsNeededAtPosn(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f680` .. `0x31f68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f680
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void ClearIplsNeededAtPosn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearIplsNeededAtPosn @ 0x43c168 | CIplStore
 */

void CIplStore::ClearIplsNeededAtPosn(void)

{
  ClearIplsNeededAtPosn();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f68c` | **CALL** | `` | `(ram, 0x43c168, 8)` | Direct function call |
| 1 | `0x31f68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f680 | — |
| stmt_0 | StmtNode | call | 0x31f68c | 0 |
| expr_1 | ExprNode | None (ram, 0x43c168, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f68c | (ram, 0x43c168, 8)() |  | (ram, 0x43c168, 8) | inferred |
| 1 | 0x31f68c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f680\n0x31f68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f680 | 0x31f68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f680\n0x31f68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f680 | 0x31f68f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c168, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearIplsNeededAtPosn["ClearIplsNeededAtPosn"]
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> ClearIplsNeededAtPosn
    ClearIplsNeededAtPosn_callee["ClearIplsNeededAtPosn"]
    ClearIplsNeededAtPosn -->|"call"| ClearIplsNeededAtPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearIplsNeededAtPosn` | `CIplStore` | `0x43c168` | `0x31f68c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64ff3c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CIplStore::ClearIplsNeededAtPosn | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

