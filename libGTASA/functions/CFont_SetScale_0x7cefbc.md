# Function: `SetScale`

> **Qualified Name:** `CFont::SetScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cefbc` |
| **Signature** | `void SetScale(float fHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7cefbc` .. `0x7cefd7` |

## Function Metadata

**Comment:**

font.cpp:2431
DWARF DIE: 12309ff
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cefbc
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetScale(float fHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2431
   DWARF DIE: 12309ff
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetScale(float fHeight)

{
  Details.ScaleX = SUB164((float16)fHeight,0) * 0.54;
  Details.ScaleY = SUB164((float16)fHeight,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cefbc` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7cefcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f0a3d71, 4)` | Floating-point multiplication |
| 2 | `0x7cefcc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7cefd0` | **COPY** | `(ram, 0xdcc328, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4 | `0x7cefd0` | **COPY** | `(ram, 0xdcc32c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7cefd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7cefd4` | **COPY** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4)` | Direct copy/assignment of a value |
| 7 | `0x7cefd4` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeight | (VARIABLE, 0x0, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cefbc | — |
| stmt_0 | StmtNode | assignment | 0x7cefbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cefcc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f0a3d71, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cefcc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cefd0 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc328, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cefd0 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc32c, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x7cefd4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cefd4 | 6 |
| expr_13 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cefd4 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cefbc | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7cefcc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f0a3d71, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f0a3d71, 4) | inferred |
| 2 | 0x7cefcc | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7cefd0 | (ram, 0xdcc328, 4) = copy((register, 0x5020, 4)) | (ram, 0xdcc328, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x7cefd0 | (ram, 0xdcc32c, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc32c, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x7cefd4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7cefd4 | (ram, 0xdcc328, 4) = copy((ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4) | inferred |
| 7 | 0x7cefd4 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefbc\n0x7cefd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cefbc | 0x7cefd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefbc\n0x7cefd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cefbc | 0x7cefd7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScale["SetScale"]
    SetScale_caller["SetScale"]
    SetScale_caller --> SetScale
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412d0` | — | — | DATA | No | Yes |
| `0x32044c` | CFont::SetScale | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864b0` | — | — | INDIRECTION | No | Yes |
| `0x90a1f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x864000` | — | CFont::SetScale | CFont | DATA | Yes | Yes |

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

