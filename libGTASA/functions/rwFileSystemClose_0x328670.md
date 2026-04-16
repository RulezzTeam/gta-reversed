# Function: `_rwFileSystemClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328670` |
| **Signature** | `void _rwFileSystemClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328670` .. `0x32867f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328670
 * Signature: void _rwFileSystemClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFileSystemClose @ 0x37d63c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwFileSystemClose(void)

{
  _rwFileSystemClose();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32867c` | **CALL** | `` | `(ram, 0x37d63c, 8)` | Direct function call |
| 1 | `0x32867c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328670 | — |
| stmt_0 | StmtNode | call | 0x32867c | 0 |
| expr_1 | ExprNode | None (ram, 0x37d63c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32867c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32867c | (ram, 0x37d63c, 8)() |  | (ram, 0x37d63c, 8) | inferred |
| 1 | 0x32867c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328670\n0x32867c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328670 | 0x32867c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328670\n0x32867f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328670 | 0x32867f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d63c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFileSystemClose["_rwFileSystemClose"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwFileSystemClose
    RwEngineTerm_caller["RwEngineTerm"]
    RwEngineTerm_caller --> _rwFileSystemClose
    _rwFileSystemClose_callee["_rwFileSystemClose"]
    _rwFileSystemClose -->|"call"| _rwFileSystemClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |
| `RwEngineTerm` | `—` | `0x36f150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFileSystemClose` | `—` | `0x37d63c` | `0x32867c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f174` | RwEngineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f478` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rwFileSystemClose | — | DATA | Yes | Yes |
