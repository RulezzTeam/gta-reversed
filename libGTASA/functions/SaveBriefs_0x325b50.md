# Function: `SaveBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b50` |
| **Signature** | `void SaveBriefs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b50` .. `0x325b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b50
 * Signature: void SaveBriefs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveBriefs @ 0x682370 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveBriefs(void)

{
  SaveBriefs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b5c` | **CALL** | `` | `(ram, 0x682370, 8)` | Direct function call |
| 1 | `0x325b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325b50 | — |
| stmt_0 | StmtNode | call | 0x325b5c | 0 |
| expr_1 | ExprNode | None (ram, 0x682370, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b5c | (ram, 0x682370, 8)() |  | (ram, 0x682370, 8) | inferred |
| 1 | 0x325b5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b50\n0x325b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b50 | 0x325b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b50\n0x325b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b50 | 0x325b5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x682370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveBriefs["SaveBriefs"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> SaveBriefs
    SaveBriefs_callee["SaveBriefs"]
    SaveBriefs -->|"call"| SaveBriefs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveBriefs` | `—` | `0x682370` | `0x325b5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6746cc` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | SaveBriefs | — | DATA | Yes | Yes |
