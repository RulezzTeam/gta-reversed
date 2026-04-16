# Function: `RpClumpRegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d000` |
| **Signature** | `RwInt32 RpClumpRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d000` .. `0x31d00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d000
 * Signature: RwInt32 RpClumpRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpRegisterPlugin @ 0x3bc0f0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 RpClumpRegisterPlugin
                  (RwInt32 size,RwUInt32 pluginID,RwPluginObjectConstructor constructCB,
                  RwPluginObjectDestructor destructCB,RwPluginObjectCopy copyCB)

{
  RwInt32 RVar1;
  
  RVar1 = RpClumpRegisterPlugin(size,pluginID,constructCB,destructCB,copyCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d00c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc0f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d00c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| constructCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| destructCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| copyCB | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |
| constructCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| destructCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| copyCB | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| size | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d000 | — |
| stmt_0 | StmtNode | call | 0x31d00c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bc0f0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d00c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d00c | (register, 0x4000, 4) = (ram, 0x3bc0f0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x3bc0f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d00c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d000\n0x31d00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d000 | 0x31d00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d000\n0x31d00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d000 | 0x31d00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | constructCB | typedef RwPluginObjectConstructor _fu... |
| parameter | destructCB | typedef RwPluginObjectDestructor _fun... |
| parameter | copyCB | typedef RwPluginObjectCopy _func_void... |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpRegisterPlugin["RpClumpRegisterPlugin"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> RpClumpRegisterPlugin
    RpAnimBlendPluginAttach_caller["RpAnimBlendPluginAttach"]
    RpAnimBlendPluginAttach_caller --> RpClumpRegisterPlugin
    _rpWorldObjRegisterExtensions_caller["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller --> RpClumpRegisterPlugin
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> RpClumpRegisterPlugin
    RpClumpRegisterPlugin_callee["RpClumpRegisterPlugin"]
    RpClumpRegisterPlugin -->|"call"| RpClumpRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `CCollisionPlugin` | `0x4a3c38` |
| `RpAnimBlendPluginAttach` | `—` | `0x56a30c` |
| `_rpWorldObjRegisterExtensions` | `—` | `0x3c6f88` |
| `PluginAttach` | `CVisibilityPlugins` | `0x7f947c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpRegisterPlugin` | `—` | `0x3bc0f0` | `0x31d00c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c7034` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3c64` | CCollisionPlugin::PluginAttach | CCollisionPlugin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a348` | RpAnimBlendPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9514` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpClumpRegisterPlugin | — | DATA | Yes | Yes |
