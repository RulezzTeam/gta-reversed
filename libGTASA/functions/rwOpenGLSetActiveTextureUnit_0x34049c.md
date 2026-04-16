# Function: `_rwOpenGLSetActiveTextureUnit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34049c` |
| **Signature** | `RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)` |
| **Return Type** | `typedef RwUInt8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x34049c` .. `0x3404af` |

## Function Metadata

**Comment:**

barstate.cpp:313
DWARF DIE: 1cc5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34049c
 * Signature: RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* barstate.cpp:313
   DWARF DIE: 1cc5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt8 _rwOpenGLSetActiveTextureUnit(RwUInt8 textureUnit)

{
  RenderState.activeTexUnit = '\0';
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3404a8` | **COPY** | `(ram, 0x990124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x3404ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3404ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3404ac` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| textureUnit | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| textureUnit | typedef RwUInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| textureUnit | typedef RwUInt8 uchar | (register, 0x4000, 1) |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34049c | — |
| stmt_0 | StmtNode | assignment | 0x3404a8 | 0 |
| expr_1 | ExprNode | (ram, 0x990124, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3404ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3404ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3404ac | 3 |
| expr_7 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3404a8 | (ram, 0x990124, 1) = copy((const, 0x0, 1)) | (ram, 0x990124, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x3404ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3404ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3404ac | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34049c\n0x3404ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34049c | 0x3404ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34049c\n0x3404af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34049c | 0x3404af | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | textureUnit | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetActiveTextureUnit["_rwOpenGLSetActiveTextureUnit"]
    _rwOpenGLSetActiveTextureUnit_caller["_rwOpenGLSetActiveTextureUnit"]
    _rwOpenGLSetActiveTextureUnit_caller --> _rwOpenGLSetActiveTextureUnit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x32be90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ff8` | — | — | DATA | No | Yes |
| `0x32be9c` | _rwOpenGLSetActiveTextureUnit | — | COMPUTED_CALL | Yes | Yes |
| `0x866fb0` | — | — | INDIRECTION | No | Yes |
| `0x888870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | _rwOpenGLSetActiveTextureUnit | — | DATA | Yes | Yes |
