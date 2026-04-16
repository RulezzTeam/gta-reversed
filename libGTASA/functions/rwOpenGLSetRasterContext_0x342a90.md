# Function: `_rwOpenGLSetRasterContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342a90` |
| **Signature** | `RwBool _rwOpenGLSetRasterContext(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x342a90` .. `0x342a9f` |

## Function Metadata

**Comment:**

basprigl.cpp:830
DWARF DIE: 20682
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342a90
 * Signature: RwBool _rwOpenGLSetRasterContext(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* basprigl.cpp:830
   DWARF DIE: 20682
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLSetRasterContext(void *inOut,void *ras,RwInt32 flags)

{
                    /* Unresolved local var: RwRaster * raster@[DW_OP_reg1(x1)] */
  CurrRasterTarget = ras;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342a98` | **COPY** | `(ram, 0x9901b8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1 | `0x342a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x342a9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x342a9c` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inOut | (register, 0x4000, 8) | ? | — | — | — | — |
| ras | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342a90 | — |
| stmt_0 | StmtNode | assignment | 0x342a98 | 0 |
| expr_1 | ExprNode | (ram, 0x9901b8, 8) (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x342a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x342a9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x342a9c | 3 |
| expr_7 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342a98 | (ram, 0x9901b8, 8) = copy((register, 0x4008, 8)) | (ram, 0x9901b8, 8) | (register, 0x4008, 8) | inferred |
| 1 | 0x342a9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x342a9c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x342a9c | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342a90\n0x342a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342a90 | 0x342a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342a90\n0x342a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342a90 | 0x342a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922078` | — | — | DATA | No | Yes |
| `0x867048` | — | — | INDIRECTION | No | Yes |
| `0x888ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | _rwOpenGLSetRasterContext | — | DATA | Yes | Yes |
