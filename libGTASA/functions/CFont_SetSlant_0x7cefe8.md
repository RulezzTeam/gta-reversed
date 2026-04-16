# Function: `SetSlant`

> **Qualified Name:** `CFont::SetSlant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cefe8` |
| **Signature** | `void SetSlant(float angle)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cefe8` .. `0x7ceff7` |

## Function Metadata

**Comment:**

font.cpp:2455
DWARF DIE: 1230a5a
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cefe8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetSlant(float angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2455
   DWARF DIE: 1230a5a
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetSlant(float angle)

{
  Details.Slope = SUB164((float16)angle,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cefe8` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7ceff0` | **COPY** | `(ram, 0xdcc330, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ceff0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7ceff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7ceff4` | **COPY** | `(ram, 0xdcc330, 4)` | `(ram, 0xdcc330, 4)` | Direct copy/assignment of a value |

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
| angle | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cefe8 | — |
| stmt_0 | StmtNode | assignment | 0x7cefe8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ceff0 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc330, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ceff0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x7ceff4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ceff4 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc330, 4) (ram, 0xdcc330, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cefe8 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7ceff0 | (ram, 0xdcc330, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc330, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x7ceff0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7ceff4 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7ceff4 | (ram, 0xdcc330, 4) = copy((ram, 0xdcc330, 4)) | (ram, 0xdcc330, 4) | (ram, 0xdcc330, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefe8\n0x7ceff4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cefe8 | 0x7ceff4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefe8\n0x7ceff7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cefe8 | 0x7ceff7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSlant["SetSlant"]
    SetSlant_caller["SetSlant"]
    SetSlant_caller --> SetSlant
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSlant` | `CFont` | `0x324450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432d8` | — | — | DATA | No | Yes |
| `0x32445c` | CFont::SetSlant | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864c0` | — | — | INDIRECTION | No | Yes |
| `0x90a228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetSlant | CFont | DATA | Yes | Yes |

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

