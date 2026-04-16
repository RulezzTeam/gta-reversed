# Function: `_rwOpenGLRasterClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342a5c` |
| **Signature** | `RwBool _rwOpenGLRasterClear(void * inOut, void * in, RwInt32 value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x342a5c` .. `0x342a8f` |

## Function Metadata

**Comment:**

basprigl.cpp:794
DWARF DIE: 2061b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342a5c
 * Signature: RwBool _rwOpenGLRasterClear(void * inOut, void * in, RwInt32 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLRasterClearRect @ 0x3423e8 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* basprigl.cpp:794
   DWARF DIE: 2061b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterClear(void *inOut,void *in,RwInt32 value)

{
  RwBool RVar1;
  ulonglong local_20;
  RwInt32 local_18;
  RwInt32 RStack_14;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwRect area@[???] */
  local_20 = 0;
  local_18 = CurrRasterTarget->width;
  RStack_14 = CurrRasterTarget->height;
  RVar1 = _rwOpenGLRasterClearRect(inOut,&local_20,value);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342a5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x342a70` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x342a78` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x342a78` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x342a78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9901b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x342a78` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9901b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x342a80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3423e8, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 7 | `0x342a80` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x342a80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x342a80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x47c00, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x342a80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x48000, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x342a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x342a8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 13 | `0x342a8c` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 19 | 84 | 65 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 84 | 84 | 0 |
| local_18 | (unique, 0x47c00, 4) | ? | — | 22 | 85 | 63 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 85 | 85 | 0 |
| RStack_14 | (unique, 0x48000, 4) | ? | — | 25 | 86 | 61 |
| RStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 86 | 86 | 0 |
| inOut | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 36 | 61 | 25 |
| in | (register, 0x4008, 8) | ? | — | — | — | — |
| value | (register, 0x4010, 4) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| in | void * | 1 |
| value | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 13

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342a5c | — |
| stmt_0 | StmtNode | assignment | 0x342a5c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x342a70 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x342a78 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x342a78 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x342a78 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0x9901b8, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x342a78 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9901b8, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x342a80 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3423e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x342a80 | 7 |
| expr_15 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x342a80 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x342a80 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x47c00, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x342a80 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x48000, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | return | 0x342a8c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x342a8c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x342a8c | 13 |
| expr_27 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342a5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x342a70 | (stack, 0xffffffffffffffe0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x342a78 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x342a78 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x342a78 | (unique, 0xef00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0x9901b8, 8), (const, 0x18, 8) | inferred |
| 5 | 0x342a78 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (ram, 0x9901b8, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x342a80 | (register, 0x4000, 4) = (ram, 0x3423e8, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3423e8, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 7 | 0x342a80 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x24, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x24, 4) | inferred |
| 8 | 0x342a80 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x24, 4) | inferred |
| 9 | 0x342a80 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x47c00, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x47c00, 4), (const, 0x24, 4) | inferred |
| 10 | 0x342a80 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x48000, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x48000, 4), (const, 0x24, 4) | inferred |
| 11 | 0x342a8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x342a8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x342a8c | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342a5c\n0x342a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342a5c | 0x342a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342a5c\n0x342a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342a5c | 0x342a8f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | in | void * |
| parameter | value | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3423e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterClear["_rwOpenGLRasterClear"]
    _rwOpenGLRasterClearRect_callee["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClear -->|"call"| _rwOpenGLRasterClearRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` | `0x342a80` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922028` | — | — | DATA | No | Yes |
| `0x867040` | — | — | INDIRECTION | No | Yes |
| `0x888a98` | — | — | DATA | No | Yes |
