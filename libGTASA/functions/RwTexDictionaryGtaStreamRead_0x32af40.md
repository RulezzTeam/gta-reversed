# Function: `RwTexDictionaryGtaStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af40` |
| **Signature** | `RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream * pStream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af40` .. `0x32af4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af40
 * Signature: RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryGtaStreamRead @ 0x7f82a8 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwStream * | RwStream
 */

RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream *pStream)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionaryGtaStreamRead(pStream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f82a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32af4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pRVar1 | RwTexDictionary * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32af40 | — |
| stmt_0 | StmtNode | call | 0x32af4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f82a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32af4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af4c | (register, 0x4000, 8) = (ram, 0x7f82a8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f82a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32af4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af40\n0x32af4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af40 | 0x32af4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af40\n0x32af4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af40 | 0x32af4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f82a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryGtaStreamRead["RwTexDictionaryGtaStreamRead"]
    LoadTexDictionary_caller["LoadTexDictionary"]
    LoadTexDictionary_caller --> RwTexDictionaryGtaStreamRead
    RwTexDictionaryGtaStreamRead_callee["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTexDictionaryGtaStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` | `0x32af4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x652280` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwTexDictionaryGtaStreamRead | — | DATA | Yes | Yes |
