# Function: `RxOpenGLAllInOneGetReinstanceCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b690` |
| **Signature** | `RxOpenGLAllInOneReinstanceCallBack RxOpenGLAllInOneGetReinstanceCallBack(RxPipelineNode * node)` |
| **Return Type** | `typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b690` .. `0x32b69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b690
 * Signature: RxOpenGLAllInOneReinstanceCallBack RxOpenGLAllInOneGetReinstanceCallBack(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxOpenGLAllInOneGetReinstanceCallBack @ 0x3cdaf0 | (global)
 * TYPE: typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwB | typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

RxOpenGLAllInOneReinstanceCallBack RxOpenGLAllInOneGetReinstanceCallBack(RxPipelineNode *node)

{
  RxOpenGLAllInOneReinstanceCallBack p_Var1;
  
  p_Var1 = RxOpenGLAllInOneGetReinstanceCallBack(node);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b69c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3cdaf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| node | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_Var1 | typedef RxOpenGLAllInOneReinstanceCallBack _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b690 | — |
| stmt_0 | StmtNode | call | 0x32b69c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3cdaf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b69c | (register, 0x4000, 8) = (ram, 0x3cdaf0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3cdaf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b69c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b690\n0x32b69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b690 | 0x32b69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b690\n0x32b69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b690 | 0x32b69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdaf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneGetReinstanceCallBack["RxOpenGLAllInOneGetReinstanceCallBack"]
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxOpenGLAllInOneGetReinstanceCallBack
    RxOpenGLAllInOneGetReinstanceCallBack_callee["RxOpenGLAllInOneGetReinstanceCallBack"]
    RxOpenGLAllInOneGetReinstanceCallBack -->|"call"| RxOpenGLAllInOneGetReinstanceCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxOpenGLAllInOneGetReinstanceCallBack` | `—` | `0x3cdaf0` | `0x32b69c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35bf98` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RxOpenGLAllInOneGetReinstanceCallBack | — | DATA | Yes | Yes |
