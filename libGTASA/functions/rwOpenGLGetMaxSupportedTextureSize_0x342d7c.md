# Function: `_rwOpenGLGetMaxSupportedTextureSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342d7c` |
| **Signature** | `RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x342d7c` .. `0x342d97` |

## Function Metadata

**Comment:**

bautilgl.cpp:35
DWARF DIE: 22502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342d7c
 * Signature: RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bautilgl.cpp:35
   DWARF DIE: 22502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)

{
                    /* Unresolved local var: GLint maxTextureSize@[???] */
  if ((_rwOpenGLGetMaxSupportedTextureSize()::maxTextureSize & 1) == 0) {
    _rwOpenGLGetMaxSupportedTextureSize()::maxTextureSize = 1;
  }
  return 0x800;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342d84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x342d84` | **CBRANCH** | `` | `(ram, 0x342d90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x342d84` | **INT_AND** | `(unique, 0x10000008, 1)` | `(ram, 0x9901c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x342d8c` | **COPY** | `(ram, 0x9901c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x342d90` | **MULTIEQUAL** | `(ram, 0x9901c0, 1)` | `(ram, 0x9901c0, 1), (ram, 0x9901c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x342d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x342d94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| 7 | `0x342d94` | **COPY** | `(ram, 0x9901c0, 1)` | `(ram, 0x9901c0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342d7c | — |
| block_1 | BlockNode | B1 | 0x342d88 | — |
| block_2 | BlockNode | B2 | 0x342d90 | — |
| stmt_0 | StmtNode | assignment | 0x342d84 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x342d84 | 1 |
| expr_3 | ExprNode | None (ram, 0x342d90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x342d84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 1) (ram, 0x9901c0, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x342d8c | 3 |
| expr_7 | ExprNode | (ram, 0x9901c0, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x342d90 | 4 |
| expr_9 | ExprNode | (ram, 0x9901c0, 1) (ram, 0x9901c0, 1), (ram, 0x9901c0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x342d94 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x342d94 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x800, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x342d94 | 7 |
| expr_15 | ExprNode | (ram, 0x9901c0, 1) (ram, 0x9901c0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342d84 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x342d84 | if ((unique, 0x30c00, 1)) goto (ram, 0x342d90, 1) |  | (ram, 0x342d90, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x342d84 | (unique, 0x10000008, 1) = int_and((ram, 0x9901c0, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (ram, 0x9901c0, 1), (const, 0x1, 1) | inferred |
| 3 | 0x342d8c | (ram, 0x9901c0, 1) = copy((const, 0x1, 1)) | (ram, 0x9901c0, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x342d90 | (ram, 0x9901c0, 1) = phi((ram, 0x9901c0, 1), (ram, 0x9901c0, 1)) | (ram, 0x9901c0, 1) | (ram, 0x9901c0, 1), (ram, 0x9901c0, 1) | inferred |
| 5 | 0x342d94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x342d94 | (register, 0x4000, 4) = copy((const, 0x800, 4)) | (register, 0x4000, 4) | (const, 0x800, 4) | inferred |
| 7 | 0x342d94 | (ram, 0x9901c0, 1) = copy((ram, 0x9901c0, 1)) | (ram, 0x9901c0, 1) | (ram, 0x9901c0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x342d7c\n0x342d84"]
    BB1["Block 1\n0x342d88\n0x342d8c"]
    BB2["Block 2\n0x342d90\n0x342d94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342d7c | 0x342d84 | 0 | 2 |
| 1 | 0x342d88 | 0x342d8c | 1 | 1 |
| 2 | 0x342d90 | 0x342d94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x342d7c\n0x342d87"]
    BB1["Block 1\n0x342d88\n0x342d8f"]
    BB2["Block 2\n0x342d90\n0x342d97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342d7c | 0x342d87 | 3 |
| 1 | 0x342d88 | 0x342d8f | 2 |
| 2 | 0x342d90 | 0x342d97 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetMaxSupportedTextureSize["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLGetMaxSupportedTextureSize_caller["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLGetMaxSupportedTextureSize_caller --> _rwOpenGLGetMaxSupportedTextureSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetMaxSupportedTextureSize` | `—` | `0x321680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bf0` | — | — | DATA | No | Yes |
| `0x32168c` | _rwOpenGLGetMaxSupportedTextureSize | — | COMPUTED_CALL | Yes | Yes |
| `0x867068` | — | — | INDIRECTION | No | Yes |
| `0x888b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | _rwOpenGLGetMaxSupportedTextureSize | — | DATA | Yes | Yes |
