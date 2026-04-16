# Function: `CalcBGUVSize`

> **Qualified Name:** `MobileMenu::CalcBGUVSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455d10` |
| **Signature** | `CVector2D CalcBGUVSize(MobileMenu * this)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x455d10` .. `0x455d37` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5417
DWARF DIE: 2cd2c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector2D CalcBGUVSize(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455d10
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: CVector2D CalcBGUVSize(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* MobileMenu.cpp:5417
   DWARF DIE: 2cd2c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector2D CalcBGUVSize(MobileMenu * this) */

CVector2D __thiscall MobileMenu::CalcBGUVSize(MobileMenu *this)

{
  CVector2D CVar1;
  
  CVar1.x = ((float)RsGlobal.screenWidth * 0.4) / (float)RsGlobal.screenHeight;
  CVar1.y = 0.4;
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455d24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x455d28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2 | `0x455d2c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3 | `0x455d30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 4 | `0x455d34` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 5 | `0x455d34` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 6 | `0x455d34` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 7 | `0x455d34` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 8 | `0x455d34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455d10 | — |
| stmt_0 | StmtNode | assignment | 0x455d24 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x455d28 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x455d2c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x455d30 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | return | 0x455d34 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x455d34 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x455d34 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x455d34 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x455d34 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x3ecccccd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455d24 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x455d28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 2 | 0x455d2c | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 3 | 0x455d30 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x455d34 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 5 | 0x455d34 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x455d34 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 7 | 0x455d34 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 8 | 0x455d34 | (register, 0x5020, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (const, 0x3ecccccd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455d10\n0x455d34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455d10 | 0x455d34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455d10\n0x455d37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455d10 | 0x455d37 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8c8` | — | — | INDIRECTION | No | Yes |
| `0x8a7680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | MobileMenu::CalcBGUVSize | MobileMenu | DATA | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

