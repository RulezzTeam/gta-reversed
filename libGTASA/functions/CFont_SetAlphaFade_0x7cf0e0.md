# Function: `SetAlphaFade`

> **Qualified Name:** `CFont::SetAlphaFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf0e0` |
| **Signature** | `void SetAlphaFade(float Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cf0e0` .. `0x7cf0ef` |

## Function Metadata

**Comment:**

font.cpp:2605
DWARF DIE: 1230b25
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf0e0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetAlphaFade(float Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* font.cpp:2605
   DWARF DIE: 1230b25
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetAlphaFade(float Alpha)

{
  Details.AlphaFade = SUB164((float16)Alpha,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf0e0` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7cf0e8` | **COPY** | `(ram, 0xdcc344, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7cf0e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7cf0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7cf0ec` | **COPY** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4)` | Direct copy/assignment of a value |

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
| Alpha | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Alpha | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf0e0 | — |
| stmt_0 | StmtNode | assignment | 0x7cf0e0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf0e8 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc344, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf0e8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x7cf0ec | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf0ec | 4 |
| expr_9 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf0e0 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7cf0e8 | (ram, 0xdcc344, 4) = copy((register, 0x5000, 4)) | (ram, 0xdcc344, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x7cf0e8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7cf0ec | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7cf0ec | (ram, 0xdcc344, 4) = copy((ram, 0xdcc344, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0e0\n0x7cf0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf0e0 | 0x7cf0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0e0\n0x7cf0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf0e0 | 0x7cf0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Alpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlphaFade["SetAlphaFade"]
    SetAlphaFade_caller["SetAlphaFade"]
    SetAlphaFade_caller --> SetAlphaFade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAlphaFade` | `CFont` | `0x32b930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d48` | — | — | DATA | No | Yes |
| `0x32b93c` | CFont::SetAlphaFade | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864e8` | — | — | INDIRECTION | No | Yes |
| `0x90a2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetAlphaFade | CFont | DATA | Yes | Yes |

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

