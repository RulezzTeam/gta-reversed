# Function: `_rwSListGetBegin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c490` |
| **Signature** | `void * _rwSListGetBegin(RwSList * sList)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c490` .. `0x32c49f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c490
 * Signature: void * _rwSListGetBegin(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetBegin @ 0x37db80 | (global)
 * TYPE: void * | void
 * TYPE: RwSList * | RwSList
 */

void * _rwSListGetBegin(RwSList *sList)

{
  void *pvVar1;
  
  pvVar1 = _rwSListGetBegin(sList);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c49c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37db80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c49c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| sList | RwSList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c490 | — |
| stmt_0 | StmtNode | call | 0x32c49c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37db80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c49c | (register, 0x4000, 8) = (ram, 0x37db80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37db80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c49c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c490\n0x32c49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c490 | 0x32c49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c490\n0x32c49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c490 | 0x32c49f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37db80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetBegin["_rwSListGetBegin"]
    RtDictFindNamedEntry_caller["RtDictFindNamedEntry"]
    RtDictFindNamedEntry_caller --> _rwSListGetBegin
    RtDictRemoveEntry_caller["RtDictRemoveEntry"]
    RtDictRemoveEntry_caller --> _rwSListGetBegin
    RtDictSchemaRemoveDict_caller["RtDictSchemaRemoveDict"]
    RtDictSchemaRemoveDict_caller --> _rwSListGetBegin
    _rtDictDestruct_caller["_rtDictDestruct"]
    _rtDictDestruct_caller --> _rwSListGetBegin
    RtDictForAllEntries_caller["RtDictForAllEntries"]
    RtDictForAllEntries_caller --> _rwSListGetBegin
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListGetBegin
    RtDictStreamGetSize_caller["RtDictStreamGetSize"]
    RtDictStreamGetSize_caller --> _rwSListGetBegin
    RtDictSchemaForAllDictionaries_caller["RtDictSchemaForAllDictionaries"]
    RtDictSchemaForAllDictionaries_caller --> _rwSListGetBegin
    RtDictStreamWrite_caller["RtDictStreamWrite"]
    RtDictStreamWrite_caller --> _rwSListGetBegin
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    _rwSListGetBegin -->|"call"| _rwSListGetBegin_callee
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
| `_rwSListGetBegin` | `—` | `0x37db80` | `0x32c49c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38afe8` | RtDictSchemaRemoveDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b09c` | _rtDictDestruct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b160` | RtDictFindNamedEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b1f0` | RtDictForAllEntries | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b254` | RtDictRemoveEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b300` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b378` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b3fc` | RtDictStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b590` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b624` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b67c` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b6f0` | RtDictSchemaForAllDictionaries | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwSListGetBegin | — | DATA | Yes | Yes |
