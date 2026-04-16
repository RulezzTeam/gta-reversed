# Function: `_rwSListDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324970` |
| **Signature** | `RwBool _rwSListDestroy(RwSList * sList)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324970` .. `0x32497f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324970
 * Signature: RwBool _rwSListDestroy(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListDestroy @ 0x37da70 | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rwSListDestroy(RwSList *sList)

{
  RwBool RVar1;
  
  RVar1 = _rwSListDestroy(sList);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32497c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37da70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32497c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32497c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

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
| block_0 | BlockNode | B0 | 0x324970 | — |
| stmt_0 | StmtNode | call | 0x32497c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37da70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32497c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32497c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32497c | (register, 0x4000, 4) = (ram, 0x37da70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37da70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32497c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32497c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324970\n0x32497c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324970 | 0x32497c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324970\n0x32497f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324970 | 0x32497f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37da70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListDestroy["_rwSListDestroy"]
    _rtDictSchemaInitDict_caller["_rtDictSchemaInitDict"]
    _rtDictSchemaInitDict_caller --> _rwSListDestroy
    RtDictSchemaDestruct_caller["RtDictSchemaDestruct"]
    RtDictSchemaDestruct_caller --> _rwSListDestroy
    _rtDictDestruct_caller["_rtDictDestruct"]
    _rtDictDestruct_caller --> _rwSListDestroy
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListDestroy
    RtDictSchemaCreateDict_caller["RtDictSchemaCreateDict"]
    RtDictSchemaCreateDict_caller --> _rwSListDestroy
    _rwSListDestroy_callee["_rwSListDestroy"]
    _rwSListDestroy -->|"call"| _rwSListDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rtDictSchemaInitDict` | `—` | `0x38af20` |
| `RtDictSchemaDestruct` | `—` | `0x38ae44` |
| `_rtDictDestruct` | `—` | `0x38b074` |
| `RtDictDestroy` | `—` | `0x38b2d0` |
| `RtDictSchemaCreateDict` | `—` | `0x38ae60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListDestroy` | `—` | `0x37da70` | `0x32497c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38ae50` | RtDictSchemaDestruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aef4` | RtDictSchemaCreateDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38af70` | _rtDictSchemaInitDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b0c8` | _rtDictDestruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b3a4` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rwSListDestroy | — | DATA | Yes | Yes |
