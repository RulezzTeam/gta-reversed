# Function: `RwEngineRegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad70` |
| **Signature** | `RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad70` .. `0x32ad7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad70
 * Signature: RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x36e818 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 */

RwInt32 RwEngineRegisterPlugin
                  (RwInt32 size,RwUInt32 pluginID,RwPluginObjectConstructor initCB,
                  RwPluginObjectDestructor termCB)

{
  RwInt32 RVar1;
  
  RVar1 = RwEngineRegisterPlugin(size,pluginID,initCB,termCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36e818, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ad7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ad7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| initCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| termCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| initCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| termCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| size | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ad70 | — |
| stmt_0 | StmtNode | call | 0x32ad7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36e818, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ad7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ad7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad7c | (register, 0x4000, 4) = (ram, 0x36e818, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x36e818, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ad7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ad7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad70\n0x32ad7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad70 | 0x32ad7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad70\n0x32ad7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad70 | 0x32ad7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | initCB | typedef RwPluginObjectConstructor _fu... |
| parameter | termCB | typedef RwPluginObjectDestructor _fun... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36e818, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineRegisterPlugin["RwEngineRegisterPlugin"]
    _rpMultiTexturePluginAttach_caller["_rpMultiTexturePluginAttach"]
    _rpMultiTexturePluginAttach_caller --> RwEngineRegisterPlugin
    RpUVAnimPluginAttach_caller["RpUVAnimPluginAttach"]
    RpUVAnimPluginAttach_caller --> RwEngineRegisterPlugin
    RtAnimInitialize_caller["RtAnimInitialize"]
    RtAnimInitialize_caller --> RwEngineRegisterPlugin
    RpMatFXPluginAttach_caller["RpMatFXPluginAttach"]
    RpMatFXPluginAttach_caller --> RwEngineRegisterPlugin
    RpWorldPluginAttach_caller["RpWorldPluginAttach"]
    RpWorldPluginAttach_caller --> RwEngineRegisterPlugin
    RpHAnimPluginAttach_caller["RpHAnimPluginAttach"]
    RpHAnimPluginAttach_caller --> RwEngineRegisterPlugin
    _rpWorldObjRegisterExtensions_caller["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller --> RwEngineRegisterPlugin
    RpSkinPluginAttach_caller["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller --> RwEngineRegisterPlugin
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RwEngineRegisterPlugin -->|"call"| RwEngineRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMultiTexturePluginAttach` | `—` | `0x357b14` |
| `RpUVAnimPluginAttach` | `—` | `0x35e918` |
| `RtAnimInitialize` | `—` | `0x387d4c` |
| `RpMatFXPluginAttach` | `—` | `0x359bc0` |
| `RpWorldPluginAttach` | `—` | `0x3c6c48` |
| `RpHAnimPluginAttach` | `—` | `0x354b2c` |
| `_rpWorldObjRegisterExtensions` | `—` | `0x3c6f88` |
| `RpSkinPluginAttach` | `—` | `0x35d3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x36e818` | `0x32ad7c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357b50` | _rpMultiTexturePluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354b50` | RpHAnimPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359be0` | RpMatFXPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d420` | RpSkinPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e93c` | RpUVAnimPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387d6c` | RtAnimInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6c6c` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6c8c` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6cac` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6ccc` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6cec` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6d0c` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6d2c` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6d4c` | RpWorldPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6fac` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwEngineRegisterPlugin | — | DATA | Yes | Yes |
