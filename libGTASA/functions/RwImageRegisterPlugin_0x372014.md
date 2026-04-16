# Function: `RwImageRegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372014` |
| **Signature** | `RwInt32 RwImageRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x372014` .. `0x37204b` |

## Function Metadata

**Comment:**

baimage.cpp:2417
DWARF DIE: e3a6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372014
 * Signature: RwInt32 RwImageRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlugin @ 0x329f40 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32
 */

/* baimage.cpp:2417
   DWARF DIE: e3a6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwImageRegisterPlugin
                  (RwInt32 size,RwUInt32 pluginID,RwPluginObjectConstructor constructCB,
                  RwPluginObjectDestructor destructCB,RwPluginObjectCopy copyCB)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 plug@[???] */
  RVar1 = _rwPluginRegistryAddPlugin(&imageTKList,size,pluginID,constructCB,destructCB,copyCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x10000009, 8), (register, 0x4000, 4), (...` | Direct function call |
| 1 | `0x372048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x372048` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x372048` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |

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
| size | (register, 0x4000, 4) | ? | — | 19 | 19 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |
| constructCB | (register, 0x4010, 8) | ? | — | 19 | 19 | 0 |
| destructCB | (register, 0x4018, 8) | ? | — | 19 | 19 | 0 |
| copyCB | (register, 0x4020, 8) | ? | — | 19 | 19 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 19 | 32 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| constructCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| destructCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| copyCB | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372014 | — |
| stmt_0 | StmtNode | call | 0x372048 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x372048 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x372048 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x372048 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372048 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x10000009, 8), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x10000009, 8), (register, 0x4000, 4),... | inferred |
| 1 | 0x372048 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x372048 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x372048 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372014\n0x372048"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372014 | 0x372048 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372014\n0x37204b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372014 | 0x37204b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | constructCB | typedef RwPluginObjectConstructor _fu... |
| parameter | destructCB | typedef RwPluginObjectDestructor _fun... |
| parameter | copyCB | typedef RwPluginObjectCopy _func_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageRegisterPlugin["RwImageRegisterPlugin"]
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwImageRegisterPlugin -->|"call"| _rwPluginRegistryAddPlugin_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x372048` | No | Yes | _rwPluginRegistryAddPlugin |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868bb0` | — | — | INDIRECTION | No | Yes |
| `0x88f938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95a000` | — | RwImageRegisterPlugin | — | DATA | Yes | Yes |
