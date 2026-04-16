# Function: `RpAtomicSetStreamRightsCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc178` |
| **Signature** | `RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3bc178` .. `0x3bc197` |

## Function Metadata

**Comment:**

baclump.cpp:4985
DWARF DIE: 1ad745
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc178
 * Signature: RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlgnStrmRightsCB @ 0x32e3e0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baclump.cpp:4985
   DWARF DIE: 1ad745
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpAtomicSetStreamRightsCallBack(RwUInt32 pluginID,RwPluginDataChunkRightsCallBack rightsCB)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 plug@[???] */
  RVar1 = _rwPluginRegistryAddPlgnStrmRightsCB(&atomicTKList,pluginID,rightsCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e3e0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4), (...` | Direct function call |
| 1 | `0x3bc194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3bc194` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x3bc194` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pluginID | (register, 0x4000, 4) | ? | — | 13 | 13 | 0 |
| rightsCB | (register, 0x4008, 8) | ? | — | 13 | 13 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 13 | 25 | 12 |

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

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc178 | — |
| stmt_0 | StmtNode | call | 0x3bc194 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32e3e0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x3bc194 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc194 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bc194 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc194 | (register, 0x4000, 4) = (ram, 0x32e3e0, 8)((unique, 0x10000009, 8), (register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32e3e0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4),... | inferred |
| 1 | 0x3bc194 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3bc194 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x3bc194 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc178\n0x3bc194"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc178 | 0x3bc194 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc178\n0x3bc197"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc178 | 0x3bc197 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | rightsCB | typedef RwPluginDataChunkRightsCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e3e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetStreamRightsCallBack["RpAtomicSetStreamRightsCallBack"]
    RpAtomicSetStreamRightsCallBack_caller["RpAtomicSetStreamRightsCallBack"]
    RpAtomicSetStreamRightsCallBack_caller --> RpAtomicSetStreamRightsCallBack
    _rwPluginRegistryAddPlgnStrmRightsCB_callee["_rwPluginRegistryAddPlgnStrmRightsCB"]
    RpAtomicSetStreamRightsCallBack -->|"call"| _rwPluginRegistryAddPlgnStrmRightsCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicSetStreamRightsCallBack` | `—` | `0x32a630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlgnStrmRightsCB` | `—` | `0x32e3e0` | `0x3bc194` | No | Yes | _rwPluginRegistryAddPlgnStrmRightsCB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463c8` | — | — | DATA | No | Yes |
| `0x32a63c` | RpAtomicSetStreamRightsCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x86aea0` | — | — | INDIRECTION | No | Yes |
| `0x898560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95b000` | — | RpAtomicSetStreamRightsCallBack | — | DATA | Yes | Yes |
