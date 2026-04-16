# Function: `PluginDefaultCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381854` |
| **Signature** | `void * PluginDefaultCopy(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x381854` .. `0x381857` |

## Function Metadata

**Comment:**

batkreg.cpp:273
DWARF DIE: 13e0b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381854
 * Signature: void * PluginDefaultCopy(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* batkreg.cpp:273
   DWARF DIE: 13e0b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * PluginDefaultCopy(void *dstObject,void *srcObject,RwInt32 offsetInObject,RwInt32 sizeInObject
                        )

{
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstObject | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| srcObject | (register, 0x4008, 8) | ? | — | — | — | — |
| offsetInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 1 |
| srcObject | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 1

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381854 | — |
| stmt_0 | StmtNode | return | 0x381854 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381854 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x381854\n0x381854"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381854 | 0x381854 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x381854\n0x381857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381854 | 0x381857 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869650` | — | — | INDIRECTION | No | Yes |
| `0x892270` | — | — | DATA | No | Yes |
| `0x3817ec` | _rwPluginRegistryAddPlugin | — | DATA | No | Yes |
