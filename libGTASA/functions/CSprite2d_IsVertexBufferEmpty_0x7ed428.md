# Function: `IsVertexBufferEmpty`

> **Qualified Name:** `CSprite2d::IsVertexBufferEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed428` |
| **Signature** | `bool IsVertexBufferEmpty(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7ed428` .. `0x7ed43f` |

## Function Metadata

**Comment:**

sprite2d.cpp:313
DWARF DIE: 129ff01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed428
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: bool IsVertexBufferEmpty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* sprite2d.cpp:313
   DWARF DIE: 129ff01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CSprite2d::IsVertexBufferEmpty(void)

{
  return nextBufferVertex == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2086c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7ed43c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x7ed43c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x7ed43c` | **COPY** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed428 | — |
| stmt_0 | StmtNode | assignment | 0x7ed434 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xe2086c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7ed43c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ed43c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ed43c | 3 |
| expr_7 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed434 | (register, 0x108, 1) = int_equal((ram, 0xe2086c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xe2086c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7ed43c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x7ed43c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x7ed43c | (ram, 0xe2086c, 4) = copy((ram, 0xe2086c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed428\n0x7ed43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed428 | 0x7ed43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed428\n0x7ed43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed428 | 0x7ed43f | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e80` | — | — | INDIRECTION | No | Yes |
| `0x90cf90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CSprite2d::IsVertexBufferEmpty | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

