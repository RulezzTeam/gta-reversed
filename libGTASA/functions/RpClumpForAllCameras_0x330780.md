# Function: `RpClumpForAllCameras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330780` |
| **Signature** | `RpClump * RpClumpForAllCameras(RpClump * clump, RwCameraCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330780` .. `0x33078f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330780
 * Signature: RpClump * RpClumpForAllCameras(RpClump * clump, RwCameraCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllCameras @ 0x3ba160 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr * | typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr
 * TYPE: void * | void
 */

RpClump * RpClumpForAllCameras(RpClump *clump,RwCameraCallBack callback,void *pData)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpForAllCameras(clump,callback,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33078c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba160, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33078c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callback | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RwCameraCallBack _func_RwCamera_ptr_RwCamera_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330780 | — |
| stmt_0 | StmtNode | call | 0x33078c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33078c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33078c | (register, 0x4000, 8) = (ram, 0x3ba160, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3ba160, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33078c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330780\n0x33078c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330780 | 0x33078c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330780\n0x33078f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330780 | 0x33078f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | callback | typedef RwCameraCallBack _func_RwCame... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllCameras["RpClumpForAllCameras"]
    RpWorldAddClump_caller["RpWorldAddClump"]
    RpWorldAddClump_caller --> RpClumpForAllCameras
    RpWorldRemoveClump_caller["RpWorldRemoveClump"]
    RpWorldRemoveClump_caller --> RpClumpForAllCameras
    RpClumpForAllCameras_callee["RpClumpForAllCameras"]
    RpClumpForAllCameras -->|"call"| RpClumpForAllCameras_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `RpWorldRemoveClump` | `—` | `0x3c7fbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllCameras` | `—` | `0x3ba160` | `0x33078c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c7e98` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8054` | RpWorldRemoveClump | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RpClumpForAllCameras | — | DATA | Yes | Yes |
