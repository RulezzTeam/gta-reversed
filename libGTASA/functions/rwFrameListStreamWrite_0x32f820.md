# Function: `_rwFrameListStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f820` |
| **Signature** | `rwFrameList * _rwFrameListStreamWrite(rwFrameList * frameList, RwStream * stream)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f820` .. `0x32f82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f820
 * Signature: rwFrameList * _rwFrameListStreamWrite(rwFrameList * frameList, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListStreamWrite @ 0x36bac4 | (global)
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwStream * | RwStream
 */

rwFrameList * _rwFrameListStreamWrite(rwFrameList *frameList,RwStream *stream)

{
  rwFrameList *prVar1;
  
  prVar1 = _rwFrameListStreamWrite(frameList,stream);
  return prVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36bac4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f82c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frameList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| prVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frameList | rwFrameList * | (register, 0x4000, 8) |
| prVar1 | rwFrameList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f820 | — |
| stmt_0 | StmtNode | call | 0x32f82c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36bac4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f82c | (register, 0x4000, 8) = (ram, 0x36bac4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36bac4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f82c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f820\n0x32f82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f820 | 0x32f82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f820\n0x32f82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f820 | 0x32f82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36bac4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListStreamWrite["_rwFrameListStreamWrite"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwFrameListStreamWrite
    _rwFrameListStreamWrite_callee["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite -->|"call"| _rwFrameListStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` | `0x32f82c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bb378` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwFrameListStreamWrite | — | DATA | Yes | Yes |
