# Function: `CheckForPump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a470` |
| **Signature** | `void CheckForPump(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a470` .. `0x32a47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a470
 * Signature: void CheckForPump(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForPump @ 0x385140 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CheckForPump(void)

{
  CheckForPump();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a47c` | **CALL** | `` | `(ram, 0x385140, 8)` | Direct function call |
| 1 | `0x32a47c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a470 | — |
| stmt_0 | StmtNode | call | 0x32a47c | 0 |
| expr_1 | ExprNode | None (ram, 0x385140, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a47c | (ram, 0x385140, 8)() |  | (ram, 0x385140, 8) | inferred |
| 1 | 0x32a47c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a470\n0x32a47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a470 | 0x32a47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a470\n0x32a47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a470 | 0x32a47f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x385140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForPump["CheckForPump"]
    LoadLine_caller["LoadLine"]
    LoadLine_caller --> CheckForPump
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> CheckForPump
    CheckForPump_callee["CheckForPump"]
    CheckForPump -->|"call"| CheckForPump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x5d007c` |
| `FUN_0056800c` | `—` | `0x56800c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForPump` | `—` | `0x385140` | `0x32a47c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5681e4` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d00a0` | CFileLoader::LoadLine | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CheckForPump | — | DATA | Yes | Yes |
