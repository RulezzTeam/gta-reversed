# Function: `_rwFrameListStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c430` |
| **Signature** | `rwFrameList * _rwFrameListStreamRead(RwStream * stream, rwFrameList * frameList)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c430` .. `0x32c43f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c430
 * Signature: rwFrameList * _rwFrameListStreamRead(RwStream * stream, rwFrameList * frameList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListStreamRead @ 0x36bd1c | (global)
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwStream * | RwStream
 */

rwFrameList * _rwFrameListStreamRead(RwStream *stream,rwFrameList *frameList)

{
  rwFrameList *prVar1;
  
  prVar1 = _rwFrameListStreamRead(stream,frameList);
  return prVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36bd1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c43c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frameList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| frameList | rwFrameList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| prVar1 | rwFrameList * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c430 | — |
| stmt_0 | StmtNode | call | 0x32c43c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36bd1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c43c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c43c | (register, 0x4000, 8) = (ram, 0x36bd1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36bd1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c43c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c430\n0x32c43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c430 | 0x32c43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c430\n0x32c43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c430 | 0x32c43f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | frameList | rwFrameList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36bd1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListStreamRead["_rwFrameListStreamRead"]
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> _rwFrameListStreamRead
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> _rwFrameListStreamRead
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwFrameListStreamRead
    _rwFrameListStreamRead_callee["_rwFrameListStreamRead"]
    _rwFrameListStreamRead -->|"call"| _rwFrameListStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` | `0x32c43c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bbb10` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f46c0` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a7c` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwFrameListStreamRead | — | DATA | Yes | Yes |
