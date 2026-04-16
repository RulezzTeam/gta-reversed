# Function: `_rwOpenGLRasterRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3423c4` |
| **Signature** | `RwBool _rwOpenGLRasterRender(void * raster, void * rect, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3423c4` .. `0x3423db` |

## Function Metadata

**Comment:**

basprigl.cpp:616
DWARF DIE: 2040a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3423c4
 * Signature: RwBool _rwOpenGLRasterRender(void * raster, void * rect, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenGLRasterRenderFunc @ 0x341e10 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* basprigl.cpp:616
   DWARF DIE: 2040a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLRasterRender(void *raster,void *rect,RwInt32 flags)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwBool ignoreAlpha@[???]
                       Unresolved local var: RwRasterFormat format@[???] */
  RVar1 = OpenGLRasterRenderFunc(raster,rect,0,(uint)((*(byte *)((long)raster + 0x2e) & 0xf) == 6));
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3423c4` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(unique, 0x1000000d, 8), (const, 0x2e, 8)` | Integer addition |
| 1 | `0x3423c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3423c4` | **CAST** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3423c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 4 | `0x3423cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 5 | `0x3423d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 6 | `0x3423d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 7 | `0x3423d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x3423d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x3423d8` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 32 | 14 |
| raster | (register, 0x4000, 8) | ? | — | 18 | 53 | 35 |
| rect | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | void * | 1 |
| rect | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3423c4 | — |
| stmt_0 | StmtNode | assignment | 0x3423c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1000000d, 8), (const, 0x2e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3423c4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3423c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3423c4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3423cc | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3423d0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3423d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | return | 0x3423d8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3423d8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3423d8 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3423c4 | (unique, 0x10000015, 8) = (unique, 0x1000000d, 8) + (const, 0x2e, 8) | (unique, 0x10000015, 8) | (unique, 0x1000000d, 8), (const, 0x2e, 8) | exact |
| 1 | 0x3423c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3423c4 | (unique, 0x1000000d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3423c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000015, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8) | inferred |
| 4 | 0x3423cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 5 | 0x3423d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 6 | 0x3423d8 | (register, 0x4000, 4) = (ram, 0x341e10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x341e10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x3423d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3423d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x3423d8 | (register, 0x4018, 4) = int_zext((register, 0x108, 1)) | (register, 0x4018, 4) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3423c4\n0x3423d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3423c4 | 0x3423d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3423c4\n0x3423db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3423c4 | 0x3423db | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | void * |
| parameter | rect | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x341e10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterRender["_rwOpenGLRasterRender"]
    OpenGLRasterRenderFunc_callee["OpenGLRasterRenderFunc"]
    _rwOpenGLRasterRender -->|"call"| OpenGLRasterRenderFunc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` | `0x3423d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922048` | — | — | DATA | No | Yes |
| `0x867028` | — | — | INDIRECTION | No | Yes |
| `0x888a40` | — | — | DATA | No | Yes |
