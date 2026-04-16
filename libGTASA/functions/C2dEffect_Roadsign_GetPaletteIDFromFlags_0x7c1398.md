# Function: `Roadsign_GetPaletteIDFromFlags`

> **Qualified Name:** `C2dEffect::Roadsign_GetPaletteIDFromFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1398` |
| **Signature** | `uint16 Roadsign_GetPaletteIDFromFlags(CRoadsignAttrFlags rsFlags)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7c1398` .. `0x7c13b3` |

## Function Metadata

**Comment:**

2dEffect.cpp:779
DWARF DIE: 11f19b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c1398
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: uint16 Roadsign_GetPaletteIDFromFlags(CRoadsignAttrFlags rsFlags)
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

/* 2dEffect.cpp:779
   DWARF DIE: 11f19b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint16 C2dEffect::Roadsign_GetPaletteIDFromFlags(CRoadsignAttrFlags rsFlags)

{
                    /* Unresolved local var: uint16 palID@[???] */
  return (uint16)(0x1000000030002 >> ((ushort)rsFlags & 0x30 ^ 0x20));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c139c` | **INT_AND** | `(register, 0x4040, 2)` | `(unique, 0x10000000, 2), (const, 0x30, 2)` | Bitwise AND |
| 1 | `0x7c139c` | **CAST** | `(unique, 0x10000000, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 2 | `0x7c13a4` | **INT_XOR** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (const, 0x20, 2)` | Bitwise exclusive OR |
| 3 | `0x7c13ac` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x1000000030002, 8), (register, 0x4040, 2)` | Unsigned (logical) right bit shift |
| 4 | `0x7c13b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x7c13b0` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rsFlags | (register, 0x4000, 2) | ? | — | 17 | 17 | 0 |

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

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c1398 | — |
| stmt_0 | StmtNode | assignment | 0x7c139c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 2) (unique, 0x10000000, 2), (const, 0x30, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c139c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c13a4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (const, 0x20, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c13ac | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1000000030002, 8), (register, 0x4040, 2) | — | — |
| stmt_8 | StmtNode | return | 0x7c13b0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c13b0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c139c | (register, 0x4040, 2) = int_and((unique, 0x10000000, 2), (const, 0x30, 2)) | (register, 0x4040, 2) | (unique, 0x10000000, 2), (const, 0x30, 2) | inferred |
| 1 | 0x7c139c | (unique, 0x10000000, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000000, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x7c13a4 | (register, 0x4040, 2) = int_xor((register, 0x4040, 2), (const, 0x20, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (const, 0x20, 2) | inferred |
| 3 | 0x7c13ac | (register, 0x4000, 8) = int_right((const, 0x1000000030002, 8), (register, 0x4040, 2)) | (register, 0x4000, 8) | (const, 0x1000000030002, 8), (register, 0x4040, 2) | inferred |
| 4 | 0x7c13b0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x7c13b0 | (register, 0x4000, 2) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1398\n0x7c13b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1398 | 0x7c13b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1398\n0x7c13b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c1398 | 0x7c13b3 | 7 |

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
    Roadsign_GetPaletteIDFromFlags["Roadsign_GetPaletteIDFromFlags"]
    Roadsign_GetPaletteIDFromFlags_caller["Roadsign_GetPaletteIDFromFlags"]
    Roadsign_GetPaletteIDFromFlags_caller --> Roadsign_GetPaletteIDFromFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Roadsign_GetPaletteIDFromFlags` | `C2dEffect` | `0x323690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942bf8` | — | — | DATA | No | Yes |
| `0x32369c` | C2dEffect::Roadsign_GetPaletteIDFromFlags | C2dEffect | COMPUTED_CALL | Yes | Yes |
| `0x886018` | — | — | INDIRECTION | No | Yes |
| `0x908cc0` | — | — | DATA | No | Yes |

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

