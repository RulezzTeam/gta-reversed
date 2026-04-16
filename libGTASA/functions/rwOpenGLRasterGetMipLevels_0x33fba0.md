# Function: `_rwOpenGLRasterGetMipLevels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33fba0` |
| **Signature** | `RwBool _rwOpenGLRasterGetMipLevels(void * pOut, void * pInOut, RwInt32 nI)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x33fba0` .. `0x33fbd3` |

## Function Metadata

**Comment:**

baintogl.cpp:988
DWARF DIE: 168cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33fba0
 * Signature: RwBool _rwOpenGLRasterGetMipLevels(void * pOut, void * pInOut, RwInt32 nI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLDetermineMaxMipLevel @ 0x32dc40 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baintogl.cpp:988
   DWARF DIE: 168cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterGetMipLevels(void *pOut,void *pInOut,RwInt32 nI)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwInt32 * numMipLevels@[???] */
  RVar1 = _rwOpenGLDetermineMaxMipLevel
                    (*(RwInt32 *)((long)pInOut + 0x18),*(RwInt32 *)((long)pInOut + 0x1c));
  *(RwInt32 *)pOut = RVar1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fbac` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x33fbac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x33fbac` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x1c, 8)` | Integer addition |
| 3 | `0x33fbac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x33fbac` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x33fbac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 6 | `0x33fbac` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x33fbac` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 8 | `0x33fbb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dc40, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)` | Direct function call |
| 9 | `0x33fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4000, 4)` | Store value to memory address |
| 10 | `0x33fbc0` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x33fbd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x33fbd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 30 | 3 |
| pOut | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |
| pInOut | (register, 0x4008, 8) | ? | — | 75 | 77 | 2 |
| nI | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOut | void * | 1 |
| pInOut | void * | 1 |
| nI | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33fba0 | — |
| stmt_0 | StmtNode | assignment | 0x33fbac | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33fbac | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33fbac | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x33fbac | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33fbac | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33fbac | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33fbac | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33fbac | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_16 | StmtNode | call | 0x33fbb8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32dc40, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_18 | StmtNode | store | 0x33fbc0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33fbc0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x33fbd0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33fbd0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fbac | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x18, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | exact |
| 1 | 0x33fbac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x33fbac | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x1c, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x1c, 8) | exact |
| 3 | 0x33fbac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x33fbac | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x33fbac | (unique, 0xef00, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xef00, 8) | (unique, 0x10000011, 8) | inferred |
| 6 | 0x33fbac | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x33fbac | (unique, 0x47f00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000021, 8) | inferred |
| 8 | 0x33fbb8 | (register, 0x4000, 4) = (ram, 0x32dc40, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x32dc40, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 9 | 0x33fbc0 | *((unique, 0x10000029, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4000, 4) | exact |
| 10 | 0x33fbc0 | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x33fbd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x33fbd0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fba0\n0x33fbd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33fba0 | 0x33fbd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fba0\n0x33fbd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33fba0 | 0x33fbd3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOut | void * |
| parameter | pInOut | void * |
| parameter | nI | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dc40, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterGetMipLevels["_rwOpenGLRasterGetMipLevels"]
    _rwOpenGLDetermineMaxMipLevel_callee["_rwOpenGLDetermineMaxMipLevel"]
    _rwOpenGLRasterGetMipLevels -->|"call"| _rwOpenGLDetermineMaxMipLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLDetermineMaxMipLevel` | `—` | `0x32dc40` | `0x33fbb8` | No | Yes | _rwOpenGLDetermineMaxMipLevel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9220c8` | — | — | DATA | No | Yes |
| `0x866f18` | — | — | INDIRECTION | No | Yes |
| `0x888648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLRasterGetMipLevels | — | WRITE | Yes | Yes |
