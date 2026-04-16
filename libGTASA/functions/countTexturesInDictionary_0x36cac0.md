# Function: `countTexturesInDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cac0` |
| **Signature** | `RwTexture * countTexturesInDictionary(RwTexture * texture, void * data)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x36cac0` .. `0x36cacf` |

## Function Metadata

**Comment:**

babintex.cpp:929
DWARF DIE: d05aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cac0
 * Signature: RwTexture * countTexturesInDictionary(RwTexture * texture, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 */

/* babintex.cpp:929
   DWARF DIE: d05aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * countTexturesInDictionary(RwTexture *texture,void *data)

{
                    /* Unresolved local var: RwInt32 * countPtr@[DW_OP_reg1(x1)]
                       Unresolved local var: RwInt32 count@[???] */
  *(int *)data = *(int *)data + 1;
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x36cac0` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x36cac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x36cac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4 | `0x36cac8` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x36cacc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |
| data | (register, 0x4008, 8) | ? | — | 20 | 21 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cac0 | — |
| stmt_0 | StmtNode | load | 0x36cac0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36cac0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36cac4 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x36cac8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36cac8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x36cacc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x36cac0 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x36cac4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x36cac8 | *((unique, 0x10000008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x22f00, 4) | exact |
| 4 | 0x36cac8 | (unique, 0x10000008, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x36cacc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36cac0\n0x36cacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cac0 | 0x36cacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36cac0\n0x36cacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cac0 | 0x36cacf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868800` | — | — | INDIRECTION | No | Yes |
| `0x88ea88` | — | — | DATA | No | Yes |
| `0x36ca28` | RwTexDictionaryStreamWrite | — | PARAM | No | Yes |
