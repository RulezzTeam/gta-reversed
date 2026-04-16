# Function: `SetSlantRefPoint`

> **Qualified Name:** `CFont::SetSlantRefPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cefd8` |
| **Signature** | `void SetSlantRefPoint(float x, float y)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cefd8` .. `0x7cefe7` |

## Function Metadata

**Comment:**

font.cpp:2443
DWARF DIE: 1230a25
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cefd8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetSlantRefPoint(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2443
   DWARF DIE: 1230a25
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetSlantRefPoint(float x,float y)

{
  Details.SlopeRefX = SUB164((float16)x,0);
  Details.SlopeRefY = SUB164((float16)y,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cefd8` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7cefd8` | **FLOAT2FLOAT** | `(register, 0x5020, 16)` | `(VARIABLE, 0x10, 4)` | P-code operation |
| 2 | `0x7cefe0` | **COPY** | `(ram, 0xdcc334, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7cefe0` | **COPY** | `(ram, 0xdcc338, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4 | `0x7cefe0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7cefe0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7cefe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7cefe4` | **COPY** | `(ram, 0xdcc334, 4)` | `(ram, 0xdcc334, 4)` | Direct copy/assignment of a value |
| 8 | `0x7cefe4` | **COPY** | `(ram, 0xdcc338, 4)` | `(ram, 0xdcc338, 4)` | Direct copy/assignment of a value |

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
| y | (VARIABLE, 0x10, 4) | ? | — | 10 | 10 | 0 |
| x | (VARIABLE, 0x0, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cefd8 | — |
| stmt_0 | StmtNode | assignment | 0x7cefd8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cefd8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 16) (VARIABLE, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cefe0 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc334, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cefe0 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc338, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cefe0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cefe0 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x7cefe4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cefe4 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc334, 4) (ram, 0xdcc334, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cefe4 | 8 |
| expr_17 | ExprNode | (ram, 0xdcc338, 4) (ram, 0xdcc338, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cefd8 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7cefd8 | (register, 0x5020, 16) = float2float((VARIABLE, 0x10, 4)) | (register, 0x5020, 16) | (VARIABLE, 0x10, 4) | inferred |
| 2 | 0x7cefe0 | (ram, 0xdcc334, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc334, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x7cefe0 | (ram, 0xdcc338, 4) = copy((register, 0x5020, 4)) | (ram, 0xdcc338, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x7cefe0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 5 | 0x7cefe0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 6 | 0x7cefe4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7cefe4 | (ram, 0xdcc334, 4) = copy((ram, 0xdcc334, 4)) | (ram, 0xdcc334, 4) | (ram, 0xdcc334, 4) | inferred |
| 8 | 0x7cefe4 | (ram, 0xdcc338, 4) = copy((ram, 0xdcc338, 4)) | (ram, 0xdcc338, 4) | (ram, 0xdcc338, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefd8\n0x7cefe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cefd8 | 0x7cefe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefd8\n0x7cefe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cefd8 | 0x7cefe7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSlantRefPoint["SetSlantRefPoint"]
    SetSlantRefPoint_caller["SetSlantRefPoint"]
    SetSlantRefPoint_caller --> SetSlantRefPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSlantRefPoint` | `CFont` | `0x32de40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fd0` | — | — | DATA | No | Yes |
| `0x32de4c` | CFont::SetSlantRefPoint | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864b8` | — | — | INDIRECTION | No | Yes |
| `0x90a210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetSlantRefPoint | CFont | DATA | Yes | Yes |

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

