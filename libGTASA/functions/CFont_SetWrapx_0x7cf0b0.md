# Function: `SetWrapx`

> **Qualified Name:** `CFont::SetWrapx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf0b0` |
| **Signature** | `void SetWrapx(float x)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cf0b0` .. `0x7cf0bf` |

## Function Metadata

**Comment:**

font.cpp:2569
DWARF DIE: 1230ab3
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf0b0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetWrapx(float x)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2569
   DWARF DIE: 1230ab3
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetWrapx(float x)

{
  Details.WrapEnd = SUB164((float16)x,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf0b0` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7cf0b8` | **COPY** | `(ram, 0xdcc34c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7cf0b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7cf0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7cf0bc` | **COPY** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf0b0 | — |
| stmt_0 | StmtNode | assignment | 0x7cf0b0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf0b8 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc34c, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf0b8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x7cf0bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf0bc | 4 |
| expr_9 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf0b0 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7cf0b8 | (ram, 0xdcc34c, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc34c, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x7cf0b8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7cf0bc | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7cf0bc | (ram, 0xdcc34c, 4) = copy((ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0b0\n0x7cf0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf0b0 | 0x7cf0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0b0\n0x7cf0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf0b0 | 0x7cf0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWrapx["SetWrapx"]
    SetWrapx_caller["SetWrapx"]
    SetWrapx_caller --> SetWrapx
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWrapx` | `CFont` | `0x32a390` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946278` | — | — | DATA | No | Yes |
| `0x32a39c` | CFont::SetWrapx | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864d0` | — | — | INDIRECTION | No | Yes |
| `0x90a258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetWrapx | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

