# Function: `ClearRenderBuffer`

> **Qualified Name:** `RenderBuffer::ClearRenderBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df5cc` |
| **Signature** | `void ClearRenderBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `RenderBuffer` |
| **Class** | `RenderBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7df5cc` .. `0x7df5e7` |

## Function Metadata

**Comment:**

Shadows.cpp:4267
DWARF DIE: 127e003
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7df5cc
 * Qualified namespace: RenderBuffer
 * Class / struct (namespace): RenderBuffer
 * Signature: void ClearRenderBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Shadows.cpp:4267
   DWARF DIE: 127e003
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RenderBuffer::ClearRenderBuffer(void)

{
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7df5dc` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7df5e0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7df5e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7df5e4` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 4 | `0x7df5e4` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7df5cc | — |
| stmt_0 | StmtNode | assignment | 0x7df5dc | 0 |
| expr_1 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7df5e0 | 1 |
| expr_3 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x7df5e4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7df5e4 | 3 |
| expr_7 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7df5e4 | 4 |
| expr_9 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7df5dc | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7df5e0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7df5e4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7df5e4 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 4 | 0x7df5e4 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7df5cc\n0x7df5e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df5cc | 0x7df5e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7df5cc\n0x7df5e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7df5cc | 0x7df5e7 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a48` | — | — | INDIRECTION | No | Yes |
| `0x90bb40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | RenderBuffer::ClearRenderBuffer | RenderBuffer | DATA | Yes | Yes |

## Class Context: `RenderBuffer`

```mermaid
classDiagram
    class RenderBuffer {
        undefined ?
        RenderStuffInBuffer()
        ClearRenderBuffer()
        RenderStuffInBuffer()
        StartStoring()
        StopStoring()
    }
    note "No inheritance relations found"
```

