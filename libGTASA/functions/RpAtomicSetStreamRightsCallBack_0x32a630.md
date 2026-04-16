# Function: `RpAtomicSetStreamRightsCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a630` |
| **Signature** | `RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a630` .. `0x32a63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a630
 * Signature: RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetStreamRightsCallBack @ 0x3bc178 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID,RwPluginDataChunkRightsCallBack rightsCB)

{
  RwInt32 RVar1;
  
  RVar1 = RpAtomicSetStreamRightsCallBack(pluginID,rightsCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a63c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc178, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a63c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a63c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pluginID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| rightsCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |
| rightsCB | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a630 | — |
| stmt_0 | StmtNode | call | 0x32a63c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bc178, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a63c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a63c | (register, 0x4000, 4) = (ram, 0x3bc178, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3bc178, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32a63c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a63c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a630\n0x32a63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a630 | 0x32a63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a630\n0x32a63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a630 | 0x32a63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | rightsCB | typedef RwPluginDataChunkRightsCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc178, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetStreamRightsCallBack["RpAtomicSetStreamRightsCallBack"]
    RpSkinPluginAttach_caller["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller --> RpAtomicSetStreamRightsCallBack
    RpAtomicSetStreamRightsCallBack_callee["RpAtomicSetStreamRightsCallBack"]
    RpAtomicSetStreamRightsCallBack -->|"call"| RpAtomicSetStreamRightsCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinPluginAttach` | `—` | `0x35d3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetStreamRightsCallBack` | `—` | `0x3bc178` | `0x32a63c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d494` | RpSkinPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpAtomicSetStreamRightsCallBack | — | DATA | Yes | Yes |
