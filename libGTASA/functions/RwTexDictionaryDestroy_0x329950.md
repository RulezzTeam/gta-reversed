# Function: `RwTexDictionaryDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329950` |
| **Signature** | `RwBool RwTexDictionaryDestroy(RwTexDictionary * dict)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329950` .. `0x32995f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329950
 * Signature: RwBool RwTexDictionaryDestroy(RwTexDictionary * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryDestroy @ 0x373d10 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

RwBool RwTexDictionaryDestroy(RwTexDictionary *dict)

{
  RwBool RVar1;
  
  RVar1 = RwTexDictionaryDestroy(dict);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32995c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373d10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32995c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32995c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| dict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329950 | — |
| stmt_0 | StmtNode | call | 0x32995c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373d10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32995c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32995c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32995c | (register, 0x4000, 4) = (ram, 0x373d10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373d10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32995c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32995c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329950\n0x32995c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329950 | 0x32995c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329950\n0x32995f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329950 | 0x32995f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryDestroy["RwTexDictionaryDestroy"]
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwTexDictionaryDestroy
    RemoveTxdSlot_caller["RemoveTxdSlot"]
    RemoveTxdSlot_caller --> RwTexDictionaryDestroy
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwTexDictionaryDestroy
    GameShutdown_caller["GameShutdown"]
    GameShutdown_caller --> RwTexDictionaryDestroy
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> RwTexDictionaryDestroy
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTexDictionaryDestroy
    RwTexDictionaryGtaStreamRead2_caller["RwTexDictionaryGtaStreamRead2"]
    RwTexDictionaryGtaStreamRead2_caller --> RwTexDictionaryDestroy
    RemoveTxd_caller["RemoveTxd"]
    RemoveTxd_caller --> RwTexDictionaryDestroy
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryDestroy -->|"call"| RwTexDictionaryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `RemoveTxdSlot` | `CTxdStore` | `0x7f8e14` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `GameShutdown` | `CTxdStore` | `0x7f8d3c` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `RwTexDictionaryGtaStreamRead2` | `—` | `0x7f8450` |
| `RemoveTxd` | `CTxdStore` | `0x7f9130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryDestroy` | `—` | `0x373d10` | `0x32995c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36cce8` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cd44` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652060` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8340` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8430` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f84c8` | RwTexDictionaryGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8d88` | CTxdStore::GameShutdown | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8e44` | CTxdStore::RemoveTxdSlot | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f917c` | CTxdStore::RemoveTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwTexDictionaryDestroy | — | DATA | Yes | Yes |
