# Function: `_rxOpenGLInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3243d0` |
| **Signature** | `RwResEntry * _rxOpenGLInstance(void * object, void * owner, RwResEntry * * resEntryPtr, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `RwResEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3243d0` .. `0x3243df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3243d0
 * Signature: RwResEntry * _rxOpenGLInstance(void * object, void * owner, RwResEntry * * resEntryPtr, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLInstance @ 0x3cd0f0 | (global)
 * TYPE: void * | void
 * TYPE: RwResEntry * * | RwResEntry
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 */

RwResEntry *
_rxOpenGLInstance(void *object,void *owner,RwResEntry **resEntryPtr,RpMeshHeader *meshHeader,
                 RwBool instanceDLandVA,RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwResEntry *pRVar1;
  
  pRVar1 = _rxOpenGLInstance(object,owner,resEntryPtr,meshHeader,instanceDLandVA,instanceCB);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3243dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3cd0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3243dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| owner | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| resEntryPtr | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| meshHeader | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| instanceDLandVA | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| instanceCB | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| owner | void * | 1 |
| resEntryPtr | RwResEntry * * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |
| pRVar1 | RwResEntry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3243d0 | — |
| stmt_0 | StmtNode | call | 0x3243dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3cd0f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3243dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3243dc | (register, 0x4000, 8) = (ram, 0x3cd0f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 8)) | (register, 0x4000, 8) | (ram, 0x3cd0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3243dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3243d0\n0x3243dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3243d0 | 0x3243dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3243d0\n0x3243df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3243d0 | 0x3243df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | owner | void * |
| parameter | resEntryPtr | RwResEntry * * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cd0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLInstance["_rxOpenGLInstance"]
    openglWorldSectorAllInOneNode_caller["openglWorldSectorAllInOneNode"]
    openglWorldSectorAllInOneNode_caller --> _rxOpenGLInstance
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> _rxOpenGLInstance
    _rxOpenGLInstance_callee["_rxOpenGLInstance"]
    _rxOpenGLInstance -->|"call"| _rxOpenGLInstance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglWorldSectorAllInOneNode` | `—` | `0x3cbfc4` |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLInstance` | `—` | `0x3cd0f0` | `0x3243dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cb70c` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc0ac` | openglWorldSectorAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rxOpenGLInstance | — | DATA | Yes | Yes |
