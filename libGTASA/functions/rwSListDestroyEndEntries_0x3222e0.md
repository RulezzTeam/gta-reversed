# Function: `_rwSListDestroyEndEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3222e0` |
| **Signature** | `void _rwSListDestroyEndEntries(RwSList * sList, RwInt32 amount)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3222e0` .. `0x3222ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3222e0
 * Signature: void _rwSListDestroyEndEntries(RwSList * sList, RwInt32 amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListDestroyEndEntries @ 0x37da40 | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

void _rwSListDestroyEndEntries(RwSList *sList,RwInt32 amount)

{
  _rwSListDestroyEndEntries(sList,amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3222ec` | **CALL** | `` | `(ram, 0x37da40, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3222ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| amount | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| amount | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3222e0 | — |
| stmt_0 | StmtNode | call | 0x3222ec | 0 |
| expr_1 | ExprNode | None (ram, 0x37da40, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3222ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3222ec | (ram, 0x37da40, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x37da40, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3222ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222e0\n0x3222ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3222e0 | 0x3222ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222e0\n0x3222ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3222e0 | 0x3222ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | amount | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37da40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwSListDestroyEndEntries["_rwSListDestroyEndEntries"]
    RtDictRemoveEntry_caller["RtDictRemoveEntry"]
    RtDictRemoveEntry_caller --> _rwSListDestroyEndEntries
    RtDictSchemaRemoveDict_caller["RtDictSchemaRemoveDict"]
    RtDictSchemaRemoveDict_caller --> _rwSListDestroyEndEntries
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> _rwSListDestroyEndEntries
    _rwSListDestroyEndEntries_callee["_rwSListDestroyEndEntries"]
    _rwSListDestroyEndEntries -->|"call"| _rwSListDestroyEndEntries_callee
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
| `_rwSListDestroyEndEntries` | `—` | `0x37da40` | `0x3222ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38b04c` | RtDictSchemaRemoveDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b2b8` | RtDictRemoveEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b360` | RtDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwSListDestroyEndEntries | — | DATA | Yes | Yes |
