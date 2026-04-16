# Function: `SetBackgroundColor`

> **Qualified Name:** `CFont::SetBackgroundColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf1a0` |
| **Signature** | `void SetBackgroundColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7cf1a0` .. `0x7cf1cb` |

## Function Metadata

**Comment:**

font.cpp:2699
DWARF DIE: 1230c22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf1a0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetBackgroundColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: RwUInt8 * | RwUInt8
 */

/* font.cpp:2699
   DWARF DIE: 1230c22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetBackgroundColor(CRGBA Color)

{
  RwUInt8 *pRVar1;
  
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  pRVar1 = (RwUInt8 *)(ulong)(uint)Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  Details.BGColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = *pRVar1;
  Details.BGColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = pRVar1[1];
  Details.BGColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = pRVar1[2];
  Details.BGColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = pRVar1[3];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf1a0` | **INT_ZEXT** | `(unique, 0x10000004, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7cf1a0` | **CAST** | `(unique, 0x10000000, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7cf1a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 3 | `0x7cf1a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x7cf1ac` | **COPY** | `(ram, 0xdcc348, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cf1b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7cf1b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7cf1b4` | **COPY** | `(ram, 0xdcc349, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 8 | `0x7cf1b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7cf1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7cf1bc` | **COPY** | `(ram, 0xdcc34a, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 11 | `0x7cf1c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7cf1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7cf1c4` | **COPY** | `(ram, 0xdcc34b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 14 | `0x7cf1c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7cf1c8` | **COPY** | `(ram, 0xdcc348, 1)` | `(ram, 0xdcc348, 1)` | Direct copy/assignment of a value |
| 16 | `0x7cf1c8` | **COPY** | `(ram, 0xdcc349, 1)` | `(ram, 0xdcc349, 1)` | Direct copy/assignment of a value |
| 17 | `0x7cf1c8` | **COPY** | `(ram, 0xdcc34a, 1)` | `(ram, 0xdcc34a, 1)` | Direct copy/assignment of a value |
| 18 | `0x7cf1c8` | **COPY** | `(ram, 0xdcc34b, 1)` | `(ram, 0xdcc34b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 55 | 55 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 2 | 56 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf1a0 | — |
| stmt_0 | StmtNode | assignment | 0x7cf1a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000004, 8) (unique, 0x10000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf1a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf1a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000004, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7cf1a4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf1ac | 4 |
| expr_9 | ExprNode | (ram, 0xdcc348, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cf1b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7cf1b0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cf1b4 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc349, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cf1b8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7cf1b8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cf1bc | 10 |
| expr_21 | ExprNode | (ram, 0xdcc34a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cf1c0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7cf1c0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cf1c4 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc34b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | return | 0x7cf1c8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cf1c8 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc348, 1) (ram, 0xdcc348, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cf1c8 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc349, 1) (ram, 0xdcc349, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cf1c8 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc34a, 1) (ram, 0xdcc34a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cf1c8 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc34b, 1) (ram, 0xdcc34b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf1a0 | (unique, 0x10000004, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000004, 8) | (unique, 0x10000000, 4) | inferred |
| 1 | 0x7cf1a0 | (unique, 0x10000000, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000000, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7cf1a0 | (register, 0x4000, 8) = cast((unique, 0x10000004, 8)) | (register, 0x4000, 8) | (unique, 0x10000004, 8) | inferred |
| 3 | 0x7cf1a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x7cf1ac | (ram, 0xdcc348, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc348, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7cf1b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7cf1b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7cf1b4 | (ram, 0xdcc349, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc349, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7cf1b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7cf1b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7cf1bc | (ram, 0xdcc34a, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc34a, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x7cf1c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7cf1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7cf1c4 | (ram, 0xdcc34b, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc34b, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7cf1c8 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7cf1c8 | (ram, 0xdcc348, 1) = copy((ram, 0xdcc348, 1)) | (ram, 0xdcc348, 1) | (ram, 0xdcc348, 1) | inferred |
| 16 | 0x7cf1c8 | (ram, 0xdcc349, 1) = copy((ram, 0xdcc349, 1)) | (ram, 0xdcc349, 1) | (ram, 0xdcc349, 1) | inferred |
| 17 | 0x7cf1c8 | (ram, 0xdcc34a, 1) = copy((ram, 0xdcc34a, 1)) | (ram, 0xdcc34a, 1) | (ram, 0xdcc34a, 1) | inferred |
| 18 | 0x7cf1c8 | (ram, 0xdcc34b, 1) = copy((ram, 0xdcc34b, 1)) | (ram, 0xdcc34b, 1) | (ram, 0xdcc34b, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1a0\n0x7cf1c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf1a0 | 0x7cf1c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1a0\n0x7cf1cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf1a0 | 0x7cf1cb | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBackgroundColor["SetBackgroundColor"]
    SetBackgroundColor_caller["SetBackgroundColor"]
    SetBackgroundColor_caller --> SetBackgroundColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBackgroundColor` | `CFont` | `0x3220a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942100` | — | — | DATA | No | Yes |
| `0x3220ac` | CFont::SetBackgroundColor | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886510` | — | — | INDIRECTION | No | Yes |
| `0x90a318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetBackgroundColor | CFont | DATA | Yes | Yes |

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

