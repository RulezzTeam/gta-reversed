# Function: `RpClumpGtaStreamRead1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b270` |
| **Signature** | `bool RpClumpGtaStreamRead1(RwStream * pStream)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b270` .. `0x31b27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b270
 * Signature: bool RpClumpGtaStreamRead1(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpGtaStreamRead1 @ 0x7f4a10 | (global)
 * TYPE: bool | bool
 * TYPE: RwStream * | RwStream
 */

bool RpClumpGtaStreamRead1(RwStream *pStream)

{
  bool bVar1;
  
  bVar1 = RpClumpGtaStreamRead1(pStream);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b27c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f4a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b27c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b27c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pStream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b270 | — |
| stmt_0 | StmtNode | call | 0x31b27c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f4a10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b27c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b27c | (register, 0x4000, 1) = (ram, 0x7f4a10, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7f4a10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b27c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b27c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b270\n0x31b27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b270 | 0x31b27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b270\n0x31b27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b270 | 0x31b27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4a10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaStreamRead1["RpClumpGtaStreamRead1"]
    StartLoadClumpFile_caller["StartLoadClumpFile"]
    StartLoadClumpFile_caller --> RpClumpGtaStreamRead1
    RpClumpGtaStreamRead1_callee["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1 -->|"call"| RpClumpGtaStreamRead1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartLoadClumpFile` | `CFileLoader` | `0x5d071c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` | `0x31b27c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0778` | CFileLoader::StartLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d07a0` | CFileLoader::StartLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpClumpGtaStreamRead1 | — | DATA | Yes | Yes |
