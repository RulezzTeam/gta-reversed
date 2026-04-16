# Function: `RwCameraRegisterPluginStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b4ac` |
| **Signature** | `RwInt32 RwCameraRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x36b4ac` .. `0x36b4db` |

## Function Metadata

**Comment:**

babincam.cpp:81
DWARF DIE: c9c5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b4ac
 * Signature: RwInt32 RwCameraRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPluginStream @ 0x32cec0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwIn | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* babincam.cpp:81
   DWARF DIE: c9c5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwCameraRegisterPluginStream
                  (RwUInt32 pluginID,RwPluginDataChunkReadCallBack readCB,
                  RwPluginDataChunkWriteCallBack writeCB,RwPluginDataChunkGetSizeCallBack getSizeCB)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 plug@[???] */
  RVar1 = _rwPluginRegistryAddPluginStream(&cameraTKList,pluginID,readCB,writeCB,getSizeCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cec0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4), (...` | Direct function call |
| 1 | `0x36b4d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x36b4d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x36b4d8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |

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
| pluginID | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| readCB | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| writeCB | (register, 0x4010, 8) | ? | — | 12 | 12 | 0 |
| getSizeCB | (register, 0x4018, 8) | ? | — | 12 | 12 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 20 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |
| readCB | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| writeCB | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| getSizeCB | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b4ac | — |
| stmt_0 | StmtNode | call | 0x36b4d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32cec0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x36b4d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b4d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b4d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b4d8 | (register, 0x4000, 4) = (ram, 0x32cec0, 8)((unique, 0x10000009, 8), (register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x32cec0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4),... | inferred |
| 1 | 0x36b4d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x36b4d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x36b4d8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b4ac\n0x36b4d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b4ac | 0x36b4d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b4ac\n0x36b4db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b4ac | 0x36b4db | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | readCB | typedef RwPluginDataChunkReadCallBack... |
| parameter | writeCB | typedef RwPluginDataChunkWriteCallBac... |
| parameter | getSizeCB | typedef RwPluginDataChunkGetSizeCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cec0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraRegisterPluginStream["RwCameraRegisterPluginStream"]
    _rwPluginRegistryAddPluginStream_callee["_rwPluginRegistryAddPluginStream"]
    RwCameraRegisterPluginStream -->|"call"| _rwPluginRegistryAddPluginStream_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPluginStream` | `—` | `0x32cec0` | `0x36b4d8` | No | Yes | _rwPluginRegistryAddPluginStream |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868718` | — | — | INDIRECTION | No | Yes |
| `0x88e6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | RwCameraRegisterPluginStream | — | DATA | Yes | Yes |
