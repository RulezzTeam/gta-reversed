# Function: `Save`

> **Qualified Name:** `CEntryExitManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a00` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a00` .. `0x327a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a00
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Save @ 0x6815e0 | CEntryExitManager
 * TYPE: bool | bool
 */

bool CEntryExitManager::Save(void)

{
  bool bVar1;
  
  bVar1 = Save();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6815e0, 8)` | Direct function call |
| 1 | `0x327a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327a00 | — |
| stmt_0 | StmtNode | call | 0x327a0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6815e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a0c | (register, 0x4000, 1) = (ram, 0x6815e0, 8)() | (register, 0x4000, 1) | (ram, 0x6815e0, 8) | inferred |
| 1 | 0x327a0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a00\n0x327a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a00 | 0x327a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a00\n0x327a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a00 | 0x327a0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6815e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> Save
    Save_callee["Save"]
    Save -->|"call"| Save_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Save` | `CEntryExitManager` | `0x6815e0` | `0x327a0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674684` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEntryExitManager::Save | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

