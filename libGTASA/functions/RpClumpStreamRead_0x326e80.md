# Function: `RpClumpStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e80` |
| **Signature** | `RpClump * RpClumpStreamRead(RwStream * stream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e80` .. `0x326e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e80
 * Signature: RpClump * RpClumpStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpStreamRead @ 0x3bba10 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpClump * | RpClump
 */

RpClump * RpClumpStreamRead(RwStream *stream)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpStreamRead(stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bba10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326e8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e80 | — |
| stmt_0 | StmtNode | call | 0x326e8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bba10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e8c | (register, 0x4000, 8) = (ram, 0x3bba10, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bba10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326e8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e80\n0x326e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e80 | 0x326e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e80\n0x326e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e80 | 0x326e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bba10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpStreamRead["RpClumpStreamRead"]
    LoadAtomicFile2Return_caller["LoadAtomicFile2Return"]
    LoadAtomicFile2Return_caller --> RpClumpStreamRead
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RpClumpStreamRead
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RpClumpStreamRead
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RpClumpStreamRead
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RpClumpStreamRead
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RpClumpStreamRead
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    RpClumpStreamRead -->|"call"| RpClumpStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAtomicFile2Return` | `CFileLoader` | `0x5d01c4` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` |
| `LoadAtomicFile` | `CFileLoader` | `0x5d046c` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpStreamRead` | `—` | `0x3bba10` | `0x326e8c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0200` | CFileLoader::LoadAtomicFile2Return | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d04dc` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d05c4` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d063c` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d06bc` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641cc4` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6524dc` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65256c` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpClumpStreamRead | — | DATA | Yes | Yes |
