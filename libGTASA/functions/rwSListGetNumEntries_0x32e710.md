# Function: `_rwSListGetNumEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e710` |
| **Signature** | `RwInt32 _rwSListGetNumEntries(RwSList * sList)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e710` .. `0x32e71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e710
 * Signature: RwInt32 _rwSListGetNumEntries(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetNumEntries @ 0x37dafc | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwSList * | RwSList
 */

RwInt32 _rwSListGetNumEntries(RwSList *sList)

{
  RwInt32 RVar1;
  
  RVar1 = _rwSListGetNumEntries(sList);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e71c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37dafc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e71c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e710 | — |
| stmt_0 | StmtNode | call | 0x32e71c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37dafc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e71c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e71c | (register, 0x4000, 4) = (ram, 0x37dafc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37dafc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e71c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e71c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e710\n0x32e71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e710 | 0x32e71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e710\n0x32e71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e710 | 0x32e71f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37dafc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetNumEntries["_rwSListGetNumEntries"]
    RtDictRemoveEntry_caller["RtDictRemoveEntry"]
    RtDictRemoveEntry_caller --> _rwSListGetNumEntries
    RtDictSchemaRemoveDict_caller["RtDictSchemaRemoveDict"]
    RtDictSchemaRemoveDict_caller --> _rwSListGetNumEntries
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListGetNumEntries
    _rwSListGetNumEntries_callee["_rwSListGetNumEntries"]
    _rwSListGetNumEntries -->|"call"| _rwSListGetNumEntries_callee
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
| `_rwSListGetNumEntries` | `—` | `0x37dafc` | `0x32e71c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38b02c` | RtDictSchemaRemoveDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b29c` | RtDictRemoveEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b340` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwSListGetNumEntries | — | DATA | Yes | Yes |
