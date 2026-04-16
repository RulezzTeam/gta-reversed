# Function: `RpLightStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bdcd8` |
| **Signature** | `RwUInt32 RpLightStreamGetSize(RpLight * light)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3bdcd8` .. `0x3bdcff` |

## Function Metadata

**Comment:**

balight.cpp:638
DWARF DIE: 1b4c0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bdcd8
 * Signature: RwUInt32 RpLightStreamGetSize(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpLight * | RpLight
 */

/* balight.cpp:638
   DWARF DIE: 1b4c0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpLightStreamGetSize(RpLight *light)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  RVar1 = _rwPluginRegistryGetSize(&lightTKList,light);
  return RVar1 + 0x30;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bdcf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3bdcf0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bdcf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x3bdcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x3bdcfc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 22 | 4 |
| light | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bdcd8 | — |
| stmt_0 | StmtNode | call | 0x3bdcf0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x3bdcf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bdcf4 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | return | 0x3bdcfc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bdcfc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bdcf0 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3bdcf0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 2 | 0x3bdcf4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x30, 4) | exact |
| 3 | 0x3bdcfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x3bdcfc | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdcd8\n0x3bdcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bdcd8 | 0x3bdcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdcd8\n0x3bdcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bdcd8 | 0x3bdcff | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightStreamGetSize["RpLightStreamGetSize"]
    RpLightStreamGetSize_caller["RpLightStreamGetSize"]
    RpLightStreamGetSize_caller --> RpLightStreamGetSize
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpLightStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightStreamGetSize` | `—` | `0x323790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bdcf0` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c78` | — | — | DATA | No | Yes |
| `0x32379c` | RpLightStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b010` | — | — | INDIRECTION | No | Yes |
| `0x898ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RpLightStreamGetSize | — | WRITE | Yes | Yes |
