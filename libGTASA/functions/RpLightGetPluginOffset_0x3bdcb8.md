# Function: `RpLightGetPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bdcb8` |
| **Signature** | `RwInt32 RpLightGetPluginOffset(RwUInt32 pluginID)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3bdcb8` .. `0x3bdccf` |

## Function Metadata

**Comment:**

balight.cpp:561
DWARF DIE: 1b4ba2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bdcb8
 * Signature: RwInt32 RpLightGetPluginOffset(RwUInt32 pluginID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetPluginOffset @ 0x31eb40 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* balight.cpp:561
   DWARF DIE: 1b4ba2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpLightGetPluginOffset(RwUInt32 pluginID)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwInt32 offset@[???] */
  RVar1 = _rwPluginRegistryGetPluginOffset(&lightTKList,pluginID);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bdccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31eb40, 8), (unique, 0x10000009, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3bdccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3bdccc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x3bdccc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |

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
| pluginID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bdcb8 | — |
| stmt_0 | StmtNode | call | 0x3bdccc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31eb40, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x3bdccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bdccc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bdccc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bdccc | (register, 0x4000, 4) = (ram, 0x31eb40, 8)((unique, 0x10000009, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31eb40, 8), (unique, 0x10000009, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3bdccc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3bdccc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x3bdccc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdcb8\n0x3bdccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bdcb8 | 0x3bdccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdcb8\n0x3bdccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bdcb8 | 0x3bdccf | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightGetPluginOffset["RpLightGetPluginOffset"]
    _rwPluginRegistryGetPluginOffset_callee["_rwPluginRegistryGetPluginOffset"]
    RpLightGetPluginOffset -->|"call"| _rwPluginRegistryGetPluginOffset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetPluginOffset` | `—` | `0x31eb40` | `0x3bdccc` | No | Yes | _rwPluginRegistryGetPluginOffset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b000` | — | — | INDIRECTION | No | Yes |
| `0x898a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95b000` | — | RpLightGetPluginOffset | — | DATA | Yes | Yes |
