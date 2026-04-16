# Function: `ScreenToMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453180` |
| **Signature** | `CVector2D ScreenToMenu(CVector2D * coord)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x453180` .. `0x4531cb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:687
DWARF DIE: 2ca7a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453180
 * Signature: CVector2D ScreenToMenu(CVector2D * coord)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: CVector2D * | CVector2D
 */

/* MobileMenu.cpp:687
   DWARF DIE: 2ca7a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector2D ScreenToMenu(CVector2D *coord)

{
  CVector2D CVar1;
  
  CVar1.x = ((float)RsGlobal.screenWidth * -240.0 + coord->x * 480.0) / (float)RsGlobal.screenHeight
            + 320.0;
  CVar1.y = (coord->y * 480.0) / (float)RsGlobal.screenHeight;
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4531a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x4531a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 2 | `0x4531a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 3 | `0x4531a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x4531a8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4531a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4531ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 7 | `0x4531ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x4531b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 9 | `0x4531b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 10 | `0x4531bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 11 | `0x4531c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 12 | `0x4531c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 13 | `0x4531c8` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 14 | `0x4531c8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 15 | `0x4531c8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 16 | `0x4531c8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 86 | 87 | 1 |
| coord | (register, 0x4000, 8) | ? | — | 92 | 93 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coord | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453180 | — |
| stmt_0 | StmtNode | assignment | 0x4531a0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4531a4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc3700000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4531a8 | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4531a8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4531a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4531a8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4531ac | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x43f00000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4531ac | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4531b4 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4531b8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4531bc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4531c0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4531c4 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | return | 0x4531c8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4531c8 | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4531c8 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4531c8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4531a0 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x4531a4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xc3700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc3700000, 4) | inferred |
| 2 | 0x4531a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 3 | 0x4531a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x4531a8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4531a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4531ac | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x43f00000, 4) | inferred |
| 7 | 0x4531ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x4531b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 9 | 0x4531b8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 10 | 0x4531bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x4531c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 12 | 0x4531c4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x4531c8 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 14 | 0x4531c8 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4531c8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 16 | 0x4531c8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453180\n0x4531c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453180 | 0x4531c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453180\n0x4531cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453180 | 0x4531cb | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coord | CVector2D * |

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
| `0x86e718` | — | — | INDIRECTION | No | Yes |
| `0x8a6f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | ScreenToMenu | — | DATA | Yes | Yes |
