# Function: `_rwSListGetEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323400` |
| **Signature** | `void * _rwSListGetEnd(RwSList * sList)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323400` .. `0x32340f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323400
 * Signature: void * _rwSListGetEnd(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x37db88 | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: void * | void
 */

void * _rwSListGetEnd(RwSList *sList)

{
  void *pvVar1;
  
  pvVar1 = _rwSListGetEnd(sList);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32340c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37db88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32340c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sList | RwSList * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323400 | — |
| stmt_0 | StmtNode | call | 0x32340c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37db88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32340c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32340c | (register, 0x4000, 8) = (ram, 0x37db88, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37db88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32340c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323400\n0x32340c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323400 | 0x32340c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323400\n0x32340f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323400 | 0x32340f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37db88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetEnd["_rwSListGetEnd"]
    RtDictFindNamedEntry_caller["RtDictFindNamedEntry"]
    RtDictFindNamedEntry_caller --> _rwSListGetEnd
    RtDictRemoveEntry_caller["RtDictRemoveEntry"]
    RtDictRemoveEntry_caller --> _rwSListGetEnd
    RtDictSchemaRemoveDict_caller["RtDictSchemaRemoveDict"]
    RtDictSchemaRemoveDict_caller --> _rwSListGetEnd
    _rtDictDestruct_caller["_rtDictDestruct"]
    _rtDictDestruct_caller --> _rwSListGetEnd
    RtDictForAllEntries_caller["RtDictForAllEntries"]
    RtDictForAllEntries_caller --> _rwSListGetEnd
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListGetEnd
    RtDictStreamGetSize_caller["RtDictStreamGetSize"]
    RtDictStreamGetSize_caller --> _rwSListGetEnd
    RtDictSchemaForAllDictionaries_caller["RtDictSchemaForAllDictionaries"]
    RtDictSchemaForAllDictionaries_caller --> _rwSListGetEnd
    RtDictStreamWrite_caller["RtDictStreamWrite"]
    RtDictStreamWrite_caller --> _rwSListGetEnd
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    _rwSListGetEnd -->|"call"| _rwSListGetEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictFindNamedEntry` | `—` | `0x38b128` |
| `RtDictRemoveEntry` | `—` | `0x38b228` |
| `RtDictSchemaRemoveDict` | `—` | `0x38afcc` |
| `_rtDictDestruct` | `—` | `0x38b074` |
| `RtDictForAllEntries` | `—` | `0x38b1bc` |
| `RtDictDestroy` | `—` | `0x38b2d0` |
| `RtDictStreamGetSize` | `—` | `0x38b3d4` |
| `RtDictSchemaForAllDictionaries` | `—` | `0x38b6c0` |
| `RtDictStreamWrite` | `—` | `0x38b560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x37db88` | `0x32340c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38aff8` | RtDictSchemaRemoveDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b08c` | _rtDictDestruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b150` | RtDictFindNamedEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b1e0` | RtDictForAllEntries | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b244` | RtDictRemoveEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b310` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b368` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b3ec` | RtDictStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b580` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b614` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b66c` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b6e0` | RtDictSchemaForAllDictionaries | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwSListGetEnd | — | DATA | Yes | Yes |
