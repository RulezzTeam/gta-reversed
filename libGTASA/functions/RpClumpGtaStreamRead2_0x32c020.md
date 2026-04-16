# Function: `RpClumpGtaStreamRead2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c020` |
| **Signature** | `RpClump * RpClumpGtaStreamRead2(RwStream * pStream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c020` .. `0x32c02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c020
 * Signature: RpClump * RpClumpGtaStreamRead2(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpGtaStreamRead2 @ 0x7f4bbc | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwStream * | RwStream
 */

RpClump * RpClumpGtaStreamRead2(RwStream *pStream)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpGtaStreamRead2(pStream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c02c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f4bbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c02c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pStream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c020 | — |
| stmt_0 | StmtNode | call | 0x32c02c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f4bbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c02c | (register, 0x4000, 8) = (ram, 0x7f4bbc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f4bbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c02c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c020\n0x32c02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c020 | 0x32c02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c020\n0x32c02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c020 | 0x32c02f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4bbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaStreamRead2["RpClumpGtaStreamRead2"]
    FinishLoadClumpFile_caller["FinishLoadClumpFile"]
    FinishLoadClumpFile_caller --> RpClumpGtaStreamRead2
    RpClumpGtaStreamRead2_callee["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2 -->|"call"| RpClumpGtaStreamRead2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishLoadClumpFile` | `CFileLoader` | `0x5d07a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` | `0x32c02c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d07ec` | CFileLoader::FinishLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0820` | CFileLoader::FinishLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpClumpGtaStreamRead2 | — | DATA | Yes | Yes |
