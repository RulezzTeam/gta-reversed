# Function: `RtDictFindNamedEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fe30` |
| **Signature** | `RtDictEntryType RtDictFindNamedEntry(RtDict * dict, RwChar * name)` |
| **Return Type** | `typedef RtDictEntryType void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fe30` .. `0x32fe3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fe30
 * Signature: RtDictEntryType RtDictFindNamedEntry(RtDict * dict, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtDictFindNamedEntry @ 0x38b128 | (global)
 * TYPE: RtDict * | RtDict
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 */

RtDictEntryType RtDictFindNamedEntry(RtDict *dict,RwChar *name)

{
  RtDictEntryType pvVar1;
  
  pvVar1 = RtDictFindNamedEntry(dict,name);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38b128, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fe3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RtDict * | (register, 0x4000, 8) |
| pvVar1 | typedef RtDictEntryType void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe30 | — |
| stmt_0 | StmtNode | call | 0x32fe3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38b128, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fe3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe3c | (register, 0x4000, 8) = (ram, 0x38b128, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x38b128, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32fe3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe30\n0x32fe3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe30 | 0x32fe3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe30\n0x32fe3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fe30 | 0x32fe3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b128, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictFindNamedEntry["RtDictFindNamedEntry"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtDictFindNamedEntry
    RtDictFindNamedEntry_callee["RtDictFindNamedEntry"]
    RtDictFindNamedEntry -->|"call"| RtDictFindNamedEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtDictFindNamedEntry` | `—` | `0x38b128` | `0x32fe3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ed70` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RtDictFindNamedEntry | — | DATA | Yes | Yes |
