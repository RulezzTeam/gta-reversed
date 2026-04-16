# Function: `_rwFrameListDeinitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c3b0` |
| **Signature** | `rwFrameList * _rwFrameListDeinitialize(rwFrameList * frameList)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c3b0` .. `0x31c3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c3b0
 * Signature: rwFrameList * _rwFrameListDeinitialize(rwFrameList * frameList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameListDeinitialize @ 0x36ba08 | (global)
 * TYPE: rwFrameList * | rwFrameList
 */

rwFrameList * _rwFrameListDeinitialize(rwFrameList *frameList)

{
  rwFrameList *prVar1;
  
  prVar1 = _rwFrameListDeinitialize(frameList);
  return prVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c3bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36ba08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frameList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| prVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frameList | rwFrameList * | (register, 0x4000, 8) |
| prVar1 | rwFrameList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c3b0 | — |
| stmt_0 | StmtNode | call | 0x31c3bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36ba08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c3bc | (register, 0x4000, 8) = (ram, 0x36ba08, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36ba08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c3bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3b0\n0x31c3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c3b0 | 0x31c3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3b0\n0x31c3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c3b0 | 0x31c3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36ba08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListDeinitialize["_rwFrameListDeinitialize"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwFrameListDeinitialize
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> _rwFrameListDeinitialize
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> _rwFrameListDeinitialize
    RpClumpGtaCancelStream_caller["RpClumpGtaCancelStream"]
    RpClumpGtaCancelStream_caller --> _rwFrameListDeinitialize
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> _rwFrameListDeinitialize
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> _rwFrameListDeinitialize
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwFrameListDeinitialize
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    _rwFrameListDeinitialize -->|"call"| _rwFrameListDeinitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |
| `RpClumpGtaCancelStream` | `—` | `0x7f4e38` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameListDeinitialize` | `—` | `0x36ba08` | `0x31c3bc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bade0` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb3d8` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb690` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbee8` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbfb4` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f483c` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48cc` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ba0` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d28` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e0c` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ea0` | RpClumpGtaCancelStream | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rwFrameListDeinitialize | — | DATA | Yes | Yes |
