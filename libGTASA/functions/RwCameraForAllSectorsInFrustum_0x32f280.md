# Function: `RwCameraForAllSectorsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f280` |
| **Signature** | `RwCamera * RwCameraForAllSectorsInFrustum(RwCamera * camera, RpWorldSectorCallBack callback, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f280` .. `0x32f28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f280
 * Signature: RwCamera * RwCameraForAllSectorsInFrustum(RwCamera * camera, RpWorldSectorCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraForAllSectorsInFrustum @ 0x3c8284 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr
 * TYPE: void * | void
 */

RwCamera *
RwCameraForAllSectorsInFrustum(RwCamera *camera,RpWorldSectorCallBack callback,void *data)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraForAllSectorsInFrustum(camera,callback,data);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c8284, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callback | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| callback | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f280 | — |
| stmt_0 | StmtNode | call | 0x32f28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c8284, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f28c | (register, 0x4000, 8) = (ram, 0x3c8284, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3c8284, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f28c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f280\n0x32f28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f280 | 0x32f28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f280\n0x32f28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f280 | 0x32f28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | callback | typedef RpWorldSectorCallBack _func_R... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c8284, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraForAllSectorsInFrustum["RwCameraForAllSectorsInFrustum"]
    RpWorldRender_caller["RpWorldRender"]
    RpWorldRender_caller --> RwCameraForAllSectorsInFrustum
    RwCameraForAllSectorsInFrustum_callee["RwCameraForAllSectorsInFrustum"]
    RwCameraForAllSectorsInFrustum -->|"call"| RwCameraForAllSectorsInFrustum_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldRender` | `—` | `0x3c6114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraForAllSectorsInFrustum` | `—` | `0x3c8284` | `0x32f28c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c6144` | RpWorldRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwCameraForAllSectorsInFrustum | — | DATA | Yes | Yes |
