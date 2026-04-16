# Function: `SetFontStyle`

> **Qualified Name:** `CFont::SetFontStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ceff8` |
| **Signature** | `void SetFontStyle(uint8 NewStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7ceff8` .. `0x7cf007` |

## Function Metadata

**Comment:**

font.cpp:2490
DWARF DIE: 1230a80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ceff8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetFontStyle(uint8 NewStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: e843419@029f_00005073_3b10 @ 0x7cf214 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* font.cpp:2490
   DWARF DIE: 1230a80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetFontStyle(uint8 NewStyle)

{
                    /* Unresolved local var: bool UseMetFont@[???] */
  e843419_029f_00005073_3b10((char *)&UsingJapaneseLanguage,(uint)NewStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf004` | **CALL** | `` | `(ram, 0x7cf214, 8), (unique, 0x10000011, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x7cf004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7cf004` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7cf004` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xde1770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7cf004` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewStyle | (register, 0x4000, 1) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewStyle | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ceff8 | — |
| stmt_0 | StmtNode | call | 0x7cf004 | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf214, 8), (unique, 0x10000011, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7cf004 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf004 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cf004 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xde1770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf004 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf004 | (ram, 0x7cf214, 8)((unique, 0x10000011, 8), (register, 0x4000, 4)) |  | (ram, 0x7cf214, 8), (unique, 0x10000011, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7cf004 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7cf004 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 3 | 0x7cf004 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xde1770, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xde1770, 8) | inferred |
| 4 | 0x7cf004 | (unique, 0x10000011, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ceff8\n0x7cf004"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ceff8 | 0x7cf004 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ceff8\n0x7cf007"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ceff8 | 0x7cf007 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewStyle | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf214, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFontStyle["SetFontStyle"]
    SetFontStyle_caller["SetFontStyle"]
    SetFontStyle_caller --> SetFontStyle
    e843419_029f_00005073_3b10_callee["e843419@029f_00005073_3b10"]
    SetFontStyle -->|"call"| e843419_029f_00005073_3b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontStyle` | `CFont` | `0x3200a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `e843419@029f_00005073_3b10` | `—` | `0x7cf214` | `0x7cf004` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941100` | — | — | DATA | No | Yes |
| `0x3200ac` | CFont::SetFontStyle | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864c8` | — | — | INDIRECTION | No | Yes |
| `0x90a240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CFont::SetFontStyle | CFont | DATA | Yes | Yes |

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

