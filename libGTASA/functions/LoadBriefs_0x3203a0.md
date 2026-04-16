# Function: `LoadBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3203a0` |
| **Signature** | `void LoadBriefs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3203a0` .. `0x3203af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3203a0
 * Signature: void LoadBriefs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadBriefs @ 0x682780 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadBriefs(void)

{
  LoadBriefs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3203ac` | **CALL** | `` | `(ram, 0x682780, 8)` | Direct function call |
| 1 | `0x3203ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3203a0 | — |
| stmt_0 | StmtNode | call | 0x3203ac | 0 |
| expr_1 | ExprNode | None (ram, 0x682780, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3203ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3203ac | (ram, 0x682780, 8)() |  | (ram, 0x682780, 8) | inferred |
| 1 | 0x3203ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203a0\n0x3203ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3203a0 | 0x3203ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203a0\n0x3203af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3203a0 | 0x3203af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x682780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadBriefs["LoadBriefs"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> LoadBriefs
    LoadBriefs_callee["LoadBriefs"]
    LoadBriefs -->|"call"| LoadBriefs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadBriefs` | `—` | `0x682780` | `0x3203ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674d38` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | LoadBriefs | — | DATA | Yes | Yes |
