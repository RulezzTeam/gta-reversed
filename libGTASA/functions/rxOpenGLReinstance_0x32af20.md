# Function: `_rxOpenGLReinstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af20` |
| **Signature** | `RwBool _rxOpenGLReinstance(void * object, RpMeshHeader * meshHeader, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af20` .. `0x32af2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af20
 * Signature: RwBool _rxOpenGLReinstance(void * object, RpMeshHeader * meshHeader, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLReinstance @ 0x3cd6cc | (global)
 * TYPE: void * | void
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 */

RwBool _rxOpenGLReinstance(void *object,RpMeshHeader *meshHeader,
                          RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                          RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwBool RVar1;
  
  RVar1 = _rxOpenGLReinstance(object,meshHeader,instanceData,instanceDLandVA,instanceCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cd6cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32af2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32af2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| meshHeader | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| instanceData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| instanceDLandVA | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| instanceCB | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32af20 | — |
| stmt_0 | StmtNode | call | 0x32af2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cd6cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32af2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32af2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af2c | (register, 0x4000, 4) = (ram, 0x3cd6cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x3cd6cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32af2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32af2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af20\n0x32af2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af20 | 0x32af2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af20\n0x32af2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af20 | 0x32af2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cd6cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLReinstance["_rxOpenGLReinstance"]
    openglDefaultAtomicReinstanceCB_caller["openglDefaultAtomicReinstanceCB"]
    openglDefaultAtomicReinstanceCB_caller --> _rxOpenGLReinstance
    _rxOpenGLReinstance_callee["_rxOpenGLReinstance"]
    _rxOpenGLReinstance -->|"call"| _rxOpenGLReinstance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglDefaultAtomicReinstanceCB` | `—` | `0x3cbf78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLReinstance` | `—` | `0x3cd6cc` | `0x32af2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cbf9c` | openglDefaultAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rxOpenGLReinstance | — | DATA | Yes | Yes |
