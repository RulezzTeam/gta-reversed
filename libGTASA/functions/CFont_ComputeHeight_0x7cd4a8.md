# Function: `ComputeHeight`

> **Qualified Name:** `CFont::ComputeHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cd4a8` |
| **Signature** | `float ComputeHeight(float fHeight)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7cd4a8` .. `0x7cd4c7` |

## Function Metadata

**Comment:**

font.cpp:1935
DWARF DIE: 122f956
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cd4a8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float ComputeHeight(float fHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* font.cpp:1935
   DWARF DIE: 122f956
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CFont::ComputeHeight(float fHeight)

{
  return fHeight * 32.0 * 0.5 + fHeight * 2.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cd4b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 1 | `0x7cd4b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2 | `0x7cd4c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3 | `0x7cd4c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4 | `0x7cd4c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeight | (register, 0x5000, 4) | ? | — | 12 | 27 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fHeight | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cd4a8 | — |
| stmt_0 | StmtNode | assignment | 0x7cd4b4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cd4b8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cd4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cd4c0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_8 | StmtNode | return | 0x7cd4c4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cd4b4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 1 | 0x7cd4b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 2 | 0x7cd4c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 3 | 0x7cd4c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 4 | 0x7cd4c4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd4a8\n0x7cd4c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cd4a8 | 0x7cd4c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd4a8\n0x7cd4c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cd4a8 | 0x7cd4c7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886438` | — | — | INDIRECTION | No | Yes |
| `0x909fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CFont::ComputeHeight | CFont | DATA | Yes | Yes |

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

