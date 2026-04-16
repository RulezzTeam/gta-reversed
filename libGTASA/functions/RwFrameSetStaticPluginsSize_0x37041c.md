# Function: `RwFrameSetStaticPluginsSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37041c` |
| **Signature** | `RwBool RwFrameSetStaticPluginsSize(RwInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37041c` .. `0x37042f` |

## Function Metadata

**Comment:**

baframe.cpp:1650
DWARF DIE: ddeab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37041c
 * Signature: RwBool RwFrameSetStaticPluginsSize(RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistrySetStaticPluginsSize @ 0x32c810 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baframe.cpp:1650
   DWARF DIE: ddeab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwFrameSetStaticPluginsSize(RwInt32 size)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwBool ret@[???] */
  RVar1 = _rwPluginRegistrySetStaticPluginsSize(&frameTKList,size + 3U & 0xfffffffc);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37041c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 1 | `0x370428` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 2 | `0x37042c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c810, 8), (unique, 0x10000009, 8), (unique, 0x24300, 4)` | Direct function call |
| 3 | `0x37042c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x37042c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x37042c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 26 | 14 |
| size | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| size | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37041c | — |
| stmt_0 | StmtNode | assignment | 0x37041c | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x370428 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_4 | StmtNode | call | 0x37042c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32c810, 8), (unique, 0x10000009, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | return | 0x37042c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37042c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37042c | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37041c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 1 | 0x370428 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 2 | 0x37042c | (register, 0x4000, 4) = (ram, 0x32c810, 8)((unique, 0x10000009, 8), (unique, 0x24300, 4)) | (register, 0x4000, 4) | (ram, 0x32c810, 8), (unique, 0x10000009, 8), (unique, 0x24300, 4) | inferred |
| 3 | 0x37042c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x37042c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x37042c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37041c\n0x37042c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37041c | 0x37042c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37041c\n0x37042f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37041c | 0x37042f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameSetStaticPluginsSize["RwFrameSetStaticPluginsSize"]
    _rwPluginRegistrySetStaticPluginsSize_callee["_rwPluginRegistrySetStaticPluginsSize"]
    RwFrameSetStaticPluginsSize -->|"call"| _rwPluginRegistrySetStaticPluginsSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistrySetStaticPluginsSize` | `—` | `0x32c810` | `0x37042c` | No | Yes | _rwPluginRegistrySetStaticPluginsSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868ab0` | — | — | INDIRECTION | No | Yes |
| `0x88f4f8` | — | — | DATA | No | Yes |
