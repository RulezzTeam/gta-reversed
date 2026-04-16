# Function: `SwapEndianness<LightAttrFileStructure>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0c54` |
| **Signature** | `void SwapEndianness<LightAttrFileStructure>(LightAttrFileStructure * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7c0c54` .. `0x7c0c57` |

## Function Metadata

**Comment:**

2dEffect.cpp:254
DWARF DIE: 11f156f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0c54
 * Signature: void SwapEndianness<LightAttrFileStructure>(LightAttrFileStructure * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: LightAttrFileStructure * | LightAttrFileStructure
 */

/* 2dEffect.cpp:254
   DWARF DIE: 11f156f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SwapEndianness<LightAttrFileStructure>(LightAttrFileStructure *object)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0c54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | LightAttrFileStructure * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0c54 | — |
| stmt_0 | StmtNode | return | 0x7c0c54 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0c54 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c54\n0x7c0c54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0c54 | 0x7c0c54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0c54\n0x7c0c57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0c54 | 0x7c0c57 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | LightAttrFileStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885fa8` | — | — | INDIRECTION | No | Yes |
| `0x908b40` | — | — | DATA | No | Yes |
