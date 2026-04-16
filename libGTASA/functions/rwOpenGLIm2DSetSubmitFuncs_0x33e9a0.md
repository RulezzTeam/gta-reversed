# Function: `_rwOpenGLIm2DSetSubmitFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e9a0` |
| **Signature** | `void _rwOpenGLIm2DSetSubmitFuncs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x33e9a0` .. `0x33e9bf` |

## Function Metadata

**Comment:**

baim2dgl.cpp:259
DWARF DIE: 1289c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e9a0
 * Signature: void _rwOpenGLIm2DSetSubmitFuncs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwDevice * | RwDevice
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baim2dgl.cpp:259
   DWARF DIE: 1289c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwOpenGLIm2DSetSubmitFuncs(void)

{
  RwDevice *pRVar1;
  
  pRVar1 = GlobalDevice;
  GlobalDevice->fpIm2DRenderPrimitive = OpenGLIm2DRenderPrimitive;
  pRVar1->fpIm2DRenderIndexedPrimitive = OpenGLIm2DRenderIndexedPrimitive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e9a0` | **COPY** | `(unique, 0x10000020, 8)` | `(ram, 0x9900d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x33e9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 2 | `0x33e9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8)` | Store value to memory address |
| 3 | `0x33e9b8` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33e9b8` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x33e9b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x33e9c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33e9b8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x33ea8c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x33e9b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9900d0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33e9b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000020, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33e9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x33e9bc` | **COPY** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000020, 8) | ? | — | 33 | 34 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e9a0 | — |
| stmt_0 | StmtNode | assignment | 0x33e9a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000020, 8) (ram, 0x9900d0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x33e9b8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x33e9b8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e9b8 | 3 |
| expr_7 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33e9b8 | 4 |
| expr_9 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33e9b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x33e9c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33e9b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x33ea8c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33e9b8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (ram, 0x9900d0, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33e9b8 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000020, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | return | 0x33e9bc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33e9bc | 10 |
| expr_21 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e9a0 | (unique, 0x10000020, 8) = copy((ram, 0x9900d0, 8)) | (unique, 0x10000020, 8) | (ram, 0x9900d0, 8) | inferred |
| 1 | 0x33e9b8 | *((unique, 0xef00, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x33e9b8 | *((unique, 0x74100, 8)) = (unique, 0x10000008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8) | exact |
| 3 | 0x33e9b8 | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x16, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x16, 4) | inferred |
| 4 | 0x33e9b8 | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x18, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x18, 4) | inferred |
| 5 | 0x33e9b8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x33e9c0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x33e9c0, 8) | inferred |
| 6 | 0x33e9b8 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x33ea8c, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x33ea8c, 8) | inferred |
| 7 | 0x33e9b8 | (unique, 0xef00, 8) = ptrsub((ram, 0x9900d0, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (ram, 0x9900d0, 8), (const, 0x38, 8) | inferred |
| 8 | 0x33e9b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (unique, 0x10000020, 8), (const, 0x40, 8) | inferred |
| 9 | 0x33e9bc | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x33e9bc | (ram, 0x9900d0, 8) = copy((ram, 0x9900d0, 8)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33e9a0\n0x33e9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33e9a0 | 0x33e9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33e9a0\n0x33e9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33e9a0 | 0x33e9bf | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866e88` | — | — | INDIRECTION | No | Yes |
| `0x888418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | _rwOpenGLIm2DSetSubmitFuncs | — | DATA | Yes | Yes |
