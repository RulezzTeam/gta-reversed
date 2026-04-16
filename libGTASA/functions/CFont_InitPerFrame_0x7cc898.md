# Function: `InitPerFrame`

> **Qualified Name:** `CFont::InitPerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc898` |
| **Signature** | `void InitPerFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7cc898` .. `0x7cc8e7` |

## Function Metadata

**Comment:**

font.cpp:854
DWARF DIE: 122f688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc898
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void InitPerFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSpriteBuffer @ 0x326f80 | CSprite
 */

/* font.cpp:854
   DWARF DIE: 122f688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::InitPerFrame(void)

{
                    /* Begin: inline void SetDropShadowPosition(int8 Amount) */
  Details.EdgeAmount = '\0';
  Details.EdgeSpace = '\0';
  Details.DropAmount = '\0';
  NewLine = '\0';
  PS2Symbol = '\0';
  RenderState.Style = -1;
  pFontBufferPosn = fontBuffer;
  CSprite::InitSpriteBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc8c8` | **COPY** | `(ram, 0xdcc35f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7cc8cc` | **COPY** | `(ram, 0xdcc360, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7cc8d0` | **COPY** | `(ram, 0xdcc35a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7cc8d4` | **COPY** | `(ram, 0xdcc320, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cc8d8` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cc8dc` | **COPY** | `(ram, 0xdcc390, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x7cc8e0` | **PTRSUB** | `(ram, 0xde1b78, 8)` | `(const, 0x0, 8), (const, 0xde1778, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7cc8e4` | **CALL** | `` | `(ram, 0x326f80, 8)` | Direct function call |
| 8 | `0x7cc8e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cc8e4` | **COPY** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 11 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc320, 1)` | `(ram, 0xdcc320, 1)` | Direct copy/assignment of a value |
| 13 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 15 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1)` | Direct copy/assignment of a value |
| 17 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 19 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1)` | Direct copy/assignment of a value |
| 21 | `0x7cc8e4` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cc8e4` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc898 | — |
| stmt_0 | StmtNode | assignment | 0x7cc8c8 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc35f, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc8cc | 1 |
| expr_3 | ExprNode | (ram, 0xdcc360, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cc8d0 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc35a, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc8d4 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc320, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc8d8 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc321, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc8dc | 5 |
| expr_11 | ExprNode | (ram, 0xdcc390, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc8e0 | 6 |
| expr_13 | ExprNode | (ram, 0xde1b78, 8) (const, 0x0, 8), (const, 0xde1778, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7cc8e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x326f80, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7cc8e4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc8e4 | 9 |
| expr_19 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc8e4 | 10 |
| expr_21 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc8e4 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cc8e4 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc320, 1) (ram, 0xdcc320, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cc8e4 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc8e4 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc8e4 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cc8e4 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc8e4 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cc8e4 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc8e4 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cc8e4 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc8e4 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cc8e4 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc8c8 | (ram, 0xdcc35f, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35f, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7cc8cc | (ram, 0xdcc360, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc360, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7cc8d0 | (ram, 0xdcc35a, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35a, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7cc8d4 | (ram, 0xdcc320, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc320, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7cc8d8 | (ram, 0xdcc321, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc321, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7cc8dc | (ram, 0xdcc390, 2) = copy((const, 0xffff, 2)) | (ram, 0xdcc390, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x7cc8e0 | (ram, 0xde1b78, 8) = ptrsub((const, 0x0, 8), (const, 0xde1778, 8)) | (ram, 0xde1b78, 8) | (const, 0x0, 8), (const, 0xde1778, 8) | inferred |
| 7 | 0x7cc8e4 | (ram, 0x326f80, 8)() |  | (ram, 0x326f80, 8) | inferred |
| 8 | 0x7cc8e4 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7cc8e4 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x31, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x31, 4) | inferred |
| 10 | 0x7cc8e4 | (ram, 0xde1b78, 8) = copy((ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8) | inferred |
| 11 | 0x7cc8e4 | (ram, 0xdcc320, 1) = indirect((ram, 0xdcc320, 1), (const, 0x31, 4)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1), (const, 0x31, 4) | inferred |
| 12 | 0x7cc8e4 | (ram, 0xdcc320, 1) = copy((ram, 0xdcc320, 1)) | (ram, 0xdcc320, 1) | (ram, 0xdcc320, 1) | inferred |
| 13 | 0x7cc8e4 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x31, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x31, 4) | inferred |
| 14 | 0x7cc8e4 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |
| 15 | 0x7cc8e4 | (ram, 0xdcc35a, 1) = indirect((ram, 0xdcc35a, 1), (const, 0x31, 4)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1), (const, 0x31, 4) | inferred |
| 16 | 0x7cc8e4 | (ram, 0xdcc35a, 1) = copy((ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1) | inferred |
| 17 | 0x7cc8e4 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x31, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x31, 4) | inferred |
| 18 | 0x7cc8e4 | (ram, 0xdcc35f, 1) = copy((ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1) | inferred |
| 19 | 0x7cc8e4 | (ram, 0xdcc360, 1) = indirect((ram, 0xdcc360, 1), (const, 0x31, 4)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1), (const, 0x31, 4) | inferred |
| 20 | 0x7cc8e4 | (ram, 0xdcc360, 1) = copy((ram, 0xdcc360, 1)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1) | inferred |
| 21 | 0x7cc8e4 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x31, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x31, 4) | inferred |
| 22 | 0x7cc8e4 | (ram, 0xdcc390, 2) = copy((ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc898\n0x7cc8e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc898 | 0x7cc8e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc898\n0x7cc8e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc898 | 0x7cc8e7 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPerFrame["InitPerFrame"]
    InitPerFrame_caller["InitPerFrame"]
    InitPerFrame_caller --> InitPerFrame
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    InitPerFrame -->|"call"| InitSpriteBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitPerFrame` | `CFont` | `0x329900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` | `0x7cc8e4` | No | Yes | InitSpriteBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d30` | — | — | DATA | No | Yes |
| `0x32990c` | CFont::InitPerFrame | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886410` | — | — | INDIRECTION | No | Yes |
| `0x909f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::InitPerFrame | CFont | DATA | Yes | Yes |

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

