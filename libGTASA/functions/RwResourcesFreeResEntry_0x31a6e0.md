# Function: `RwResourcesFreeResEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a6e0` |
| **Signature** | `RwBool RwResourcesFreeResEntry(RwResEntry * entry)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a6e0` .. `0x31a6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a6e0
 * Signature: RwBool RwResourcesFreeResEntry(RwResEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x38021c | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwResEntry * | RwResEntry
 */

RwBool RwResourcesFreeResEntry(RwResEntry *entry)

{
  RwBool RVar1;
  
  RVar1 = RwResourcesFreeResEntry(entry);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a6ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38021c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a6ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| entry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | RwResEntry * | 1 |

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
| block_0 | BlockNode | B0 | 0x31a6e0 | — |
| stmt_0 | StmtNode | call | 0x31a6ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38021c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a6ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a6ec | (register, 0x4000, 4) = (ram, 0x38021c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x38021c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a6ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a6ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6e0\n0x31a6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a6e0 | 0x31a6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6e0\n0x31a6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a6e0 | 0x31a6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | RwResEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38021c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesFreeResEntry["RwResourcesFreeResEntry"]
    WorldSectorDestroyRecurse_caller["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse_caller --> RwResourcesFreeResEntry
    RpGeometryDestroy_caller["RpGeometryDestroy"]
    RpGeometryDestroy_caller --> RwResourcesFreeResEntry
    openglWorldSectorAllInOneNode_caller["openglWorldSectorAllInOneNode"]
    openglWorldSectorAllInOneNode_caller --> RwResourcesFreeResEntry
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> RwResourcesFreeResEntry
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RwResourcesFreeResEntry
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> RwResourcesFreeResEntry
    RpWorldInstance_caller["RpWorldInstance"]
    RpWorldInstance_caller --> RwResourcesFreeResEntry
    _rxOpenGLInstance_caller["_rxOpenGLInstance"]
    _rxOpenGLInstance_caller --> RwResourcesFreeResEntry
    WorldRemoveClumpAtomic_caller["WorldRemoveClumpAtomic"]
    WorldRemoveClumpAtomic_caller --> RwResourcesFreeResEntry
    RpWorldRemoveAtomic_caller["RpWorldRemoveAtomic"]
    RpWorldRemoveAtomic_caller --> RwResourcesFreeResEntry
    RpAtomicInstance_caller["RpAtomicInstance"]
    RpAtomicInstance_caller --> RwResourcesFreeResEntry
    WorldSectorDeinstanceAll_caller["WorldSectorDeinstanceAll"]
    WorldSectorDeinstanceAll_caller --> RwResourcesFreeResEntry
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RwResourcesFreeResEntry -->|"call"| RwResourcesFreeResEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` |
| `RpGeometryDestroy` | `—` | `0x3bc668` |
| `openglWorldSectorAllInOneNode` | `—` | `0x3cbfc4` |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `RpWorldInstance` | `—` | `0x3c696c` |
| `_rxOpenGLInstance` | `—` | `0x3cd0f0` |
| `WorldRemoveClumpAtomic` | `—` | `0x3c8090` |
| `RpWorldRemoveAtomic` | `—` | `0x3c79e8` |
| `RpAtomicInstance` | `—` | `0x3bc228` |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x38021c` | `0x31a6ec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd488` | _rxOpenGLInstance | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bab20` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba55c` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc258` | RpAtomicInstance | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc698` | RpGeometryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c63e8` | WorldSectorDeinstanceAll | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c64b4` | WorldSectorDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c69cc` | RpWorldInstance | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7a1c` | RpWorldRemoveAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c80cc` | WorldRemoveClumpAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb6e8` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb7bc` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc08c` | openglWorldSectorAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwResourcesFreeResEntry | — | DATA | Yes | Yes |
