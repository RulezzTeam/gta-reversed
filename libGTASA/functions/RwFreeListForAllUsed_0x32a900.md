# Function: `RwFreeListForAllUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a900` |
| **Signature** | `RwFreeList * RwFreeListForAllUsed(RwFreeList * freeList, RwFreeListCallBack fpCallBack, void * pData)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a900` .. `0x32a90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a900
 * Signature: RwFreeList * RwFreeListForAllUsed(RwFreeList * freeList, RwFreeListCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListForAllUsed @ 0x37f99c | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwFreeListCallBack _func_void_void_ptr_void_ptr * | typedef RwFreeListCallBack _func_void_void_ptr_void_ptr
 * TYPE: void * | void
 */

RwFreeList * RwFreeListForAllUsed(RwFreeList *freeList,RwFreeListCallBack fpCallBack,void *pData)

{
  RwFreeList *pRVar1;
  
  pRVar1 = RwFreeListForAllUsed(freeList,fpCallBack,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f99c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| freeList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |
| fpCallBack | typedef RwFreeListCallBack _func_void_void_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |
| freeList | RwFreeList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a900 | — |
| stmt_0 | StmtNode | call | 0x32a90c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37f99c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a90c | (register, 0x4000, 8) = (ram, 0x37f99c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x37f99c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a90c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a900\n0x32a90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a900 | 0x32a90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a900\n0x32a90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a900 | 0x32a90f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |
| parameter | fpCallBack | typedef RwFreeListCallBack _func_void... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f99c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListForAllUsed["RwFreeListForAllUsed"]
    _rpClumpClose_caller["_rpClumpClose"]
    _rpClumpClose_caller --> RwFreeListForAllUsed
    _rpLightClose_caller["_rpLightClose"]
    _rpLightClose_caller --> RwFreeListForAllUsed
    _rwPluginRegistryClose_caller["_rwPluginRegistryClose"]
    _rwPluginRegistryClose_caller --> RwFreeListForAllUsed
    RwFreeListForAllUsed_callee["RwFreeListForAllUsed"]
    RwFreeListForAllUsed -->|"call"| RwFreeListForAllUsed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpClumpClose` | `—` | `0x3b9d68` |
| `_rpLightClose` | `—` | `0x3be270` |
| `_rwPluginRegistryClose` | `—` | `0x3813c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListForAllUsed` | `—` | `0x37f99c` | `0x32a90c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3813f0` | _rwPluginRegistryClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9da8` | _rpClumpClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9dc4` | _rpClumpClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be2ac` | _rpLightClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwFreeListForAllUsed | — | DATA | Yes | Yes |
