# Function: `_rwPluginRegistryAddPlgnStrmRightsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e3e0` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e3e0` .. `0x32e3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e3e0
 * Signature: RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlgnStrmRightsCB @ 0x380f4c | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB
                  (RwPluginRegistry *reg,RwUInt32 pluginID,RwPluginDataChunkRightsCallBack rightsCB)

{
  RwInt32 RVar1;
  
  RVar1 = _rwPluginRegistryAddPlgnStrmRightsCB(reg,pluginID,rightsCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e3ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x380f4c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32e3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e3ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| rightsCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| rightsCB | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e3e0 | — |
| stmt_0 | StmtNode | call | 0x32e3ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x380f4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e3ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e3ec | (register, 0x4000, 4) = (ram, 0x380f4c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x380f4c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32e3ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e3ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3e0\n0x32e3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e3e0 | 0x32e3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3e0\n0x32e3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e3e0 | 0x32e3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | rightsCB | typedef RwPluginDataChunkRightsCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380f4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPlgnStrmRightsCB["_rwPluginRegistryAddPlgnStrmRightsCB"]
    RpMaterialSetStreamRightsCallBack_caller["RpMaterialSetStreamRightsCallBack"]
    RpMaterialSetStreamRightsCallBack_caller --> _rwPluginRegistryAddPlgnStrmRightsCB
    RpWorldSetStreamRightsCallBack_caller["RpWorldSetStreamRightsCallBack"]
    RpWorldSetStreamRightsCallBack_caller --> _rwPluginRegistryAddPlgnStrmRightsCB
    RpWorldSectorSetStreamRightsCallBack_caller["RpWorldSectorSetStreamRightsCallBack"]
    RpWorldSectorSetStreamRightsCallBack_caller --> _rwPluginRegistryAddPlgnStrmRightsCB
    RpAtomicSetStreamRightsCallBack_caller["RpAtomicSetStreamRightsCallBack"]
    RpAtomicSetStreamRightsCallBack_caller --> _rwPluginRegistryAddPlgnStrmRightsCB
    _rwPluginRegistryAddPlgnStrmRightsCB_callee["_rwPluginRegistryAddPlgnStrmRightsCB"]
    _rwPluginRegistryAddPlgnStrmRightsCB -->|"call"| _rwPluginRegistryAddPlgnStrmRightsCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialSetStreamRightsCallBack` | `—` | `0x3be7f0` |
| `RpWorldSetStreamRightsCallBack` | `—` | `0x3c6c08` |
| `RpWorldSectorSetStreamRightsCallBack` | `—` | `0x3c5a7c` |
| `RpAtomicSetStreamRightsCallBack` | `—` | `0x3bc178` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlgnStrmRightsCB` | `—` | `0x380f4c` | `0x32e3ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc194` | RpAtomicSetStreamRightsCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be80c` | RpMaterialSetStreamRightsCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5a98` | RpWorldSectorSetStreamRightsCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6c24` | RpWorldSetStreamRightsCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwPluginRegistryAddPlgnStrmRightsCB | — | DATA | Yes | Yes |
