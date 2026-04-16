# Function: `_rwOpenGLTextureSetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ff80` |
| **Signature** | `RwBool _rwOpenGLTextureSetRaster(void * pTex, void * pRas, RwInt32 nIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x33ff80` .. `0x33ff8f` |

## Function Metadata

**Comment:**

baintogl.cpp:1420
DWARF DIE: 16b58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ff80
 * Signature: RwBool _rwOpenGLTextureSetRaster(void * pTex, void * pRas, RwInt32 nIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baintogl.cpp:1420
   DWARF DIE: 16b58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLTextureSetRaster(void *pTex,void *pRas,RwInt32 nIn)

{
                    /* Unresolved local var: RwTexture * tex@[DW_OP_reg0(x0)]
                       Unresolved local var: RwRaster * rpRas@[DW_OP_reg1(x1)] */
  *(void **)pTex = pRas;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ff88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x33ff88` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x33ff8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x33ff8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTex | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| pRas | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| nIn | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTex | void * | 1 |
| pRas | void * | 1 |
| nIn | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ff80 | — |
| stmt_0 | StmtNode | store | 0x33ff88 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ff88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x33ff8c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ff8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ff88 | *((unique, 0x10000000, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 8) | exact |
| 1 | 0x33ff88 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x33ff8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x33ff8c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ff80\n0x33ff8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ff80 | 0x33ff8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ff80\n0x33ff8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ff80 | 0x33ff8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTex | void * |
| parameter | pRas | void * |
| parameter | nIn | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921fd8` | — | — | DATA | No | Yes |
| `0x866f48` | — | — | INDIRECTION | No | Yes |
| `0x8886f8` | — | — | DATA | No | Yes |
