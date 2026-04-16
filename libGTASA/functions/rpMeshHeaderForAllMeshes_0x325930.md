# Function: `_rpMeshHeaderForAllMeshes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325930` |
| **Signature** | `RpMeshHeader * _rpMeshHeaderForAllMeshes(RpMeshHeader * meshHeader, RpMeshCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325930` .. `0x32593f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325930
 * Signature: RpMeshHeader * _rpMeshHeaderForAllMeshes(RpMeshHeader * meshHeader, RpMeshCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshHeaderForAllMeshes @ 0x3bfb5c | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr
 * TYPE: void * | void
 */

RpMeshHeader *
_rpMeshHeaderForAllMeshes(RpMeshHeader *meshHeader,RpMeshCallBack fpCallBack,void *pData)

{
  RpMeshHeader *pRVar1;
  
  pRVar1 = _rpMeshHeaderForAllMeshes(meshHeader,fpCallBack,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32593c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bfb5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32593c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| meshHeader | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |
| fpCallBack | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | (register, 0x4000, 8) |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325930 | — |
| stmt_0 | StmtNode | call | 0x32593c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bfb5c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32593c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32593c | (register, 0x4000, 8) = (ram, 0x3bfb5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3bfb5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32593c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325930\n0x32593c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325930 | 0x32593c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325930\n0x32593f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325930 | 0x32593f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |
| parameter | fpCallBack | typedef RpMeshCallBack _func_RpMesh_p... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bfb5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshHeaderForAllMeshes["_rpMeshHeaderForAllMeshes"]
    RpGeometryForAllMeshes_caller["RpGeometryForAllMeshes"]
    RpGeometryForAllMeshes_caller --> _rpMeshHeaderForAllMeshes
    RpWorldSectorForAllMeshes_caller["RpWorldSectorForAllMeshes"]
    RpWorldSectorForAllMeshes_caller --> _rpMeshHeaderForAllMeshes
    _rpTriListMeshGenerate_caller["_rpTriListMeshGenerate"]
    _rpTriListMeshGenerate_caller --> _rpMeshHeaderForAllMeshes
    _rpMeshHeaderForAllMeshes_callee["_rpMeshHeaderForAllMeshes"]
    _rpMeshHeaderForAllMeshes -->|"call"| _rpMeshHeaderForAllMeshes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryForAllMeshes` | `—` | `0x3bcee0` |
| `RpWorldSectorForAllMeshes` | `—` | `0x3c59c0` |
| `_rpTriListMeshGenerate` | `—` | `0x3c4690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshHeaderForAllMeshes` | `—` | `0x3bfb5c` | `0x32593c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bcef8` | RpGeometryForAllMeshes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4904` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c59d8` | RpWorldSectorForAllMeshes | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rpMeshHeaderForAllMeshes | — | DATA | Yes | Yes |
