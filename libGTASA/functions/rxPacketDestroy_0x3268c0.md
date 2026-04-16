# Function: `_rxPacketDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3268c0` |
| **Signature** | `void _rxPacketDestroy(RxPacket * packet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3268c0` .. `0x3268cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3268c0
 * Signature: void _rxPacketDestroy(RxPacket * packet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxPacketDestroy @ 0x37720c | (global)
 * TYPE: RxPacket * | RxPacket
 */

void _rxPacketDestroy(RxPacket *packet)

{
  _rxPacketDestroy(packet);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3268cc` | **CALL** | `` | `(ram, 0x37720c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3268cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| packet | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| packet | RxPacket * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3268c0 | — |
| stmt_0 | StmtNode | call | 0x3268cc | 0 |
| expr_1 | ExprNode | None (ram, 0x37720c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3268cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3268cc | (ram, 0x37720c, 8)((register, 0x4000, 8)) |  | (ram, 0x37720c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3268cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268c0\n0x3268cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3268c0 | 0x3268cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268c0\n0x3268cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3268c0 | 0x3268cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | packet | RxPacket * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37720c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxPacketDestroy["_rxPacketDestroy"]
    RxPipelineExecute_caller["RxPipelineExecute"]
    RxPipelineExecute_caller --> _rxPacketDestroy
    _rxPacketDestroy_callee["_rxPacketDestroy"]
    _rxPacketDestroy -->|"call"| _rxPacketDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineExecute` | `—` | `0x377d74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxPacketDestroy` | `—` | `0x37720c` | `0x3268cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x377e08` | RxPipelineExecute | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rxPacketDestroy | — | DATA | Yes | Yes |
