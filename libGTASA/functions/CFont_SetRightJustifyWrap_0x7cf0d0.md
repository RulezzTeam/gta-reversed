# Function: `SetRightJustifyWrap`

> **Qualified Name:** `CFont::SetRightJustifyWrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf0d0` |
| **Signature** | `void SetRightJustifyWrap(float Wrap)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cf0d0` .. `0x7cf0df` |

## Function Metadata

**Comment:**

font.cpp:2593
DWARF DIE: 1230aff
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf0d0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetRightJustifyWrap(float Wrap)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2593
   DWARF DIE: 1230aff
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetRightJustifyWrap(float Wrap)

{
  Details.RightJustifyWrap = SUB164((float16)Wrap,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf0d0` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7cf0d8` | **COPY** | `(ram, 0xdcc354, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7cf0d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7cf0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7cf0dc` | **COPY** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4)` | Direct copy/assignment of a value |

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
| Wrap | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Wrap | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf0d0 | — |
| stmt_0 | StmtNode | assignment | 0x7cf0d0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf0d8 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc354, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf0d8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x7cf0dc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf0dc | 4 |
| expr_9 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf0d0 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7cf0d8 | (ram, 0xdcc354, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc354, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x7cf0d8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7cf0dc | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7cf0dc | (ram, 0xdcc354, 4) = copy((ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0d0\n0x7cf0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf0d0 | 0x7cf0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0d0\n0x7cf0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf0d0 | 0x7cf0df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Wrap | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRightJustifyWrap["SetRightJustifyWrap"]
    SetRightJustifyWrap_caller["SetRightJustifyWrap"]
    SetRightJustifyWrap_caller --> SetRightJustifyWrap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRightJustifyWrap` | `CFont` | `0x327340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a50` | — | — | DATA | No | Yes |
| `0x32734c` | CFont::SetRightJustifyWrap | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864e0` | — | — | INDIRECTION | No | Yes |
| `0x90a288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetRightJustifyWrap | CFont | DATA | Yes | Yes |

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

