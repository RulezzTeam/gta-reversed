# Function: `RwTexDictionarySetStreamAlwaysCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c864` |
| **Signature** | `RwInt32 RwTexDictionarySetStreamAlwaysCallBack(RwUInt32 pluginID, RwPluginDataChunkAlwaysCallBack alwaysCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x36c864` .. `0x36c883` |

## Function Metadata

**Comment:**

babintex.cpp:822
DWARF DIE: d042f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c864
 * Signature: RwInt32 RwTexDictionarySetStreamAlwaysCallBack(RwUInt32 pluginID, RwPluginDataChunkAlwaysCallBack alwaysCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlgnStrmlwysCB @ 0x325ed0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32
 */

/* babintex.cpp:822
   DWARF DIE: d042f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwTexDictionarySetStreamAlwaysCallBack
                  (RwUInt32 pluginID,RwPluginDataChunkAlwaysCallBack alwaysCB)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 plug@[???] */
  RVar1 = _rwPluginRegistryAddPlgnStrmlwysCB(&texDictTKList,pluginID,alwaysCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325ed0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4), (...` | Direct function call |
| 1 | `0x36c880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x36c880` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x36c880` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |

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
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 16 | 8 |
| pluginID | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |
| alwaysCB | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |
| alwaysCB | typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c864 | — |
| stmt_0 | StmtNode | call | 0x36c880 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x325ed0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x36c880 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36c880 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c880 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c880 | (register, 0x4000, 4) = (ram, 0x325ed0, 8)((unique, 0x10000009, 8), (register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x325ed0, 8), (unique, 0x10000009, 8), (register, 0x4000, 4),... | inferred |
| 1 | 0x36c880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x36c880 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x36c880 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36c864\n0x36c880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c864 | 0x36c880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36c864\n0x36c883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c864 | 0x36c883 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | alwaysCB | typedef RwPluginDataChunkAlwaysCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325ed0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionarySetStreamAlwaysCallBack["RwTexDictionarySetStreamAlwaysCallBack"]
    _rwPluginRegistryAddPlgnStrmlwysCB_callee["_rwPluginRegistryAddPlgnStrmlwysCB"]
    RwTexDictionarySetStreamAlwaysCallBack -->|"call"| _rwPluginRegistryAddPlgnStrmlwysCB_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlgnStrmlwysCB` | `—` | `0x325ed0` | `0x36c880` | No | Yes | _rwPluginRegistryAddPlgnStrmlwysCB |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8687e0` | — | — | INDIRECTION | No | Yes |
| `0x88ea10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RwTexDictionarySetStreamAlwaysCallBack | — | DATA | Yes | Yes |
