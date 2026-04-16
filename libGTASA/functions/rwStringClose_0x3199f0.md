# Function: `_rwStringClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3199f0` |
| **Signature** | `void _rwStringClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3199f0` .. `0x3199ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3199f0
 * Signature: void _rwStringClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringClose @ 0x382e5c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwStringClose(void)

{
  _rwStringClose();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3199fc` | **CALL** | `` | `(ram, 0x382e5c, 8)` | Direct function call |
| 1 | `0x3199fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3199f0 | — |
| stmt_0 | StmtNode | call | 0x3199fc | 0 |
| expr_1 | ExprNode | None (ram, 0x382e5c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3199fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3199fc | (ram, 0x382e5c, 8)() |  | (ram, 0x382e5c, 8) | inferred |
| 1 | 0x3199fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199f0\n0x3199fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3199f0 | 0x3199fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199f0\n0x3199ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3199f0 | 0x3199ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x382e5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwStringClose["_rwStringClose"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwStringClose
    _rwStringClose_callee["_rwStringClose"]
    _rwStringClose -->|"call"| _rwStringClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringClose` | `—` | `0x382e5c` | `0x3199fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f480` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | _rwStringClose | — | DATA | Yes | Yes |
