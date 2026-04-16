# Function: `SetJustify`

> **Qualified Name:** `CFont::SetJustify`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf1cc` |
| **Signature** | `void SetJustify(bool8 justify)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cf1cc` .. `0x7cf1db` |

## Function Metadata

**Comment:**

font.cpp:2710
DWARF DIE: 1230c64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf1cc
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetJustify(bool8 justify)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* font.cpp:2710
   DWARF DIE: 1230c64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetJustify(bool8 justify)

{
  Details.Justify = justify;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf1d4` | **COPY** | `(ram, 0xdcc33c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7cf1d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7cf1d8` | **COPY** | `(ram, 0xdcc33c, 1)` | `(ram, 0xdcc33c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| justify | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| justify | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf1cc | — |
| stmt_0 | StmtNode | assignment | 0x7cf1d4 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc33c, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7cf1d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf1d8 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc33c, 1) (ram, 0xdcc33c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf1d4 | (ram, 0xdcc33c, 1) = copy((register, 0x4000, 1)) | (ram, 0xdcc33c, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7cf1d8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7cf1d8 | (ram, 0xdcc33c, 1) = copy((ram, 0xdcc33c, 1)) | (ram, 0xdcc33c, 1) | (ram, 0xdcc33c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1cc\n0x7cf1d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf1cc | 0x7cf1d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1cc\n0x7cf1db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf1cc | 0x7cf1db | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | justify | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetJustify["SetJustify"]
    SetJustify_caller["SetJustify"]
    SetJustify_caller --> SetJustify
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetJustify` | `CFont` | `0x327460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ae0` | — | — | DATA | No | Yes |
| `0x32746c` | CFont::SetJustify | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886518` | — | — | INDIRECTION | No | Yes |
| `0x90a330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetJustify | CFont | DATA | Yes | Yes |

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

