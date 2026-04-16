# Function: `Roadsign_GetNumLinesFromFlags`

> **Qualified Name:** `C2dEffect::Roadsign_GetNumLinesFromFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1354` |
| **Signature** | `uint16 Roadsign_GetNumLinesFromFlags(CRoadsignAttrFlags rsFlags)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7c1354` .. `0x7c1373` |

## Function Metadata

**Comment:**

2dEffect.cpp:734
DWARF DIE: 11f1950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c1354
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: uint16 Roadsign_GetNumLinesFromFlags(CRoadsignAttrFlags rsFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/2DEffect.h/CRoadsignAttrFlags
pack()
Structure CRoadsignAttrFlags {
   0   uint16:2(0)   1    | /DWARF/2DEffect.h/CRoadsignAttrFlags
pack()
Structure CRoadsignAttrFlags {
   0   uint16:2(0)   1   nNumLines   ""
   0   uint16:2(2)   1   nNumLetters   ""
   0   uint16:2(4)   1   nPaletteID   ""
}
Length: 2 Alignment: 2
 */

/* 2dEffect.cpp:734
   DWARF DIE: 11f1950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint16 C2dEffect::Roadsign_GetNumLinesFromFlags(CRoadsignAttrFlags rsFlags)

{
                    /* Unresolved local var: uint16 numLines@[???] */
  return (uint16)(0x1000400030002 >> (((ulong)(ushort)rsFlags & 3) << 4 ^ 0x20));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1354` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000001a, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c1354` | **CAST** | `(unique, 0x1000001a, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 2 | `0x7c135c` | **INT_LEFT** | `(unique, 0x7ff00, 8)` | `(unique, 0x10000012, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x7c135c` | **INT_AND** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Bitwise AND |
| 4 | `0x7c1364` | **INT_XOR** | `(register, 0x4040, 8)` | `(unique, 0x7ff00, 8), (const, 0x20, 8)` | Bitwise exclusive OR |
| 5 | `0x7c136c` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x1000400030002, 8), (register, 0x4040, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x7c1370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x7c1370` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_XOR | Bitwise exclusive OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rsFlags | (register, 0x4000, 2) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags pack() Structure CRoadsignAttrFlags {    0   uint16:2(0)   1   nNumLines   ""    0   uint16:2(2)   1   nNumLetters   ""    0   uint16:2(4)   1   nPaletteID   "" } Length: 2 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags pack() Structure CRoadsignAttrFlags {    0   uint16:2(0)   1   nNumLines   ""    0   uint16:2(2)   1   nNumLetters   ""    0   uint16:2(4)   1   nPaletteID   "" } Length: 2 Alignment: 2  | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c1354 | — |
| stmt_0 | StmtNode | assignment | 0x7c1354 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001a, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c1354 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c135c | 2 |
| expr_5 | ExprNode | (unique, 0x7ff00, 8) (unique, 0x10000012, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c135c | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c1364 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x7ff00, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c136c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1000400030002, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7c1370 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c1370 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c1354 | (register, 0x4000, 8) = int_zext((unique, 0x1000001a, 2)) | (register, 0x4000, 8) | (unique, 0x1000001a, 2) | inferred |
| 1 | 0x7c1354 | (unique, 0x1000001a, 2) = cast((register, 0x4000, 2)) | (unique, 0x1000001a, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x7c135c | (unique, 0x7ff00, 8) = int_left((unique, 0x10000012, 8), (const, 0x4, 8)) | (unique, 0x7ff00, 8) | (unique, 0x10000012, 8), (const, 0x4, 8) | inferred |
| 3 | 0x7c135c | (unique, 0x10000012, 8) = int_and((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 4 | 0x7c1364 | (register, 0x4040, 8) = int_xor((unique, 0x7ff00, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x7ff00, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7c136c | (register, 0x4000, 8) = int_right((const, 0x1000400030002, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (const, 0x1000400030002, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x7c1370 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x7c1370 | (register, 0x4000, 2) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1354\n0x7c1370"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1354 | 0x7c1370 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1354\n0x7c1373"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c1354 | 0x7c1373 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsFlags | /DWARF/2DEffect.h/CRoadsignAttrFlags ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Roadsign_GetNumLinesFromFlags["Roadsign_GetNumLinesFromFlags"]
    Roadsign_GetNumLinesFromFlags_caller["Roadsign_GetNumLinesFromFlags"]
    Roadsign_GetNumLinesFromFlags_caller --> Roadsign_GetNumLinesFromFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Roadsign_GetNumLinesFromFlags` | `C2dEffect` | `0x32c560` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947360` | — | — | DATA | No | Yes |
| `0x32c56c` | C2dEffect::Roadsign_GetNumLinesFromFlags | C2dEffect | COMPUTED_CALL | Yes | Yes |
| `0x886008` | — | — | INDIRECTION | No | Yes |
| `0x908c90` | — | — | DATA | No | Yes |

## Class Context: `C2dEffect`

```mermaid
classDiagram
    class C2dEffect {
        CVector m_posn
        uint8 m_type
        anon_union_48_9_3a14e0a3_for_attr attr
        PluginAttach()
        Roadsign_GetPaletteIDFromFlags()
        Roadsign_GetNumLinesFromFlags()
        Roadsign_GetNumLettersFromFlags()
        PluginAttach()
    }
    note "No inheritance relations found"
```

