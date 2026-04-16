# Function: `_rwSListCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327590` |
| **Signature** | `RwSList * _rwSListCreate(RwInt32 size, RwUInt32 hint)` |
| **Return Type** | `RwSList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327590` .. `0x32759f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327590
 * Signature: RwSList * _rwSListCreate(RwInt32 size, RwUInt32 hint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListCreate @ 0x37d71c | (global)
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwSList * _rwSListCreate(RwInt32 size,RwUInt32 hint)

{
  RwSList *pRVar1;
  
  pRVar1 = _rwSListCreate(size,hint);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32759c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37d71c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32759c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| hint | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| hint | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwSList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327590 | — |
| stmt_0 | StmtNode | call | 0x32759c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37d71c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32759c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32759c | (register, 0x4000, 8) = (ram, 0x37d71c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37d71c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32759c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327590\n0x32759c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327590 | 0x32759c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327590\n0x32759f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327590 | 0x32759f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | hint | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d71c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListCreate["_rwSListCreate"]
    _rtDictSchemaInitDict_caller["_rtDictSchemaInitDict"]
    _rtDictSchemaInitDict_caller --> _rwSListCreate
    RtDictSchemaInit_caller["RtDictSchemaInit"]
    RtDictSchemaInit_caller --> _rwSListCreate
    RtDictSchemaCreateDict_caller["RtDictSchemaCreateDict"]
    RtDictSchemaCreateDict_caller --> _rwSListCreate
    _rwSListCreate_callee["_rwSListCreate"]
    _rwSListCreate -->|"call"| _rwSListCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rtDictSchemaInitDict` | `—` | `0x38af20` |
| `RtDictSchemaInit` | `—` | `0x38ae00` |
| `RtDictSchemaCreateDict` | `—` | `0x38ae60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListCreate` | `—` | `0x37d71c` | `0x32759c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38ae1c` | RtDictSchemaInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aea0` | RtDictSchemaCreateDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38af40` | _rtDictSchemaInitDict | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwSListCreate | — | DATA | Yes | Yes |
