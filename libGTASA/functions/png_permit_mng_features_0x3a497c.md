# Function: `png_permit_mng_features`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a497c` |
| **Signature** | `png_uint_32 png_permit_mng_features(png_structrp png_ptr, png_uint_32 mng_features)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3a497c` .. `0x3a4993` |

## Function Metadata

**Comment:**

pngset.c:1329
DWARF DIE: 183caf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a497c
 * Signature: png_uint_32 png_permit_mng_features(png_structrp png_ptr, png_uint_32 mng_features)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 */

/* pngset.c:1329
   DWARF DIE: 183caf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_permit_mng_features(png_structrp png_ptr,png_uint_32 mng_features)

{
  uint uVar1;
  
  uVar1 = 0;
  if (png_ptr != (png_structrp)0x0) {
    uVar1 = mng_features & 5;
    png_ptr->mng_features_permitted = uVar1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4980` | **CBRANCH** | `` | `(ram, 0x3a4990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4980` | **COPY** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3a4988` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Bitwise AND |
| 4 | `0x3a498c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 5 | `0x3a498c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a4990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x3a4990` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 8 | `0x3a4990` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000001, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 1 | 26 | 25 |
| mng_features | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 4 | 24 | 20 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 24 | 25 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 14 | 24 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| mng_features | typedef png_uint_32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x3a4990 | COPY@0x3a4990 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a497c | — |
| block_1 | BlockNode | B1 | 0x3a4984 | — |
| block_2 | BlockNode | B2 | 0x3a4990 | — |
| stmt_0 | StmtNode | assignment | 0x3a4980 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4980 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4990, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4980 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4988 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 4) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | store | 0x3a498c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a498c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3a4990 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4990 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4990 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x10000001, 4), (unique, 0x24900, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4980 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4980 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4990, 1) |  | (ram, 0x3a4990, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4980 | (unique, 0x10000001, 4) = copy((const, 0x0, 4)) | (unique, 0x10000001, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3a4988 | (unique, 0x24900, 4) = int_and((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x24900, 4) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 4 | 0x3a498c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 5 | 0x3a498c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 6 | 0x3a4990 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x3a4990 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x3a4990 | (register, 0x4000, 4) = phi((unique, 0x10000001, 4), (unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x10000001, 4), (unique, 0x24900, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a497c\n0x3a4980"]
    BB1["Block 1\n0x3a4984\n0x3a498c"]
    BB2["Block 2\n0x3a4990\n0x3a4990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a497c | 0x3a4980 | 0 | 2 |
| 1 | 0x3a4984 | 0x3a498c | 1 | 1 |
| 2 | 0x3a4990 | 0x3a4990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a497c\n0x3a4983"]
    BB1["Block 1\n0x3a4984\n0x3a498f"]
    BB2["Block 2\n0x3a4990\n0x3a4993"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a497c | 0x3a4983 | 2 |
| 1 | 0x3a4984 | 0x3a498f | 3 |
| 2 | 0x3a4990 | 0x3a4993 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | mng_features | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a570` | — | — | INDIRECTION | No | Yes |
| `0x895fa8` | — | — | DATA | No | Yes |
