# Function: `RwTexDictionaryStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32adc0` |
| **Signature** | `RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary * texDict, RwStream * stream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32adc0` .. `0x32adcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32adc0
 * Signature: RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary * texDict, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryStreamWrite @ 0x36c988 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwStream * | RwStream
 */

RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary *texDict,RwStream *stream)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionaryStreamWrite(texDict,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32adcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c988, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32adcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| texDict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texDict | RwTexDictionary * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexDictionary * | (register, 0x4000, 8) |
| texDict | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32adc0 | — |
| stmt_0 | StmtNode | call | 0x32adcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36c988, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32adcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32adcc | (register, 0x4000, 8) = (ram, 0x36c988, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36c988, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32adcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32adc0\n0x32adcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32adc0 | 0x32adcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32adc0\n0x32adcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32adc0 | 0x32adcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texDict | RwTexDictionary * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36c988, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryStreamWrite["RwTexDictionaryStreamWrite"]
    SaveTexDictionary_caller["SaveTexDictionary"]
    SaveTexDictionary_caller --> RwTexDictionaryStreamWrite
    RwTexDictionaryStreamWrite_callee["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite -->|"call"| RwTexDictionaryStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveTexDictionary` | `CFileLoader` | `0x654644` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` | `0x32adcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654678` | CFileLoader::SaveTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwTexDictionaryStreamWrite | — | DATA | Yes | Yes |
