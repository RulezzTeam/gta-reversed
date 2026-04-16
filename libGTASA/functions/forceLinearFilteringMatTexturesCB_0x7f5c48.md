# Function: `forceLinearFilteringMatTexturesCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5c48` |
| **Signature** | `RpMaterial * forceLinearFilteringMatTexturesCB(RpMaterial * pMaterial, void * data)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f5c48` .. `0x7f5c57` |

## Function Metadata

**Comment:**

handy.cpp:945
DWARF DIE: 12cd889
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5c48
 * Signature: RpMaterial * forceLinearFilteringMatTexturesCB(RpMaterial * pMaterial, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 */

/* handy.cpp:945
   DWARF DIE: 12cd889
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * forceLinearFilteringMatTexturesCB(RpMaterial *pMaterial,void *data)

{
                    /* Unresolved local var: RwTexture * pTexture@[???] */
  if (pMaterial->texture != (RwTexture *)0x0) {
    *(char *)&pMaterial->texture->filterAddressing = (char)data;
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 1 | `0x7f5c48` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7f5c4c` | **CBRANCH** | `` | `(ram, 0x7f5c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f5c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5 | `0x7f5c50` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7f5c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f5c50` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f5c54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 8 | 15 | 7 |
| data | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5c48 | — |
| block_1 | BlockNode | B1 | 0x7f5c50 | — |
| block_2 | BlockNode | B2 | 0x7f5c54 | — |
| stmt_0 | StmtNode | load | 0x7f5c48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5c48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5c4c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7f5c4c | 3 |
| expr_7 | ExprNode | None (ram, 0x7f5c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x7f5c50 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x74700, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5c50 | 5 |
| expr_11 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5c50 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5c50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7f5c54 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 1 | 0x7f5c48 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f5c4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f5c4c | if ((unique, 0x31600, 1)) goto (ram, 0x7f5c54, 1) |  | (ram, 0x7f5c54, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7f5c50 | *((unique, 0x10000011, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x74700, 1) | exact |
| 5 | 0x7f5c50 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7f5c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 7 | 0x7f5c50 | (unique, 0x10000011, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000011, 8) | (unique, 0xbc00, 8) | inferred |
| 8 | 0x7f5c54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5c48\n0x7f5c4c"]
    BB1["Block 1\n0x7f5c50\n0x7f5c50"]
    BB2["Block 2\n0x7f5c54\n0x7f5c54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5c48 | 0x7f5c4c | 0 | 2 |
| 1 | 0x7f5c50 | 0x7f5c50 | 1 | 1 |
| 2 | 0x7f5c54 | 0x7f5c54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5c48\n0x7f5c4f"]
    BB1["Block 1\n0x7f5c50\n0x7f5c53"]
    BB2["Block 2\n0x7f5c54\n0x7f5c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5c48 | 0x7f5c4f | 2 |
| 1 | 0x7f5c50 | 0x7f5c53 | 1 |
| 2 | 0x7f5c54 | 0x7f5c57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaterial | RpMaterial * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bf08` | — | — | DATA | No | Yes |
| `0x887270` | — | — | INDIRECTION | No | Yes |
| `0x90dfe0` | — | — | DATA | No | Yes |
| `0x7f5c6c` | SetFilterModeOnAtomicsTextures | — | PARAM | No | Yes |
| `0x7f5c9c` | forceLinearFilteringAtomicsCB | — | PARAM | No | Yes |
