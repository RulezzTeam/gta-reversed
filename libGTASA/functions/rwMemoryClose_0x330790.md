# Function: `_rwMemoryClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330790` |
| **Signature** | `void _rwMemoryClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330790` .. `0x33079f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330790
 * Signature: void _rwMemoryClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwMemoryClose @ 0x37fecc | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwMemoryClose(void)

{
  _rwMemoryClose();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33079c` | **CALL** | `` | `(ram, 0x37fecc, 8)` | Direct function call |
| 1 | `0x33079c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330790 | — |
| stmt_0 | StmtNode | call | 0x33079c | 0 |
| expr_1 | ExprNode | None (ram, 0x37fecc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33079c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33079c | (ram, 0x37fecc, 8)() |  | (ram, 0x37fecc, 8) | inferred |
| 1 | 0x33079c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330790\n0x33079c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330790 | 0x33079c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330790\n0x33079f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330790 | 0x33079f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37fecc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwMemoryClose["_rwMemoryClose"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwMemoryClose
    RwEngineTerm_caller["RwEngineTerm"]
    RwEngineTerm_caller --> _rwMemoryClose
    _rwMemoryClose_callee["_rwMemoryClose"]
    _rwMemoryClose -->|"call"| _rwMemoryClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |
| `RwEngineTerm` | `—` | `0x36f150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwMemoryClose` | `—` | `0x37fecc` | `0x33079c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f178` | RwEngineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f47c` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rwMemoryClose | — | DATA | Yes | Yes |
