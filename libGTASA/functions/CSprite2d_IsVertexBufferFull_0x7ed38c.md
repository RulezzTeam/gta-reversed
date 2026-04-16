# Function: `IsVertexBufferFull`

> **Qualified Name:** `CSprite2d::IsVertexBufferFull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed38c` |
| **Signature** | `bool IsVertexBufferFull(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7ed38c` .. `0x7ed3bb` |

## Function Metadata

**Comment:**

sprite2d.cpp:321
DWARF DIE: 129fedb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed38c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: bool IsVertexBufferFull(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* sprite2d.cpp:321
   DWARF DIE: 129fedb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CSprite2d::IsVertexBufferFull(void)

{
  return 0x7fc < nextBufferVertex || 0xffa < nextBufferIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed3a8` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x7fc, 4), (ram, 0xe2086c, 4)` | Signed integer less-than (<) |
| 1 | `0x7ed3b0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0xffa, 4), (ram, 0xe20870, 4)` | Signed integer less-than (<) |
| 2 | `0x7ed3b4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a00, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 3 | `0x7ed3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x7ed3b8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x7ed3b8` | **COPY** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ed3b8` | **COPY** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed38c | — |
| stmt_0 | StmtNode | assignment | 0x7ed3a8 | 0 |
| expr_1 | ExprNode | (unique, 0x5a00, 1) (const, 0x7fc, 4), (ram, 0xe2086c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed3b0 | 1 |
| expr_3 | ExprNode | (unique, 0x5a00, 1) (const, 0xffa, 4), (ram, 0xe20870, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ed3b4 | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a00, 1), (unique, 0x5a00, 1) | — | — |
| stmt_6 | StmtNode | return | 0x7ed3b8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed3b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed3b8 | 5 |
| expr_11 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed3b8 | 6 |
| expr_13 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed3a8 | (unique, 0x5a00, 1) = int_sless((const, 0x7fc, 4), (ram, 0xe2086c, 4)) | (unique, 0x5a00, 1) | (const, 0x7fc, 4), (ram, 0xe2086c, 4) | inferred |
| 1 | 0x7ed3b0 | (unique, 0x5a00, 1) = int_sless((const, 0xffa, 4), (ram, 0xe20870, 4)) | (unique, 0x5a00, 1) | (const, 0xffa, 4), (ram, 0xe20870, 4) | inferred |
| 2 | 0x7ed3b4 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a00, 1), (unique, 0x5a00, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a00, 1), (unique, 0x5a00, 1) | inferred |
| 3 | 0x7ed3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x7ed3b8 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 5 | 0x7ed3b8 | (ram, 0xe2086c, 4) = copy((ram, 0xe2086c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4) | inferred |
| 6 | 0x7ed3b8 | (ram, 0xe20870, 4) = copy((ram, 0xe20870, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed38c\n0x7ed3b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed38c | 0x7ed3b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed38c\n0x7ed3bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed38c | 0x7ed3bb | 12 |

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
| `0x886e70` | — | — | INDIRECTION | No | Yes |
| `0x90cf58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CSprite2d::IsVertexBufferFull | CSprite2d | DATA | Yes | Yes |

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

