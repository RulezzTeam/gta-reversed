# Function: `RwResourcesAllocateResEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325830` |
| **Signature** | `RwResEntry * RwResourcesAllocateResEntry(void * owner, RwResEntry * * ownerRef, RwInt32 size, RwResEntryDestroyNotify destroyNotify)` |
| **Return Type** | `RwResEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325830` .. `0x32583f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325830
 * Signature: RwResEntry * RwResourcesAllocateResEntry(void * owner, RwResEntry * * ownerRef, RwInt32 size, RwResEntryDestroyNotify destroyNotify)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesAllocateResEntry @ 0x38035c | (global)
 * TYPE: void * | void
 * TYPE: RwResEntry * * | RwResEntry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr * | typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr
 */

RwResEntry *
RwResourcesAllocateResEntry
          (void *owner,RwResEntry **ownerRef,RwInt32 size,RwResEntryDestroyNotify destroyNotify)

{
  RwResEntry *pRVar1;
  
  pRVar1 = RwResourcesAllocateResEntry(owner,ownerRef,size,destroyNotify);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32583c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38035c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32583c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| owner | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ownerRef | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| destroyNotify | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| owner | void * | 1 |
| ownerRef | RwResEntry * * | 1 |
| size | typedef RwInt32 sdword | 1 |
| destroyNotify | typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| owner | void * | (register, 0x4000, 8) |
| pRVar1 | RwResEntry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325830 | — |
| stmt_0 | StmtNode | call | 0x32583c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38035c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32583c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32583c | (register, 0x4000, 8) = (ram, 0x38035c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x38035c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32583c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325830\n0x32583c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325830 | 0x32583c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325830\n0x32583f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325830 | 0x32583f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | owner | void * |
| parameter | ownerRef | RwResEntry * * |
| parameter | size | typedef RwInt32 sdword |
| parameter | destroyNotify | typedef RwResEntryDestroyNotify _func... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38035c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesAllocateResEntry["RwResourcesAllocateResEntry"]
    _rxOpenGLInstance_caller["_rxOpenGLInstance"]
    _rxOpenGLInstance_caller --> RwResourcesAllocateResEntry
    RwResourcesAllocateResEntry_callee["RwResourcesAllocateResEntry"]
    RwResourcesAllocateResEntry -->|"call"| RwResourcesAllocateResEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLInstance` | `—` | `0x3cd0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesAllocateResEntry` | `—` | `0x38035c` | `0x32583c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd144` | _rxOpenGLInstance | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwResourcesAllocateResEntry | — | DATA | Yes | Yes |
