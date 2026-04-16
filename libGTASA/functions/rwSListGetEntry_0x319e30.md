# Function: `_rwSListGetEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e30` |
| **Signature** | `void * _rwSListGetEntry(RwSList * sList, RwInt32 entry)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e30` .. `0x319e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e30
 * Signature: void * _rwSListGetEntry(RwSList * sList, RwInt32 entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEntry @ 0x37db6c | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

void * _rwSListGetEntry(RwSList *sList,RwInt32 entry)

{
  void *pvVar1;
  
  pvVar1 = _rwSListGetEntry(sList,entry);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37db6c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x319e3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| entry | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| entry | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sList | RwSList * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e30 | — |
| stmt_0 | StmtNode | call | 0x319e3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37db6c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e3c | (register, 0x4000, 8) = (ram, 0x37db6c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37db6c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x319e3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e30\n0x319e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e30 | 0x319e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e30\n0x319e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e30 | 0x319e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | entry | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37db6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetEntry["_rwSListGetEntry"]
    RtDictRemoveEntry_caller["RtDictRemoveEntry"]
    RtDictRemoveEntry_caller --> _rwSListGetEntry
    RtDictSchemaRemoveDict_caller["RtDictSchemaRemoveDict"]
    RtDictSchemaRemoveDict_caller --> _rwSListGetEntry
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListGetEntry
    _rwSListGetEntry_callee["_rwSListGetEntry"]
    _rwSListGetEntry -->|"call"| _rwSListGetEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictRemoveEntry` | `—` | `0x38b228` |
| `RtDictSchemaRemoveDict` | `—` | `0x38afcc` |
| `RtDictDestroy` | `—` | `0x38b2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEntry` | `—` | `0x37db6c` | `0x319e3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38b038` | RtDictSchemaRemoveDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b2a8` | RtDictRemoveEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b34c` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | _rwSListGetEntry | — | DATA | Yes | Yes |
