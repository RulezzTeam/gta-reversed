# Function: `_rwFreeListEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3234c0` |
| **Signature** | `void _rwFreeListEnable(RwBool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3234c0` .. `0x3234cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3234c0
 * Signature: void _rwFreeListEnable(RwBool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFreeListEnable @ 0x37f2c0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

void _rwFreeListEnable(RwBool enabled)

{
  _rwFreeListEnable(enabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3234cc` | **CALL** | `` | `(ram, 0x37f2c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3234cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3234c0 | — |
| stmt_0 | StmtNode | call | 0x3234cc | 0 |
| expr_1 | ExprNode | None (ram, 0x37f2c0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3234cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3234cc | (ram, 0x37f2c0, 8)((register, 0x4000, 4)) |  | (ram, 0x37f2c0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3234cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234c0\n0x3234cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3234c0 | 0x3234cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234c0\n0x3234cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3234c0 | 0x3234cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f2c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFreeListEnable["_rwFreeListEnable"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwFreeListEnable
    _rwFreeListEnable_callee["_rwFreeListEnable"]
    _rwFreeListEnable -->|"call"| _rwFreeListEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFreeListEnable` | `—` | `0x37f2c0` | `0x3234cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f208` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwFreeListEnable | — | DATA | Yes | Yes |
