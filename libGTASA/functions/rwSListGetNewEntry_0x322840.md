# Function: `_rwSListGetNewEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322840` |
| **Signature** | `void * _rwSListGetNewEntry(RwSList * sList, RwUInt32 hint)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322840` .. `0x32284f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322840
 * Signature: void * _rwSListGetNewEntry(RwSList * sList, RwUInt32 hint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetNewEntry @ 0x37d7f4 | (global)
 * TYPE: void * | void
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * _rwSListGetNewEntry(RwSList *sList,RwUInt32 hint)

{
  void *pvVar1;
  
  pvVar1 = _rwSListGetNewEntry(sList,hint);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32284c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37d7f4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32284c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| hint | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| hint | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| sList | RwSList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322840 | — |
| stmt_0 | StmtNode | call | 0x32284c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37d7f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32284c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32284c | (register, 0x4000, 8) = (ram, 0x37d7f4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37d7f4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32284c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322840\n0x32284c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322840 | 0x32284c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322840\n0x32284f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322840 | 0x32284f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | hint | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d7f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetNewEntry["_rwSListGetNewEntry"]
    _rtDictSchemaInitDict_caller["_rtDictSchemaInitDict"]
    _rtDictSchemaInitDict_caller --> _rwSListGetNewEntry
    RtDictSchemaAddDict_caller["RtDictSchemaAddDict"]
    RtDictSchemaAddDict_caller --> _rwSListGetNewEntry
    RtDictSchemaCreateDict_caller["RtDictSchemaCreateDict"]
    RtDictSchemaCreateDict_caller --> _rwSListGetNewEntry
    RtDictAddEntry_caller["RtDictAddEntry"]
    RtDictAddEntry_caller --> _rwSListGetNewEntry
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> _rwSListGetNewEntry
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    _rwSListGetNewEntry -->|"call"| _rwSListGetNewEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rtDictSchemaInitDict` | `—` | `0x38af20` |
| `RtDictSchemaAddDict` | `—` | `0x38af88` |
| `RtDictSchemaCreateDict` | `—` | `0x38ae60` |
| `RtDictAddEntry` | `—` | `0x38b0e0` |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetNewEntry` | `—` | `0x37d7f4` | `0x32284c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38aebc` | RtDictSchemaCreateDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38af5c` | _rtDictSchemaInitDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38afa8` | RtDictSchemaAddDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b100` | RtDictAddEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b4dc` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwSListGetNewEntry | — | DATA | Yes | Yes |
