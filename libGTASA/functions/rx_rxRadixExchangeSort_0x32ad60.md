# Function: `_rx_rxRadixExchangeSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad60` |
| **Signature** | `void _rx_rxRadixExchangeSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad60` .. `0x32ad6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad60
 * Signature: void _rx_rxRadixExchangeSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rx_rxRadixExchangeSort @ 0x37c300 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void _rx_rxRadixExchangeSort
               (void *elements,RwUInt32 numElements,RwUInt32 elementSize,RwUInt32 elementKeyOffset,
               RwUInt32 keyLo,RwUInt32 keyHi)

{
  _rx_rxRadixExchangeSort(elements,numElements,elementSize,elementKeyOffset,keyLo,keyHi);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad6c` | **CALL** | `` | `(ram, 0x37c300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ad6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| elements | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numElements | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| elementSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| elementKeyOffset | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| keyLo | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| keyHi | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| elements | void * | 1 |
| numElements | typedef RwUInt32 dword | 1 |
| elementSize | typedef RwUInt32 dword | 1 |
| elementKeyOffset | typedef RwUInt32 dword | 1 |
| keyLo | typedef RwUInt32 dword | 1 |
| keyHi | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ad60 | — |
| stmt_0 | StmtNode | call | 0x32ad6c | 0 |
| expr_1 | ExprNode | None (ram, 0x37c300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ad6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad6c | (ram, 0x37c300, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x37c300, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ad6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad60\n0x32ad6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad60 | 0x32ad6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad60\n0x32ad6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad60 | 0x32ad6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | elements | void * |
| parameter | numElements | typedef RwUInt32 dword |
| parameter | elementSize | typedef RwUInt32 dword |
| parameter | elementKeyOffset | typedef RwUInt32 dword |
| parameter | keyLo | typedef RwUInt32 dword |
| parameter | keyHi | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rx_rxRadixExchangeSort["_rx_rxRadixExchangeSort"]
    _rxChaseDependencies_caller["_rxChaseDependencies"]
    _rxChaseDependencies_caller --> _rx_rxRadixExchangeSort
    _rx_rxRadixExchangeSort_callee["_rx_rxRadixExchangeSort"]
    _rx_rxRadixExchangeSort -->|"call"| _rx_rxRadixExchangeSort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x37a540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rx_rxRadixExchangeSort` | `—` | `0x37c300` | `0x32ad6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37b348` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rx_rxRadixExchangeSort | — | DATA | Yes | Yes |
