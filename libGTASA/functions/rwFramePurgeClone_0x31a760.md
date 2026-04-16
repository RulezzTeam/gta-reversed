# Function: `_rwFramePurgeClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a760` |
| **Signature** | `RwFrame * _rwFramePurgeClone(RwFrame * root)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a760` .. `0x31a76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a760
 * Signature: RwFrame * _rwFramePurgeClone(RwFrame * root)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFramePurgeClone @ 0x36f81c | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * _rwFramePurgeClone(RwFrame *root)

{
  RwFrame *pRVar1;
  
  pRVar1 = _rwFramePurgeClone(root);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f81c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| root | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| root | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a760 | — |
| stmt_0 | StmtNode | call | 0x31a76c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36f81c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a76c | (register, 0x4000, 8) = (ram, 0x36f81c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36f81c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a76c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a760\n0x31a76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a760 | 0x31a76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a760\n0x31a76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a760 | 0x31a76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f81c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFramePurgeClone["_rwFramePurgeClone"]
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> _rwFramePurgeClone
    _rwFramePurgeClone_callee["_rwFramePurgeClone"]
    _rwFramePurgeClone -->|"call"| _rwFramePurgeClone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpClone` | `—` | `0x3ba92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFramePurgeClone` | `—` | `0x36f81c` | `0x31a76c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3baa3c` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baa74` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rwFramePurgeClone | — | DATA | Yes | Yes |
