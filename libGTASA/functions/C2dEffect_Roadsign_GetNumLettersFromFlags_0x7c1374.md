# Function: `Roadsign_GetNumLettersFromFlags`

> **Qualified Name:** `C2dEffect::Roadsign_GetNumLettersFromFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1374` |
| **Signature** | `uint16 Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `C2dEffect` |
| **Class** | `C2dEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7c1374` .. `0x7c1397` |

## Function Metadata

**Comment:**

2dEffect.cpp:758
DWARF DIE: 11f1980
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c1374
 * Qualified namespace: C2dEffect
 * Class / struct (namespace): C2dEffect
 * Signature: uint16 Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)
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

/* 2dEffect.cpp:758
   DWARF DIE: 11f1980
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint16 C2dEffect::Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags rsFlags)

{
                    /* Unresolved local var: uint16 numLetters@[???] */
  return (uint16)(0x2001000080004 >> (((ulong)(ushort)rsFlags & 0xc) << 2 ^ 0x20));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1374` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c1374` | **CAST** | `(unique, 0x10000010, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 2 | `0x7c1380` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x10000008, 8), (const, 0x2, 8)` | Left bit shift |
| 3 | `0x7c1380` | **INT_AND** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Bitwise AND |
| 4 | `0x7c1388` | **INT_XOR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise exclusive OR |
| 5 | `0x7c1390` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x2001000080004, 8), (register, 0x4040, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x7c1394` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x7c1394` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| rsFlags | (register, 0x4000, 2) | ? | — | 19 | 19 | 0 |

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
| block_0 | BlockNode | B0 | 0x7c1374 | — |
| stmt_0 | StmtNode | assignment | 0x7c1374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c1374 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c1380 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000008, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c1380 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c1388 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c1390 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x2001000080004, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7c1394 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c1394 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c1374 | (register, 0x4000, 8) = int_zext((unique, 0x10000010, 2)) | (register, 0x4000, 8) | (unique, 0x10000010, 2) | inferred |
| 1 | 0x7c1374 | (unique, 0x10000010, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000010, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x7c1380 | (register, 0x4040, 8) = int_left((unique, 0x10000008, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000008, 8), (const, 0x2, 8) | inferred |
| 3 | 0x7c1380 | (unique, 0x10000008, 8) = int_and((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7c1388 | (register, 0x4040, 8) = int_xor((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7c1390 | (register, 0x4000, 8) = int_right((const, 0x2001000080004, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (const, 0x2001000080004, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x7c1394 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x7c1394 | (register, 0x4000, 2) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1374\n0x7c1394"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1374 | 0x7c1394 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1374\n0x7c1397"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c1374 | 0x7c1397 | 9 |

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
    Roadsign_GetNumLettersFromFlags["Roadsign_GetNumLettersFromFlags"]
    Roadsign_GetNumLettersFromFlags_caller["Roadsign_GetNumLettersFromFlags"]
    Roadsign_GetNumLettersFromFlags_caller --> Roadsign_GetNumLettersFromFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Roadsign_GetNumLettersFromFlags` | `C2dEffect` | `0x3318e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d20` | — | — | DATA | No | Yes |
| `0x3318ec` | C2dEffect::Roadsign_GetNumLettersFromFlags | C2dEffect | COMPUTED_CALL | Yes | Yes |
| `0x886010` | — | — | INDIRECTION | No | Yes |
| `0x908ca8` | — | — | DATA | No | Yes |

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

